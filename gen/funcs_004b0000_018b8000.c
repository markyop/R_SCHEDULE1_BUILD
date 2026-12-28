#define LIFTED 1
#include "rt.h"
void F_18ad020(CPU* __restrict);
void F_18ad050(CPU* __restrict);
void F_18ad440(CPU* __restrict);
void F_18ad450(CPU* __restrict);
void F_18aea30(CPU* __restrict);
void F_18aee90(CPU* __restrict);
void F_18aef30(CPU* __restrict);
void F_18b0720(CPU* __restrict);
void F_18b16b0(CPU* __restrict);
void F_18b1770(CPU* __restrict);
void F_18b1a10(CPU* __restrict);
void F_18b29f0(CPU* __restrict);
void F_18b2bf0(CPU* __restrict);
void F_18b3360(CPU* __restrict);
void F_18b40f0(CPU* __restrict);
void F_18b4780(CPU* __restrict);
void F_18b6480(CPU* __restrict);
void F_18b6a20(CPU* __restrict);
void F_18b6e80(CPU* __restrict);
void F_18b72c0(CPU* __restrict);
void F_18b7a30(CPU* __restrict);
void F_18b80b0(CPU* __restrict);
void F_18b8d90(CPU* __restrict);
void F_18b8e50(CPU* __restrict);
void F_18b9440(CPU* __restrict);
void F_18b9ab0(CPU* __restrict);
void F_18ba200(CPU* __restrict);
void F_18ba330(CPU* __restrict);
void F_18ba340(CPU* __restrict);
void F_18ba350(CPU* __restrict);
void F_18ba3c0(CPU* __restrict);
void F_18ba450(CPU* __restrict);
void F_18ba460(CPU* __restrict);
void F_18ba470(CPU* __restrict);
void F_18ba480(CPU* __restrict);
void F_18ba4a0(CPU* __restrict);
void F_18ba4b0(CPU* __restrict);
void F_18ba5c0(CPU* __restrict);
void F_18ba5d0(CPU* __restrict);
void F_18ba5e0(CPU* __restrict);
void F_18ba5f0(CPU* __restrict);
void F_18ba600(CPU* __restrict);
void F_18ba610(CPU* __restrict);
void F_18ba630(CPU* __restrict);
void F_18ba6e0(CPU* __restrict);
void F_18ba790(CPU* __restrict);
void F_18ba870(CPU* __restrict);
void F_18ba980(CPU* __restrict);
void F_18baa80(CPU* __restrict);
void F_18baae0(CPU* __restrict);
void F_18bac90(CPU* __restrict);
void F_18badc0(CPU* __restrict);
void F_18baee0(CPU* __restrict);
void F_18bbf70(CPU* __restrict);
void F_18bca10(CPU* __restrict);
void F_18bcbc0(CPU* __restrict);
void F_18bcbe0(CPU* __restrict);
void F_18bcd10(CPU* __restrict);
void F_18bceb0(CPU* __restrict);
void F_18bcfc0(CPU* __restrict);
void F_18bde00(CPU* __restrict);
void F_18be030(CPU* __restrict);
void F_18bef90(CPU* __restrict);
void F_18bfa00(CPU* __restrict);
void F_18c0470(CPU* __restrict);
void F_18c0930(CPU* __restrict);
void F_18c0bb0(CPU* __restrict);
void F_18c0c60(CPU* __restrict);
void F_18c0ec0(CPU* __restrict);
void F_18c17a0(CPU* __restrict);
void F_18c1a40(CPU* __restrict);
void F_18c2040(CPU* __restrict);
void F_18c2850(CPU* __restrict);
void F_18c2ad0(CPU* __restrict);
void F_18c2b70(CPU* __restrict);
void F_18ec540(CPU* __restrict);
void F_18ec730(CPU* __restrict);
void F_18ef8c0(CPU* __restrict);
void F_18efa20(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fd260(CPU* __restrict);
void F_18fd2f0(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a78fd0(CPU* __restrict);
void F_1a79630(CPU* __restrict);
void F_1a796c0(CPU* __restrict);
void F_1a7ad50(CPU* __restrict);
void F_1a814d0(CPU* __restrict);
void F_1a81550(CPU* __restrict);
void F_1a84070(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_804d20(CPU* __restrict);
void F_b67150(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_18b80b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18b80b0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LDS64((R(5)+0x118ull));
    R(14) = R(8);
    XSTS((R(4)+0x130ull), x13_, 16);
    R(3) = R(1);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x13_.f[0], (XLD((R(13)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18b8105; }
    goto L_18b80f0;
L_18b80f0:
    rt_ucomi(&F, x13_.f[0], (XLD((R(13)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18b8105; }
    goto L_18b80f7;
L_18b80f7:
    rt_ucomi(&F, x13_.f[0], (XLD((R(13)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18b8105; }
    goto L_18b80fe;
L_18b80fe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18b8d6c;
L_18b8105:
    { uint64_t a_ = LD32((R(1)+0x16cull)), b_ = 0xffffffcbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x16cull), r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = LDS64((R(5)+0x158ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1f0ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x1c0ull), R(7));
    STS64((R(4)+0x1b8ull), R(12));
    R(12) = (uint32_t)(LDS32((R(5)+0x128ull)));
    STS64((R(4)+0x1b0ull), R(15));
    R(15) = LDS64((R(5)+0x110ull));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    XSTS((R(4)+0x190ull), x7_, 16);
    ST64((R(0)), R(1));
    R(0) = LDS64((R(5)+0x150ull));
    XSTS((R(4)+0x180ull), x8_, 16);
    XSTS((R(4)+0x170ull), x9_, 16);
    XSTS((R(4)+0x160ull), x10_, 16);
    ST64((R(0)), R(1));
    ST32((R(3)+0xd8ull), 0xffffffffull);
    R(0) = LD64((R(8)));
    x1_ = XLD((R(15)+0x18ull), 8);
    XSTS((R(4)+0x150ull), x11_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 8);
    R(0) = (uint32_t)(LD8((R(0)+0x24aull)));
    x8_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XSTS((R(4)+0x140ull), x12_, 16);
    XSTS((R(4)+0x120ull), x14_, 16);
    XSTS((R(4)+0x110ull), x15_, 16);
    STS8((R(5)+0x118ull), (uint64_t)(uint8_t)R(2));
    STS8((R(4)+0x44ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x78ull), x1_, 8);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(15)+0x8ull), 16);
    x6_ = x0_;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    XSTS((R(4)+0x68ull), x0_, 16);
    x0_ = XLD((R(13)), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSD(&x6_, x0_);
    x0_ = XLD((R(13)+0x4ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 8);
    x_ADDSD(&x7_, x0_);
    x0_ = XLD((R(13)+0x8ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffff88ull), x7_, 8);
    x_ADDSD(&x8_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x8_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8cd6; }
    goto L_18b8233;
L_18b8233:
    R(7) = (uint32_t)(LDS32((R(5)+0x148ull)));
    x15_ = XLDS(0x1f6db88ull, 4);
    x10_ = XLDS(0x1f6dc48ull, 8);
    goto L_18b8250;
L_18b8250:
    { uint64_t a_ = LD16((R(3)+0x16aull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(3)+0x16aull), r_);
    }
    R(1) = (R(4)+0x48ull);
    R(0) = LD64((R(15)));
    R(9) = (R(4)+0x68ull);
    x0_ = x6_;
    STS64((R(4)+0x20ull), R(1));
    x_SUBSD(&x0_, XLDS((R(4)+0x68ull), 8));
    x1_ = x7_;
    R(8) = (R(5)+0xffffffffffffffd0ull);
    x_SUBSD(&x1_, XLDS((R(4)+0x70ull), 8));
    x2_ = x8_;
    R(2) = R(3);
    x_SUBSD(&x2_, XLDS((R(4)+0x78ull), 8));
    x_CVTSD2SS(&x0_, x0_);
    R(1) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x48ull), x0_, 4);
    x_CVTPD2PS(&x0_, x1_);
    XSTS((R(4)+0x4cull), x0_, 4);
    x_CVTPD2PS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18b82b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LDS64((R(5)+0x120ull));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    R(8) = LDS64((R(5)+0x108ull));
    R(1) = R(3);
    R(2) = LDS64((R(5)+0xf8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x140ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18b82e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c2040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x4cull), 4);
    x_XORPS(&x14_, x14_);
    x4_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x3_;
    x5_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x14_, x2_);
    rt_ucomi(&F, x14_.f[0], (XLDS((R(5)+0x138ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18b8ccb; }
    goto L_18b832b;
L_18b832b:
    x0_ = x15_;
    x_DIVSS(&x0_, x14_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    XSTS((R(4)+0x4cull), x3_, 4);
    x_MULSS(&x3_, XLD((R(13)+0x4ull), 4));
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x48ull), x4_, 4);
    x_MULSS(&x4_, XLD((R(13)), 4));
    XSTS((R(4)+0x50ull), x5_, 4);
    x_MULSS(&x5_, XLD((R(13)+0x8ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_18b8ccb; }
    goto L_18b8376;
L_18b8376:
    { uint64_t a_ = LD8((R(3)+0x152ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(3)+0x30ull);
    x0_ = x14_;
    STS8((R(5)+0x118ull), 0x1ull);
    x_ADDSS(&x0_, XLD((R(3)+0x13cull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(9) = (R(4)+0x68ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(2) = R(15);
    R(0) = (R(5)+0xffffffffffffff98ull);
    R(1) = R(3);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x48ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffbcull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18b83c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b6a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8cb8; }
    goto L_18b83cc;
L_18b83cc:
    { uint64_t a_ = LD8((R(3)+0x152ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b83e4; }
    goto L_18b83d5;
L_18b83d5:
    x0_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_E(&F)) { goto L_18b8c47; }
    goto L_18b83e4;
L_18b83e4:
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = LD32((R(0))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18b8984; }
    goto L_18b83f7;
L_18b83f7:
    R(8) = LD64((R(0)+0xcull));
    R(2) = LD64((R(0)+0x4ull));
    R(0) = (uint32_t)(LD16((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b841b; }
    goto L_18b840a;
L_18b840a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b8417; }
    goto L_18b8410;
L_18b8410:
    { uint64_t a_ = LDS8((R(4)+0x44ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b841b; }
    goto L_18b8417;
L_18b8417:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18b841d;
L_18b841b:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18b841d;
L_18b841d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b87c1; }
    goto L_18b8426;
L_18b8426:
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0xffffffcfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8649; }
    goto L_18b8435;
L_18b8435:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8649; }
    goto L_18b8441;
L_18b8441:
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(3)+0x10ull));
    x6_ = XLD((R(3)+0x130ull), 4);
    x5_ = XLD((R(3)+0x12cull), 4);
    x8_ = x6_;
    x7_ = XLD((R(3)+0x134ull), 4);
    x9_ = x5_;
    x_MULSS(&x8_, XLD((R(0)+R(1)*4+0x10ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+R(1)*4+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+R(1)*4+0x4ull), 4));
    x4_ = x6_;
    x_MULSS(&x9_, XLD((R(0)+R(1)*4), 4));
    x_MULSS(&x4_, XLD((R(0)+R(1)*4+0x1cull), 4));
    x2_ = XLD((R(3)+0x40ull), 8);
    x_ADDSS(&x9_, x0_);
    x_ADDSD(&x2_, XLD((R(3)+0x58ull), 8));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(0)+R(1)*4+0xcull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+R(1)*4+0x14ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSD(&x2_, x10_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(0)+R(1)*4+0x18ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+R(1)*4+0x20ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x60ull), 8);
    x_ADDSD(&x0_, XLD((R(3)+0x48ull), 8));
    x_CVTPD2PS(&x3_, x2_);
    x_MULSD(&x0_, x10_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x68ull), 8);
    x_ADDSD(&x1_, XLD((R(3)+0x50ull), 8));
    x_MULSS(&x3_, x5_);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSD(&x1_, x10_);
    x_MULSS(&x0_, x6_);
    x_CVTPD2PS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MINSS(&x0_, x9_);
    x_MULSS(&x1_, x7_);
    x_MAXSS(&x8_, x9_);
    x_ADDSS(&x3_, x1_);
    x_MINSS(&x0_, x4_);
    x_MAXSS(&x8_, x4_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x8_, x3_);
    XST((R(3)+0xa0ull), x0_, 4);
    XST((R(3)+0xa4ull), x8_, 4);
    x4_ = XLD((R(0)+R(1)*4+0x10ull), 4);
    x8_ = XLD((R(0)+R(1)*4+0x14ull), 4);
    x_SUBSS(&x8_, XLD((R(0)+R(1)*4+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+R(1)*4+0x4ull), 4));
    x7_ = XLD((R(0)+R(1)*4+0xcull), 4);
    x_SUBSS(&x7_, XLD((R(0)+R(1)*4), 4));
    x5_ = XLD((R(0)+R(1)*4+0x1cull), 4);
    x_SUBSS(&x5_, XLD((R(0)+R(1)*4+0x4ull), 4));
    x3_ = XLD((R(0)+R(1)*4+0x20ull), 4);
    x0_ = x8_;
    x_SUBSS(&x3_, XLD((R(0)+R(1)*4+0x8ull), 4));
    x6_ = XLD((R(0)+R(1)*4+0x18ull), 4);
    x9_ = x4_;
    x_SUBSS(&x6_, XLD((R(0)+R(1)*4), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    XST((R(3)+0x88ull), x9_, 4);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x8_, x0_);
    x2_ = x8_;
    XST((R(3)+0x8cull), x8_, 4);
    x_MULSS(&x2_, x8_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x90ull), x7_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_18b8649; }
    goto L_18b8619;
L_18b8619:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    XST((R(3)+0x88ull), x9_, 4);
    XST((R(3)+0x8cull), x8_, 4);
    XST((R(3)+0x90ull), x7_, 4);
    goto L_18b8649;
L_18b8649:
    R(0) = LDS64((R(5)+0x158ull));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    ST64((R(0)), R(2));
    R(0) = LDS64((R(5)+0x150ull));
    ST64((R(0)), R(8));
    R(4) -= 8; STS64(R(4), 0x18b8666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x9_ = x8_;
    x6_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x7_ = x6_;
    x5_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x12_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x1_ = x5_;
    x11_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x10_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x_MULSS(&x9_, x8_);
    x_CVTPD2PS(&x10_, x10_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    XST((R(3)+0xfcull), x10_, 4);
    x_SUBSS(&x10_, XLDS((R(5)+0xffffffffffffffe8ull), 4));
    x_CVTPD2PS(&x12_, x12_);
    x_MULSS(&x10_, x0_);
    x4_ = x9_;
    XST((R(3)+0xf4ull), x12_, 4);
    x2_ = x9_;
    x_SUBSS(&x12_, XLDS((R(5)+0xffffffffffffffe0ull), 4));
    x_MULSS(&x1_, x10_);
    x_CVTPD2PS(&x11_, x11_);
    x_MULSS(&x12_, x0_);
    XST((R(3)+0xf8ull), x11_, 4);
    x_SUBSS(&x11_, XLDS((R(5)+0xffffffffffffffe4ull), 4));
    x_MULSS(&x7_, x12_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x7_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x10_ = XLDS(0x1f6dc48ull, 8);
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x1_, x0_);
    XST((R(3)+0xe8ull), x4_, 4);
    x0_ = x3_;
    x_MULSS(&x3_, x12_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x9_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x5_);
    XST((R(3)+0xecull), x2_, 4);
    XST((R(3)+0xf0ull), x9_, 4);
    goto L_18b893b;
L_18b87c1:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b893b; }
    goto L_18b87cf;
L_18b87cf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8936; }
    goto L_18b87d7;
L_18b87d7:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8936; }
    goto L_18b87e3;
L_18b87e3:
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(3)+0x10ull));
    x8_ = XLD((R(0)+R(1)*4+0x14ull), 4);
    x_SUBSS(&x8_, XLD((R(0)+R(1)*4+0x8ull), 4));
    x7_ = XLD((R(0)+R(1)*4+0xcull), 4);
    x_SUBSS(&x7_, XLD((R(0)+R(1)*4), 4));
    x4_ = XLD((R(0)+R(1)*4+0x10ull), 4);
    x_SUBSS(&x4_, XLD((R(0)+R(1)*4+0x4ull), 4));
    x3_ = XLD((R(0)+R(1)*4+0x20ull), 4);
    x0_ = x8_;
    x_SUBSS(&x3_, XLD((R(0)+R(1)*4+0x8ull), 4));
    x5_ = XLD((R(0)+R(1)*4+0x1cull), 4);
    x_SUBSS(&x5_, XLD((R(0)+R(1)*4+0x4ull), 4));
    x6_ = XLD((R(0)+R(1)*4+0x18ull), 4);
    x9_ = x4_;
    x_SUBSS(&x6_, XLD((R(0)+R(1)*4), 4));
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x7_, x4_);
    XST((R(3)+0x94ull), x9_, 4);
    x_SUBSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x7_;
    XST((R(3)+0x9cull), x7_, 4);
    x_MULSS(&x1_, x7_);
    x2_ = x8_;
    XST((R(3)+0x98ull), x8_, 4);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_18b88e5; }
    goto L_18b88b5;
L_18b88b5:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    XST((R(3)+0x94ull), x9_, 4);
    XST((R(3)+0x98ull), x8_, 4);
    XST((R(3)+0x9cull), x7_, 4);
    goto L_18b88e5;
L_18b88e5:
    { uint64_t a_ = LD8((R(3)+0x154ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8936; }
    goto L_18b88ee;
L_18b88ee:
    x2_ = XLD((R(3)+0x98ull), 4);
    R(0) = (uint32_t)(0x1ull);
    x_MULSS(&x2_, XLD((R(3)+0x130ull), 4));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(6));
    x0_ = XLD((R(3)+0x94ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0x12cull), 4));
    x1_ = XLD((R(3)+0x9cull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x134ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    goto L_18b8936;
L_18b8936:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b895d; }
    goto L_18b893b;
L_18b893b:
    x3_ = x14_;
    R(8) = (R(4)+0x48ull);
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18b8950ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c17a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(9)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_18b895d;
L_18b895d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b8a42; }
    goto L_18b8966;
L_18b8966:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b8a46; }
    goto L_18b8973;
L_18b8973:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b8a46; }
    goto L_18b897b;
L_18b897b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x9ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_18b8a46;
L_18b8984:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18b8987ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18b895d; }
    goto L_18b8989;
L_18b8989:
    x3_ = x14_;
    ST64((R(14)+0x10ull), 0x0ull);
    R(8) = (R(4)+0x48ull);
    ST32((R(14)+0x18ull), 0xffffffffull);
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18b89aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c2850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(14)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b8a42; }
    goto L_18b89c5;
L_18b89c5:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8a36; }
    goto L_18b89ca;
L_18b89ca:
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    R(8) = (R(5)+0xffffffffffffff98ull);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    R(1) = (R(5));
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    ST32((R(3)+0xd8ull), (uint64_t)(uint32_t)R(0));
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    x_CVTPD2PS(&x2_, x2_);
    XST((R(3)+0x10cull), x0_, 4);
    XST((R(3)+0x110ull), x1_, 4);
    XST((R(3)+0x114ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18b8a17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c2b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x104ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x108ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18b8a31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18b8966;
L_18b8a36:
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18b8a3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18b8966;
L_18b8a42:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_18b8a46;
L_18b8a46:
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x_CVTPD2PS(&x2_, x2_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x2_, XLD((R(3)+0x130ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x12cull), 4));
    x_CVTPD2PS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(3)+0x13cull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x134ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(3)+0x15cull), x2_, 4);
    if (CC_BE(&F)) { goto L_18b8afc; }
    goto L_18b8aa1;
L_18b8aa1:
    x2_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x68ull), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x2_);
    x2_ = XLDS((R(4)+0x70ull), 8);
    x_ADDSD(&x2_, x0_);
    XSTS((R(4)+0x68ull), x1_, 8);
    x1_ = XLDS((R(4)+0x78ull), 8);
    x_CVTPS2PD(&x0_, x3_);
    XSTS((R(4)+0x70ull), x2_, 8);
    x_ADDSD(&x1_, x0_);
    XSTS((R(4)+0x78ull), x1_, 8);
    goto L_18b8afc;
L_18b8afc:
    x6_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x5cull), x7_, 4);
    XSTS((R(4)+0x60ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b8b3e; }
    goto L_18b8b24;
L_18b8b24:
    { uint64_t a_ = LD8((R(3)+0x16cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8bf4; }
    goto L_18b8b31;
L_18b8b31:
    { uint64_t a_ = LD32((R(3)+0x118ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8bf4; }
    goto L_18b8b3e;
L_18b8b3e:
    x3_ = XLD((R(3)+0x12cull), 4);
    x4_ = XLD((R(3)+0x130ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(3)+0x134ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, x6_);
    x1_ = x5_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x7_, x4_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x8_, x5_);
    x0_ = x6_;
    XSTS((R(4)+0x58ull), x6_, 4);
    x_MULSS(&x0_, x6_);
    x2_ = x7_;
    XSTS((R(4)+0x5cull), x7_, 4);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x60ull), x8_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_18b8bf4; }
    goto L_18b8bcc;
L_18b8bcc:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x5cull), x7_, 4);
    XSTS((R(4)+0x60ull), x8_, 4);
    goto L_18b8bf4;
L_18b8bf4:
    R(0) = (uint32_t)(LD32((R(3)+0x16cull)));
    R(9) = (R(4)+0x58ull);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (R(4)+0x48ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (R(4)+0x68ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x28ull), x15_, 4);
    XSTS((R(4)+0x20ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x18b8c29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b6e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8ccb; }
    goto L_18b8c32;
L_18b8c32:
    x8_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18b8c42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18b8250;
L_18b8c47:
    x0_ = XLD((R(3)+0x13cull), 4);
    R(0) = (R(4)+0x68ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(9) = (R(3)+0x30ull);
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x18b8c73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b72c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x130ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8c87; }
    goto L_18b8c7f;
L_18b8c7f:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_18b8c87;
L_18b8c87:
    x0_ = XLDS((R(4)+0x58ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_CVTPS2PD(&x1_, x1_);
    XST((R(15)+0x8ull), x0_, 8);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    XST((R(15)+0x10ull), x1_, 8);
    XST((R(15)+0x18ull), x0_, 8);
    goto L_18b8cfd;
L_18b8cb8:
    XSTS((R(4)+0x68ull), x6_, 8);
    XSTS((R(4)+0x70ull), x7_, 8);
    XSTS((R(4)+0x78ull), x8_, 8);
    goto L_18b8ccb;
L_18b8ccb:
    R(2) = (uint32_t)(LDS8((R(5)+0x118ull)));
    R(6) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_18b8cd6;
L_18b8cd6:
    R(1) = LDS64((R(5)+0x130ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8ce4; }
    goto L_18b8ce2;
L_18b8ce2:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    goto L_18b8ce4;
L_18b8ce4:
    x0_ = XLDS((R(4)+0x68ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x1_ = XLDS((R(4)+0x78ull), 8);
    XST((R(15)+0x8ull), x0_, 16);
    XST((R(15)+0x18ull), x1_, 8);
    goto L_18b8cfd;
L_18b8cfd:
    x14_ = XLDS((R(4)+0x120ull), 16);
    x12_ = XLDS((R(4)+0x140ull), 16);
    x11_ = XLDS((R(4)+0x150ull), 16);
    x10_ = XLDS((R(4)+0x160ull), 16);
    x9_ = XLDS((R(4)+0x170ull), 16);
    x8_ = XLDS((R(4)+0x180ull), 16);
    x7_ = XLDS((R(4)+0x190ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x1b0ull));
    R(12) = LDS64((R(4)+0x1b8ull));
    R(7) = LDS64((R(4)+0x1c0ull));
    R(6) = LDS64((R(4)+0x1f0ull));
    x15_ = XLDS((R(4)+0x110ull), 16);
    goto L_18b8d6c;
L_18b8d6c:
    x13_ = XLDS((R(4)+0x130ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1c8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18b8d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18b8d90:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(2)+0x8ull));
    R(8) = R(1);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8e3f; }
    goto L_18b8da4;
L_18b8da4:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8e3f; }
    goto L_18b8dae;
L_18b8dae:
    R(2) = LD64((R(2)));
    R(1) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8ddb; }
    goto L_18b8dbe;
L_18b8dbe:
    R(0) = (uint32_t)(LD32((R(2))));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_18b8de5;
L_18b8ddb:
    STS64((R(4)+0x38ull), R(9));
    STS64((R(4)+0x30ull), R(9));
    goto L_18b8de5;
L_18b8de5:
    R(0) = (uint32_t)(LD32((R(1))));
    R(2) = (R(4)+0x40ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(1) = (R(4)+0x78ull);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x6ull);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(9));
    R(9) = LD64((R(8)+0x128ull));
    R(8) = LD64((R(8)+0x110ull));
    STS16((R(4)+0x50ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(10)));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(10);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18b8e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18b8e3f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18b8e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18b8e50:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff2c8ull);
    { uint64_t a_ = R(4), b_ = 0xe18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6dc48ull, 8);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(1)));
    R(13) = R(8);
    R(8) = LD64((R(5)+0xd68ull));
    R(12) = R(9);
    x4_ = XLD((R(2)), 8);
    x5_ = XLD((R(2)+0x8ull), 8);
    x3_ = x4_;
    x_ADDSD(&x3_, XLD((R(2)+0x18ull), 8));
    { uint64_t a_ = LD8((R(8)+0x10ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x5_;
    x_ADDSD(&x2_, XLD((R(2)+0x20ull), 8));
    R(9) = LD64((R(8)+0x8ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = XLD((R(2)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x1_ = x6_;
    x_ADDSD(&x1_, XLD((R(2)+0x28ull), 8));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(0) = LD64((R(1)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    x_MULSD(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x_MULSD(&x2_, x0_);
    { uint64_t a_ = LD8((R(8)+0x11ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSD(&x1_, x0_);
    if (CC_E(&F)) {
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    XST((R(5)+0xffffffffffffff88ull), x3_, 8);
    XST((R(5)+0xffffffffffffff90ull), x2_, 8);
    XST((R(5)+0xffffffffffffff98ull), x1_, 8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8f1d; }
    goto L_18b8f01;
L_18b8f01:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = LD8((R(8)+0x12ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD8((R(8)+0x13ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b8f1d; }
    goto L_18b8f19;
L_18b8f19:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18b8f1d;
L_18b8f1d:
    x0_ = XLDS(0x1f6da9cull, 4);
    R(1) = (R(5)+0x50ull);
    x7_ = XLD((R(2)+0x18ull), 8);
    x8_ = XLD((R(2)+0x20ull), 8);
    x9_ = XLD((R(2)+0x28ull), 8);
    R(2) = (uint32_t)(0x64ull);
    x_CVTPD2PS(&x1_, x4_);
    x_CVTPD2PS(&x2_, x5_);
    x_CVTPD2PS(&x3_, x6_);
    x_CVTPD2PS(&x7_, x7_);
    x_CVTPD2PS(&x8_, x8_);
    x_CVTPD2PS(&x9_, x9_);
    XST((R(5)+0xffffffffffffffacull), x7_, 4);
    x4_ = x1_;
    x_ADDSS(&x4_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x9_, 4);
    x_SUBSS(&x7_, x1_);
    x5_ = x2_;
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+0xffffffffffffffa4ull), x2_, 4);
    x6_ = x3_;
    XST((R(5)+0xffffffffffffffa8ull), x3_, 4);
    x_ADDSS(&x6_, x9_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x8_, x2_);
    x_MULSS(&x7_, x0_);
    x_SUBSS(&x9_, x3_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_18b8fc0;
L_18b8fc0:
    ST64((R(1)+0xfffffffffffffff0ull), R(6));
    ST64((R(1)+0xfffffffffffffff8ull), R(6));
    ST32((R(1)), 0xffffffffull);
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18b8fd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18b8fc0; }
    goto L_18b8fd8;
L_18b8fd8:
    R(2) = LD64((R(8)));
    STS16((R(4)+0x70ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9002; }
    goto L_18b8fe5;
L_18b8fe5:
    R(1) = (uint32_t)(LD32((R(2))));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0xcull)));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(1));
    goto L_18b900c;
L_18b9002:
    STS64((R(4)+0x68ull), R(6));
    STS64((R(4)+0x60ull), R(6));
    goto L_18b900c;
L_18b900c:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(1) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD32((R(1))));
    R(8) = (R(5)+0x20ull);
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x40ull);
    ST64((R(5)+0x10ull), R(0));
    R(0) = 0x1e5a560ull;
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS64((R(4)+0x28ull), R(9));
    ST16((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint16_t)R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(5)+0xffffffffffffffe8ull), R(6));
    ST64((R(5)+0xfffffffffffffff0ull), R(6));
    ST32((R(5)+0xfffffffffffffff8ull), 0xffffffffull);
    ST8((R(5)+0x8ull), (uint64_t)(uint8_t)R(6));
    ST64((R(5)+0x18ull), 0x64ull);
    R(0) = LD64((R(10)));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(10);
    XST((R(5)+0x30ull), x4_, 4);
    XST((R(5)+0x34ull), x5_, 4);
    XST((R(5)+0x38ull), x6_, 4);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x6cull), x9_, 4);
    XST((R(5)+0x20ull), x0_, 16);
    STS32((R(4)+0x60ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2c0ull)); R(4) -= 8; STS64(R(4), 0x18b90bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = (uint32_t)(LD8((R(5)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x9_ = XLDS((R(4)+0xdc0ull), 16);
    x8_ = XLDS((R(4)+0xdd0ull), 16);
    x7_ = XLDS((R(4)+0xde0ull), 16);
    x6_ = XLDS((R(4)+0xdf0ull), 16);
    ST32((R(5)+0xd48ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_18b9430; }
    goto L_18b90f4;
L_18b90f4:
    STS64((R(4)+0xe50ull), R(3));
    STS64((R(4)+0xe10ull), R(7));
    STS64((R(4)+0xe08ull), R(14));
    R(14) = LD64((R(5)+0xd60ull));
    STS64((R(4)+0xe00ull), R(15));
    R(15) = LD64((R(5)+0xd70ull));
    goto L_18b9122;
L_18b9122:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18b9133; }
    goto L_18b9127;
L_18b9127:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_18b9137;
L_18b9133:
    R(0) = (R(5)+0xffffffffffffffe8ull);
    goto L_18b9137;
L_18b9137:
    R(3) = LD64((R(0)+0x8ull));
    R(7) = LD64((R(0)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9402; }
    goto L_18b9147;
L_18b9147:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9402; }
    goto L_18b9150;
L_18b9150:
    R(0) = LD64((R(5)+0xd40ull));
    R(8) = LD64((R(0)+0x10ull));
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9200; }
    goto L_18b9166;
L_18b9166:
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (~R(1)) & ~0ull;
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x16ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0xdull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*8);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0xfull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x1bull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(1);
    R(1) = (uint32_t)(LD32((R(8)+0x24ull)));
    { unsigned n_ = (unsigned)(0x1full) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9200; }
    goto L_18b91d2;
L_18b91d2:
    R(9) = LD64((R(8)+0x8ull));
    goto L_18b91d6;
L_18b91d6:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(9)+R(2)*8)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b91ec; }
    goto L_18b91de;
L_18b91de:
    R(0) = LD64((R(8)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18b91e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18b91d6; }
    goto L_18b91ea;
L_18b91ea:
    goto L_18b9200;
L_18b91ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9200; }
    goto L_18b91f1;
L_18b91f1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(9)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b9402; }
    goto L_18b9200;
L_18b9200:
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xd68ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18b9213ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b9402; }
    goto L_18b921c;
L_18b921c:
    R(8) = R(7);
    R(1) = (R(4)+0x60ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x18b922cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_b67150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x18b9235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b925a; }
    goto L_18b9239;
L_18b9239:
    R(0) = (R(5)+0xffffffffffffff88ull);
    R(9) = R(14);
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18b9255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18c0930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9402;
L_18b925a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b9280; }
    goto L_18b925f;
L_18b925f:
    R(0) = (R(5)+0xffffffffffffff88ull);
    R(9) = R(14);
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18b927bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18bde00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9402;
L_18b9280:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b92ca; }
    goto L_18b9285;
L_18b9285:
    R(0) = LD64((R(5)+0xd78ull));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(9) = R(14);
    STS64((R(4)+0x40ull), R(15));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(2) = R(7);
    R(0) = (R(5)+0xffffffffffffff88ull);
    R(1) = R(3);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x18b92c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18bcfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9402;
L_18b92ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b931d; }
    goto L_18b92cf;
L_18b92cf:
    R(0) = LD64((R(5)+0xd78ull));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = R(14);
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    STS64((R(4)+0x40ull), R(15));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x18b9318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18bfa00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9402;
L_18b931d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b9370; }
    goto L_18b9322;
L_18b9322:
    R(0) = LD64((R(5)+0xd78ull));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = R(14);
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    STS64((R(4)+0x40ull), R(15));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x18b936bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18bef90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9402;
L_18b9370:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b93c0; }
    goto L_18b9375;
L_18b9375:
    R(0) = LD64((R(5)+0xd78ull));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = R(14);
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(3);
    STS64((R(4)+0x40ull), R(15));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x18b93beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18be030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9402;
L_18b93c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18b9402; }
    goto L_18b93c5;
L_18b93c5:
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(9) = R(14);
    STS64((R(4)+0x40ull), R(15));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(2) = R(7);
    R(0) = (R(5)+0xffffffffffffff88ull);
    R(1) = R(3);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x18b9402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18c0470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9402;
L_18b9402:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0xd48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x18b940aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_18b9122; }
    goto L_18b9410;
L_18b9410:
    R(15) = LDS64((R(4)+0xe00ull));
    R(14) = LDS64((R(4)+0xe08ull));
    R(7) = LDS64((R(4)+0xe10ull));
    R(3) = LDS64((R(4)+0xe50ull));
    goto L_18b9430;
L_18b9430:
    { uint64_t a_ = R(4), b_ = 0xe18ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18b9440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_18b9440:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(9);
    R(1) = (uint32_t)(LD16((R(2)+0x10ull)));
    R(14) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9a95; }
    goto L_18b946f;
L_18b946f:
    ST64((R(0)+0x18ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    R(0) = 0x1d29aa8ull;
    ST64((R(5)+0x18ull), R(0));
    R(0) = LD64((R(3)+0x258ull));
    { uint64_t a_ = R(0), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST16((R(5)+0x30ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST64((R(5)+0x20ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x6ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = LD64((R(2)));
    ST64((R(5)+0x28ull), R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b94d9; }
    goto L_18b94bc;
L_18b94bc:
    R(0) = (uint32_t)(LD32((R(2))));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    goto L_18b94e3;
L_18b94d9:
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x50ull), R(15));
    goto L_18b94e3;
L_18b94e3:
    R(2) = (R(4)+0x50ull);
    ST16((R(5)+0x10ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = R(3);
    ST32((R(5)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18b950cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x14_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(5)+0x18ull);
    x1_ = XLD((R(3)+0x1f0ull), 8);
    R(0) = 0x1e5a578ull;
    x2_ = XLD((R(3)+0x1f8ull), 8);
    R(8) = (R(4)+0x60ull);
    R(1) = LD64((R(3)+0x220ull));
    x13_ = x0_;
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x3_ = x13_;
    x_CVTPD2PS(&x1_, x1_);
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(2));
    R(2) = (R(5));
    STS64((R(4)+0x30ull), R(2));
    R(2) = (R(5)+0x138ull);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x78ull), R(15));
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLD((R(7)), 4);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x_XORPS(&x0_, x14_);
    x1_ = XLD((R(3)+0x200ull), 8);
    x_CVTPD2PS(&x1_, x1_);
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    ST32((R(5)+0xffffffffffffff88ull), 0xffffffffull);
    ST16((R(5)+0xffffffffffffff90ull), (uint64_t)(uint16_t)R(15));
    ST64((R(5)+0xffffffffffffff94ull), R(15));
    ST64((R(5)+0xffffffffffffff9cull), R(15));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x_XORPS(&x0_, x14_);
    x1_ = XLD((R(7)+0x8ull), 4);
    x_CVTPD2PS(&x2_, x2_);
    ST64((R(5)+0xffffffffffffffa4ull), R(15));
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    ST8((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffffc0ull), R(15));
    ST64((R(5)+0xffffffffffffffc8ull), R(15));
    x_XORPS(&x1_, x14_);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x2_, 4);
    STS64((R(4)+0x70ull), R(0));
    ST16((R(5)+0x138ull), (uint64_t)(uint16_t)R(15));
    R(0) = LD64((R(1)));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2b0ull)); R(4) -= 8; STS64(R(4), 0x18b9614ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b995b; }
    goto L_18b961c;
L_18b961c:
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffccull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(4)+0x78ull);
    STS64((R(4)+0x230ull), R(6));
    if (CC_A(&F)) {
    R(1) = LD64((R(5)+0xffffffffffffffc0ull));
    }
    XSTS((R(4)+0x200ull), x6_, 16);
    XSTS((R(4)+0x1f0ull), x7_, 16);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    x2_ = XLD((R(1)), 16);
    XSTS((R(4)+0x1d0ull), x9_, 16);
    XSTS((R(4)+0x78ull), x2_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(5)+0xffffffffffffff88ull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x18ull)));
    ST16((R(5)+0xffffffffffffff90ull), (uint64_t)(uint16_t)R(0));
    x0_ = XLD((R(1)+0x1cull), 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    x1_ = XLD((R(1)+0x20ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    x0_ = XLD((R(1)+0x24ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x1_ = XLD((R(1)+0x28ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x0_ = XLD((R(1)+0x2cull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x1_ = XLD((R(1)+0x30ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x1_ = XLD((R(1)+0x38ull), 4);
    XSTS((R(4)+0x1c0ull), x10_, 16);
    x_PSRLDQ(&x2_, x2_, 8);
    R(2) = x2_.q[0];
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    R(6) = R(2);
    x0_ = XLD((R(1)+0x3cull), 4);
    XSTS((R(4)+0x1b0ull), x11_, 16);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XSTS((R(4)+0x1a0ull), x12_, 16);
    { uint64_t a_ = LD8((R(3)+0x118ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9735; }
    goto L_18b96f9;
L_18b96f9:
    R(0) = LD64((R(3)+0x110ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9735; }
    goto L_18b9705;
L_18b9705:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b971d; }
    goto L_18b970a;
L_18b970a:
    R(1) = LD64((R(3)+0x120ull));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x18b9719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    goto L_18b971d;
L_18b971d:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9735; }
    goto L_18b9722;
L_18b9722:
    R(1) = LD64((R(3)+0x120ull));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x18b9731ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18b3360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    goto L_18b9735;
L_18b9735:
    R(8) = LDS64((R(4)+0x78ull));
    ST64((R(3)+0x110ull), R(6));
    R(6) = R(8);
    { uint64_t a_ = LD8((R(3)+0x130ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9793; }
    goto L_18b974d;
L_18b974d:
    R(0) = LD64((R(3)+0x128ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9793; }
    goto L_18b9759;
L_18b9759:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9776; }
    goto L_18b975e;
L_18b975e:
    R(1) = LD64((R(3)+0x138ull));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x18b976dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    R(8) = LDS64((R(4)+0x78ull));
    goto L_18b9776;
L_18b9776:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9793; }
    goto L_18b977b;
L_18b977b:
    R(1) = LD64((R(3)+0x138ull));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x18b978aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18b3360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    R(8) = LDS64((R(4)+0x78ull));
    goto L_18b9793;
L_18b9793:
    R(1) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(3)+0x128ull), R(6));
    R(4) -= 8; STS64(R(4), 0x18b97a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_b67150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x2_ = x13_;
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffffacull), 4));
    x5_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x7_ = x4_;
    x8_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x6_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x11_ = x8_;
    x12_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x10_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_XORPS(&x12_, x14_);
    x_MULSS(&x2_, XLD((R(7)+0x8ull), 4));
    x_XORPS(&x10_, x14_);
    x9_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_XORPS(&x0_, x14_);
    XST((R(3)+0x160ull), x0_, 4);
    x_XORPS(&x1_, x14_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_XORPS(&x2_, x14_);
    XST((R(3)+0x15cull), x1_, 4);
    x_XORPS(&x9_, x14_);
    x_MULSS(&x12_, x0_);
    x1_ = x5_;
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x9_);
    XST((R(3)+0x164ull), x2_, 4);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x7_, x10_);
    x_SUBSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x3_ = x11_;
    x2_ = x11_;
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, x10_);
    x1_ = x4_;
    x_MULSS(&x11_, x9_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, x10_);
    x_SUBSS(&x1_, x0_);
    XST((R(3)+0x150ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x11_, x6_);
    XST((R(3)+0x154ull), x2_, 4);
    x_ADDSS(&x11_, x5_);
    XST((R(3)+0x158ull), x11_, 4);
    R(1) = LD64((R(3)+0x220ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x18b990eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x228ull), (uint64_t)(uint32_t)R(0));
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    x11_ = XLDS((R(4)+0x1b0ull), 16);
    x10_ = XLDS((R(4)+0x1c0ull), 16);
    x9_ = XLDS((R(4)+0x1d0ull), 16);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x6_ = XLDS((R(4)+0x200ull), 16);
    R(6) = LDS64((R(4)+0x230ull));
    goto L_18b995b;
L_18b995b:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9a7b; }
    goto L_18b9964;
L_18b9964:
    x1_ = XLDS(0x1f6e550ull, 16);
    R(0) = (R(5)+0x138ull);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x70ull), x1_, 16);
    x1_ = XLD((R(7)+0x4ull), 4);
    R(9) = (R(4)+0x60ull);
    XST((R(5)+0x40ull), x0_, 16);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0x60ull), x0_, 16);
    R(2) = (R(5)+0x40ull);
    x0_ = XLD((R(7)), 4);
    x_XORPS(&x1_, x14_);
    x_XORPS(&x0_, x14_);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 4);
    R(1) = R(14);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x0_, x14_);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x20ull), x13_, 4);
    ST32((R(5)+0x50ull), 0xffffffffull);
    ST16((R(5)+0x58ull), (uint64_t)(uint16_t)R(15));
    ST32((R(5)+0x5cull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x18b99dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18b2bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9a7b; }
    goto L_18b99e8;
L_18b99e8:
    x0_ = XLD((R(5)+0x74ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+0xffffffffffffffacull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18b9a7b; }
    goto L_18b99f7;
L_18b99f7:
    R(1) = (uint32_t)(LD32((R(5)+0x138ull)));
    x_SUBSS(&x13_, x0_);
    ST32((R(3)+0x140ull), (uint64_t)(uint32_t)R(1));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = R(0);
    R(1) = (R(4)+0x50ull);
    x0_ = x13_;
    x1_ = x13_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x13_, XLD((R(7)+0x8ull), 4));
    x_XORPS(&x0_, x14_);
    XST((R(3)+0x178ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_XORPS(&x1_, x14_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 8);
    x_XORPS(&x13_, x14_);
    XST((R(3)+0x174ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(3)+0x17cull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x18b9a61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18c2b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x168ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x170ull), (uint64_t)(uint32_t)R(0));
    goto L_18b9a7b;
L_18b9a7b:
    x13_ = XLDS((R(4)+0x190ull), 16);
    R(15) = LDS64((R(4)+0x240ull));
    x14_ = XLDS((R(4)+0x180ull), 16);
    goto L_18b9a95;
L_18b9a95:
    R(3) = LDS64((R(4)+0x248ull));
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_18b9ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18b9ab0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)), 8);
    R(7) = R(8);
    x4_ = XLD((R(8)+0x8ull), 8);
    x2_ = x5_;
    x_ADDSD(&x2_, XLD((R(8)+0x18ull), 8));
    x3_ = XLD((R(8)+0x10ull), 8);
    x1_ = x4_;
    x_ADDSD(&x1_, XLD((R(8)+0x20ull), 8));
    R(3) = LD64((R(2)+0x8ull));
    x0_ = x3_;
    x_ADDSD(&x0_, XLD((R(8)+0x28ull), 8));
    R(15) = LD64((R(2)+0x10ull));
    R(13) = R(1);
    R(1) = (uint32_t)(LD32((R(2))));
    R(0) = R(2);
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = XLDS(0x1f6dc48ull, 8);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    x_MULSD(&x2_, x6_);
    x_MULSD(&x1_, x6_);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    x_MULSD(&x0_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 8);
    x2_ = XLD((R(8)+0x28ull), 8);
    XST((R(5)+0xffffffffffffff98ull), x1_, 8);
    x1_ = XLD((R(8)+0x20ull), 8);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    x_CVTPD2PS(&x7_, x5_);
    x5_ = XLDS(0x1f6da9cull, 4);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    x_CVTPD2PS(&x2_, x2_);
    x_CVTPD2PS(&x8_, x4_);
    x_CVTPD2PS(&x9_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9f04; }
    goto L_18b9bab;
L_18b9bab:
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    R(7) = (uint32_t)((R(8)+0x2ull));
    x3_ = x7_;
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    x_ADDSS(&x3_, x0_);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    x4_ = x8_;
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x6_ = x9_;
    x_ADDSS(&x6_, x2_);
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_SUBSS(&x1_, x8_);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_SUBSS(&x2_, x9_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x6_, x5_);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XST((R(5)+0x108ull), x3_, 4);
    XSTS((R(4)+0x60ull), x4_, 4);
    XSTS((R(4)+0x64ull), x6_, 4);
    goto L_18b9c31;
L_18b9c31:
    x1_ = XLD((R(3)+0xcull), 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(3)+0x10ull), 4);
    x_ADDSS(&x3_, x1_);
    x13_ = XLD((R(3)+0x4ull), 4);
    x15_ = x0_;
    x_ADDSS(&x15_, x0_);
    x4_ = x13_;
    x_ADDSS(&x4_, x13_);
    x9_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x9_, x1_);
    x11_ = x15_;
    x_MULSS(&x11_, x1_);
    x12_ = x15_;
    x_MULSS(&x12_, x0_);
    x14_ = x4_;
    x_MULSS(&x14_, x0_);
    x10_ = x4_;
    x0_ = x4_;
    x_MULSS(&x15_, x2_);
    x_MULSS(&x0_, x1_);
    x7_ = x3_;
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x7_, x14_);
    x5_ = x1_;
    x_MULSS(&x10_, x2_);
    x2_ = XLD((R(3)+0xfffffffffffffff0ull), 8);
    x_SUBSS(&x14_, x3_);
    x6_ = x0_;
    x_MULSS(&x13_, x4_);
    x8_ = x1_;
    XST((R(5)+0xffffffffffffffacull), x7_, 4);
    x1_ = XLD((R(3)+0xffffffffffffffe8ull), 8);
    x_SUBSS(&x6_, x15_);
    x_ADDSS(&x15_, x0_);
    XST((R(5)+0xffffffffffffffb4ull), x14_, 4);
    x0_ = XLD((R(3)+0xffffffffffffffe0ull), 8);
    x_SUBSS(&x5_, x13_);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x_SUBSS(&x8_, x12_);
    x0_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x4_ = x5_;
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x_SUBSS(&x4_, x9_);
    x0_ = XLD((R(3)), 4);
    x_SUBSS(&x5_, x12_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x3_ = x11_;
    x0_ = XLD((R(5)+0x108ull), 4);
    x_SUBSS(&x8_, x9_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ADDSS(&x3_, x10_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x11_, x10_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x64ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_CVTPD2PS(&x2_, x2_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa8ull), x8_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x4_, 4);
    XST((R(5)+0xffffffffffffffbcull), x3_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x15_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x11_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x5_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x2_, 4);
    XST((R(5)+0xffffffffffffffdcull), x1_, 4);
    R(0) = (R(5)+0xffffffffffffffe8ull);
    STS8((R(4)+0x30ull), 0x1ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x50ull);
    R(0) = (R(4)+0x40ull);
    ST32((R(5)+0x8ull), 0x3f800000ull);
    x1_ = x0_;
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa8ull);
    R(2) = (R(5)+0xffffffffffffffccull);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18b9dfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a84070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18b9eb0; }
    goto L_18b9e05;
L_18b9e05:
    R(1) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(6) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x19ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18b9e34; }
    goto L_18b9e18;
L_18b9e18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18b9e34; }
    goto L_18b9e2b;
L_18b9e2b:
    R(1) = (R(13)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x18b9e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18b9e34;
L_18b9e34:
    R(2) = (uint32_t)(LD32((R(13)+0x38ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(13)+0x30ull));
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    ST32((R(13)+0x38ull), (uint64_t)(uint32_t)R(6));
    x12_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(15)));
    XST((R(1)+R(2)*4+0x14ull), x0_, 16);
    ST64((R(1)+R(2)*4+0x4ull), R(0));
    XST((R(1)+R(2)*4+0x24ull), x12_, 8);
    ST64((R(1)+R(2)*4+0xcull), R(8));
    x0_ = XLD((R(3)+0xffffffffffffffe0ull), 16);
    XST((R(1)+R(2)*4+0x2cull), x0_, 16);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 8);
    XST((R(1)+R(2)*4+0x3cull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(2)*4+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    ST32((R(1)+R(2)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(1)+R(2)*4+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(1)+R(2)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(1)+R(2)*4+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(1)+R(2)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(1)+R(2)*4+0x5cull), (uint64_t)(uint32_t)R(0));
    goto L_18b9eb9;
L_18b9eb0:
    x12_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18b9eb9;
L_18b9eb9:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18b9ec5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18b9c31; }
    goto L_18b9ecb;
L_18b9ecb:
    x5_ = XLDS(0x1f6da9cull, 4);
    x6_ = XLDS(0x1f6dc48ull, 8);
    R(7) = LD64((R(5)+0x100ull));
    R(0) = LD64((R(5)+0xf8ull));
    x15_ = XLDS((R(4)+0x110ull), 16);
    x14_ = XLDS((R(4)+0x120ull), 16);
    x13_ = XLDS((R(4)+0x130ull), 16);
    goto L_18b9f04;
L_18b9f04:
    x0_ = XLD((R(7)+0x18ull), 8);
    x_SUBSD(&x0_, XLD((R(7)), 8));
    x1_ = XLD((R(7)+0x20ull), 8);
    x_SUBSD(&x1_, XLD((R(7)+0x8ull), 8));
    x9_ = XLD((R(7)), 8);
    x10_ = XLD((R(7)+0x8ull), 8);
    x11_ = XLD((R(7)+0x10ull), 8);
    x_ADDSD(&x9_, XLD((R(7)+0x18ull), 8));
    x_ADDSD(&x10_, XLD((R(7)+0x20ull), 8));
    x_ADDSD(&x11_, XLD((R(7)+0x28ull), 8));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(3) = LD64((R(0)+0x20ull));
    R(15) = LD64((R(0)+0x28ull));
    x_MULSD(&x9_, x6_);
    x_MULSD(&x10_, x6_);
    x_MULSD(&x11_, x6_);
    x_CVTPD2PS(&x2_, x0_);
    x0_ = XLD((R(7)+0x28ull), 8);
    x_MULSS(&x2_, x5_);
    x_SUBSD(&x0_, XLD((R(7)+0x10ull), 8));
    x_CVTPD2PS(&x3_, x1_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_MULSS(&x3_, x5_);
    x_CVTPD2PS(&x1_, x0_);
    XSTS((R(4)+0x54ull), x3_, 4);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x58ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba1b3; }
    goto L_18b9f90;
L_18b9f90:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_18b9fa0;
L_18b9fa0:
    x6_ = XLD((R(3)+0x8ull), 4);
    x7_ = XLD((R(3)+0xffffffffffffffd8ull), 8);
    x8_ = XLD((R(3)+0xfffffffffffffff0ull), 8);
    x1_ = x7_;
    x_CVTPS2PD(&x0_, x6_);
    x_MINSD(&x1_, x8_);
    x_SUBSD(&x1_, x0_);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x18ull), 8)).g[0]);
    if (CC_A(&F)) { goto L_18ba1a1; }
    goto L_18b9fca;
L_18b9fca:
    x1_ = x7_;
    x_CVTPS2PD(&x0_, x6_);
    x_MAXSD(&x1_, x8_);
    x_ADDSD(&x1_, x0_);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)), 8)).g[0]);
    if (CC_B(&F)) { goto L_18ba1a1; }
    goto L_18b9fe3;
L_18b9fe3:
    x5_ = XLD((R(3)+0xffffffffffffffe0ull), 8);
    x4_ = XLD((R(3)+0xfffffffffffffff8ull), 8);
    x1_ = x5_;
    x_CVTPS2PD(&x0_, x6_);
    x_MINSD(&x1_, x4_);
    x_SUBSD(&x1_, x0_);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x20ull), 8)).g[0]);
    if (CC_A(&F)) { goto L_18ba1a1; }
    goto L_18ba006;
L_18ba006:
    x1_ = x5_;
    x_CVTPS2PD(&x0_, x6_);
    x_MAXSD(&x1_, x4_);
    x_ADDSD(&x1_, x0_);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x8ull), 8)).g[0]);
    if (CC_B(&F)) { goto L_18ba1a1; }
    goto L_18ba01f;
L_18ba01f:
    x3_ = XLD((R(3)+0xffffffffffffffe8ull), 8);
    x2_ = XLD((R(3)), 8);
    x1_ = x3_;
    x_CVTPS2PD(&x0_, x6_);
    x_MINSD(&x1_, x2_);
    x_SUBSD(&x1_, x0_);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x28ull), 8)).g[0]);
    if (CC_A(&F)) { goto L_18ba1a1; }
    goto L_18ba041;
L_18ba041:
    x1_ = x3_;
    x_CVTPS2PD(&x0_, x6_);
    x_MAXSD(&x1_, x2_);
    x_ADDSD(&x1_, x0_);
    rt_ucomi(&F, x1_.g[0], (XLD((R(7)+0x10ull), 8)).g[0]);
    if (CC_B(&F)) { goto L_18ba1a1; }
    goto L_18ba05a;
L_18ba05a:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (R(5)+0xffffffffffffffe8ull);
    x1_ = x0_;
    STS64((R(4)+0x30ull), R(8));
    XST((R(5)+0xffffffffffffffe8ull), x0_, 16);
    STS64((R(4)+0x28ull), R(8));
    R(9) = (R(4)+0x50ull);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    ST32((R(5)+0x8ull), 0x3f800000ull);
    R(8) = (R(4)+0x40ull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_CVTSD2SS(&x0_, x9_);
    R(2) = (R(4)+0x74ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_CVTSD2SS(&x0_, x11_);
    x_CVTSD2SS(&x1_, x10_);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x_CVTPD2PS(&x0_, x4_);
    x_CVTPD2PS(&x1_, x8_);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x_CVTPD2PS(&x1_, x2_);
    x_CVTPD2PS(&x0_, x7_);
    XSTS((R(4)+0x7cull), x1_, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x_CVTPD2PS(&x0_, x3_);
    x_CVTPD2PS(&x1_, x5_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18ba102ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a74c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x6_, x6_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18ba19e; }
    goto L_18ba10f;
L_18ba10f:
    R(1) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(6) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x19ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18ba143; }
    goto L_18ba122;
L_18ba122:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18ba143; }
    goto L_18ba13a;
L_18ba13a:
    R(1) = (R(13)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x18ba143ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18ba143;
L_18ba143:
    R(2) = (uint32_t)(LD32((R(13)+0x38ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(13)+0x30ull));
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    ST32((R(13)+0x38ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(2)*4), 0x1ull);
    R(0) = LD64((R(15)));
    XST((R(1)+R(2)*4+0x14ull), x0_, 16);
    ST64((R(1)+R(2)*4+0x4ull), R(0));
    XST((R(1)+R(2)*4+0x24ull), x12_, 8);
    ST64((R(1)+R(2)*4+0xcull), R(8));
    x0_ = XLD((R(3)+0xffffffffffffffd8ull), 16);
    XST((R(1)+R(2)*4+0x2cull), x0_, 16);
    x1_ = XLD((R(3)+0xffffffffffffffe8ull), 16);
    XST((R(1)+R(2)*4+0x3cull), x1_, 16);
    x0_ = XLD((R(3)+0xfffffffffffffff8ull), 16);
    XST((R(1)+R(2)*4+0x4cull), x0_, 16);
    x1_ = XLD((R(3)+0x8ull), 8);
    XST((R(1)+R(2)*4+0x5cull), x1_, 8);
    goto L_18ba1a1;
L_18ba19e:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18ba1a1;
L_18ba1a1:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18ba1adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18b9fa0; }
    goto L_18ba1b3;
L_18ba1b3:
    R(11) = (R(4)+0x1b0ull);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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

void F_18ba200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_18ba200:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x1f8ull), 16);
    x1_ = XLD((R(1)+0x208ull), 8);
    x2_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)), x0_, 16);
    x4_ = XLD((R(0)+0xffffffffffffffa0ull), 8);
    XST((R(0)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x1_, 8);
    XST((R(0)+0xffffffffffffffc0ull), x1_, 8);
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x26cull), 4);
    x3_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_MULSS(&x3_, XLD((R(1)+0x28ull), 4));
    x7_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x5_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x30ull), 4));
    x8_ = x0_;
    x_MULSS(&x5_, XLD((R(1)+0x2cull), 4));
    x0_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = x3_;
    x_XORPS(&x0_, x2_);
    x_CVTSS2SD(&x1_, x0_);
    x0_ = x5_;
    x_XORPS(&x0_, x2_);
    x_ADDSD(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_CVTSS2SD(&x1_, x0_);
    x0_ = x6_;
    x_XORPS(&x0_, x2_);
    x_ADDSD(&x4_, x1_);
    x2_ = XLD((R(0)+0xffffffffffffffa8ull), 8);
    x_XORPS(&x1_, x1_);
    x_CVTSS2SD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x3_);
    x3_ = XLD((R(0)+0xffffffffffffffb8ull), 8);
    x_ADDSD(&x2_, x1_);
    x_ADDSD(&x8_, x0_);
    x_CVTPS2PD(&x1_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+0xffffffffffffffa8ull), x2_, 8);
    x2_ = XLD((R(0)+0xffffffffffffffc0ull), 8);
    x_ADDSD(&x2_, x1_);
    x1_ = XLD((R(0)+0xffffffffffffffa8ull), 8);
    x_CVTPS2PD(&x0_, x5_);
    XST((R(0)+0xffffffffffffffc0ull), x2_, 8);
    x_ADDSD(&x3_, x0_);
    x0_ = x7_;
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_UNPCKLPD(&x0_, x4_);
    XST((R(2)), x0_, 16);
    x0_ = x8_;
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = XLD((R(0)+0xffffffffffffffc0ull), 8);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKLPD(&x0_, x3_);
    XST((R(2)+0x18ull), x0_, 16);
    XST((R(2)+0x28ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x268ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_18ba330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18ba330:
    R(0) = (uint32_t)(LD32((R(1)+0x270ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18ba340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18ba340:
    x0_ = XLD((R(1)+0x38ull), 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ba350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18ba350:
    x3_ = XLD((R(1)+0x268ull), 4);
    R(0) = R(2);
    x_ADDSS(&x3_, XLD((R(1)+0x38ull), 4));
    x0_ = XLD((R(1)+0x1f8ull), 16);
    x1_ = XLD((R(1)+0x208ull), 8);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x1_, 8);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    x2_ = x3_;
    x1_ = XLD((R(2)), 8);
    x_MULSS(&x2_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x30ull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x2_);
    XST((R(2)), x1_, 8);
    x1_ = XLD((R(2)+0x8ull), 8);
    x_SUBSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x3_);
    XST((R(2)+0x8ull), x1_, 8);
    x1_ = XLD((R(2)+0x10ull), 8);
    x_SUBSD(&x1_, x0_);
    XST((R(2)+0x10ull), x1_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_18ba3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18ba3c0:
    x3_ = XLD((R(1)+0x268ull), 4);
    R(0) = R(2);
    x_ADDSS(&x3_, XLD((R(1)+0x38ull), 4));
    x0_ = XLD((R(1)+0x1f8ull), 16);
    x1_ = XLD((R(1)+0x208ull), 8);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(1)+0x26cull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = XLD((R(2)), 8);
    x_ADDSS(&x3_, x0_);
    x0_ = x3_;
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x30ull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x2_);
    XST((R(2)), x1_, 8);
    x1_ = XLD((R(2)+0x8ull), 8);
    x_SUBSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x3_);
    XST((R(2)+0x8ull), x1_, 8);
    x1_ = XLD((R(2)+0x10ull), 8);
    x_SUBSD(&x1_, x0_);
    XST((R(2)+0x10ull), x1_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_18ba450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18ba450:
    x0_ = XLD((R(1)+0x270ull), 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ba460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18ba460:
    x0_ = XLD((R(1)+0x268ull), 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ba470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18ba470:
    x0_ = XLD((R(1)+0x260ull), 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ba480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18ba480:
    x0_ = XLD((R(1)+0x264ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x0_, XLD((R(1)+0x260ull), 4));
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ba4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18ba4a0:
    x0_ = XLD((R(1)+0x26cull), 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ba4b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x8_ = c->x[8];
L_18ba4b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x70ull), x8_, 16);
    R(7) = R(2);
    R(2) = (R(4)+0x38ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ba4d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5];  }
    x8_ = XLDS((R(4)+0x50ull), 8);
    x3_ = XLDS((R(4)+0x60ull), 8);
    x2_ = x8_;
    x_ADDSD(&x2_, XLDS((R(4)+0x38ull), 8));
    x5_ = XLDS((R(4)+0x58ull), 8);
    x0_ = XLDS((R(4)+0x48ull), 8);
    x1_ = XLDS((R(4)+0x40ull), 8);
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x8_, XLDS((R(4)+0x38ull), 8));
    x_SUBSD(&x3_, XLDS((R(4)+0x48ull), 8));
    x_ADDSD(&x1_, x5_);
    x_SUBSD(&x5_, XLDS((R(4)+0x40ull), 8));
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = x2_;
    x2_ = XLDS(0x1d29af0ull, 16);
    x_CVTPD2PS(&x3_, x3_);
    x_UNPCKLPD(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 8);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 8);
    x1_ = XLD((R(7)+0x10ull), 8);
    x0_ = XLD((R(7)), 16);
    x_MULSD(&x1_, x2_);
    x_MULPD(&x0_, x2_);
    XST((R(7)+0x10ull), x1_, 8);
    XST((R(7)), x0_, 16);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_CVTPD2PS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x_CVTPD2PS(&x2_, x5_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(7)+0x18ull), x1_, 4);
    x_MULSS(&x3_, x0_);
    XST((R(7)+0x1cull), x2_, 4);
    XST((R(7)+0x20ull), x3_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    R(3) = LDS64((R(4)+0x90ull));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[8] = x8_; return;
}

void F_18ba5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18ba5c0:
    R(0) = (R(1)+0x1f8ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18ba5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18ba5d0:
    R(0) = (R(1)+0xfffffffffffffff8ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18ba5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_18ba5e0:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_18b16b0(c); return;
}

void F_18ba5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_18ba5f0:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_18b1770(c); return;
}

void F_18ba600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18ba600:
    x0_ = XLD((R(1)+0x3cull), 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ba610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18ba610:
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18ba630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_18ba630:
    x3_ = XLD((R(1)+0x260ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x4_ = XLD((R(1)+0x264ull), 4);
    x5_ = XLD((R(1)+0x268ull), 4);
    x0_ = XLD((R(1)+0x1f0ull), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x200ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = XLD((R(2)+0x8ull), 8);
    x2_ = XLD((R(2)), 8);
    x_CVTPS2PD(&x0_, x3_);
    x_SUBSD(&x2_, x0_);
    x_CVTPS2PD(&x0_, x4_);
    XST((R(2)), x2_, 8);
    x_SUBSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x5_);
    XST((R(2)+0x8ull), x1_, 8);
    x1_ = XLD((R(2)+0x10ull), 8);
    x_SUBSD(&x1_, x0_);
    XST((R(2)+0x10ull), x1_, 8);
    x0_ = XLD((R(1)+0x1f0ull), 16);
    XST((R(2)+0x18ull), x0_, 16);
    x1_ = XLD((R(1)+0x200ull), 8);
    XST((R(2)+0x28ull), x1_, 8);
    x_CVTPS2PD(&x0_, x3_);
    x_CVTPS2PD(&x1_, x4_);
    x_ADDSD(&x0_, XLD((R(2)+0x18ull), 8));
    x_ADDSD(&x1_, XLD((R(2)+0x20ull), 8));
    XST((R(2)+0x18ull), x0_, 8);
    x_CVTPS2PD(&x0_, x5_);
    XST((R(2)+0x20ull), x1_, 8);
    x_ADDSD(&x0_, XLD((R(2)+0x28ull), 8));
    XST((R(2)+0x28ull), x0_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_18ba6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_18ba6e0:
    x4_ = XLD((R(1)+0x260ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x3_ = XLD((R(1)+0x264ull), 4);
    x0_ = XLD((R(1)+0x1f0ull), 16);
    x_MULSS(&x3_, XLDS(0x1f6da9cull, 4));
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x200ull), 8);
    x_ADDSS(&x3_, x4_);
    XST((R(2)+0x10ull), x1_, 8);
    x1_ = XLD((R(2)+0x8ull), 8);
    x2_ = XLD((R(2)), 8);
    x_CVTPS2PD(&x0_, x4_);
    x_SUBSD(&x2_, x0_);
    x_CVTPS2PD(&x0_, x3_);
    XST((R(2)), x2_, 8);
    x_SUBSD(&x1_, x0_);
    x_CVTPS2PD(&x0_, x4_);
    XST((R(2)+0x8ull), x1_, 8);
    x1_ = XLD((R(2)+0x10ull), 8);
    x_SUBSD(&x1_, x0_);
    XST((R(2)+0x10ull), x1_, 8);
    x0_ = XLD((R(1)+0x1f0ull), 16);
    XST((R(2)+0x18ull), x0_, 16);
    x1_ = XLD((R(1)+0x200ull), 8);
    XST((R(2)+0x28ull), x1_, 8);
    x_CVTPS2PD(&x0_, x4_);
    x_CVTPS2PD(&x1_, x3_);
    x_ADDSD(&x0_, XLD((R(2)+0x18ull), 8));
    x_ADDSD(&x1_, XLD((R(2)+0x20ull), 8));
    XST((R(2)+0x18ull), x0_, 8);
    x_CVTPS2PD(&x0_, x4_);
    XST((R(2)+0x20ull), x1_, 8);
    x_ADDSD(&x0_, XLD((R(2)+0x28ull), 8));
    XST((R(2)+0x28ull), x0_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_18ba790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18ba790:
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
    if (CC_NE(&F)) { goto L_18ba7b9; }
    goto L_18ba7b4;
L_18ba7b4:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18ba7c0;
L_18ba7b9:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba7dd; }
    goto L_18ba7c0;
L_18ba7c0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18ba7d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18aea30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18ba7df;
L_18ba7dd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18ba7df;
L_18ba7df:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18ba809; }
    goto L_18ba7f1;
L_18ba7f1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba7fc; }
    goto L_18ba7f6;
L_18ba7f6:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_18ba7fc;
L_18ba7fc:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18ba807ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18ba7f1; }
    goto L_18ba809;
L_18ba809:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba81b; }
    goto L_18ba815;
L_18ba815:
    R(0) = LD64((R(6)));
    ST64((R(1)), R(0));
    goto L_18ba81b;
L_18ba81b:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18ba83b; }
    goto L_18ba824;
L_18ba824:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba83b; }
    goto L_18ba829;
L_18ba829:
    R(4) -= 8; STS64(R(4), 0x18ba82eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ba83bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18ba83b;
L_18ba83b:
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

void F_18ba870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18ba870:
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
    if (CC_NE(&F)) { goto L_18ba899; }
    goto L_18ba894;
L_18ba894:
    R(6) = (uint32_t)((R(0)+0x1ull));
    goto L_18ba8a0;
L_18ba899:
    R(6) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba8bd; }
    goto L_18ba8a0;
L_18ba8a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18ba8b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18aee90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_18ba8bf;
L_18ba8bd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18ba8bf;
L_18ba8bf:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18ba906; }
    goto L_18ba8d4;
L_18ba8d4:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba8f9; }
    goto L_18ba8d9;
L_18ba8d9:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 8);
    XST((R(0)+0x30ull), x1_, 8);
    goto L_18ba8f9;
L_18ba8f9:
    { uint64_t a_ = R(0), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18ba904ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18ba8d4; }
    goto L_18ba906;
L_18ba906:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18ba933; }
    goto L_18ba912;
L_18ba912:
    x0_ = XLD((R(5)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 8);
    XST((R(1)+0x30ull), x1_, 8);
    goto L_18ba933;
L_18ba933:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18ba953; }
    goto L_18ba93c;
L_18ba93c:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ba953; }
    goto L_18ba941;
L_18ba941:
    R(4) -= 8; STS64(R(4), 0x18ba946ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ba953ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18ba953;
L_18ba953:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(5) = LDS64((R(4)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18ba980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18ba980:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0xcull)));
    R(5) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18ba9ac; }
    goto L_18ba9a5;
L_18ba9a5:
    R(6) = (uint32_t)(0x1ull);
    goto L_18ba9b0;
L_18ba9ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18ba9cd; }
    goto L_18ba9b0;
L_18ba9b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18ba9c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18aef30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_18ba9cf;
L_18ba9cd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18ba9cf;
L_18ba9cf:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18ba9e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18b0720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18baa2b; }
    goto L_18ba9f0;
L_18ba9f0:
    x0_ = XLD((R(5)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 8);
    XST((R(1)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x2cull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_18baa2b;
L_18baa2b:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18baa4b; }
    goto L_18baa31;
L_18baa31:
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18baa4b; }
    goto L_18baa39;
L_18baa39:
    R(4) -= 8; STS64(R(4), 0x18baa3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18baa4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18baa4b;
L_18baa4b:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(5) = LDS64((R(4)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18baa80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_18baa80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x260ull));
    R(3) = R(1);
    { uint64_t a_ = LD8((R(0)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18baaa5; }
    goto L_18baa99;
L_18baa99:
    R(1) = LD64((R(1)+0x258ull));
    R(4) -= 8; STS64(R(4), 0x18baaa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    goto L_18baaa5;
L_18baaa5:
    R(1) = (R(3)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18baaaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_18c2ad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = LD64((R(3)+0x260ull));
    { uint64_t a_ = LD8((R(0)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18baacf; }
    goto L_18baabe;
L_18baabe:
    R(1) = LD64((R(3)+0x258ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_18fd2f0(c); return;
L_18baacf:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_18baae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18baae0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)+0x4ull), 4);
    R(0) = R(1);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_ADDSS(&x5_, x5_);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x7_, x7_);
    x8_ = XLD((R(8)), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x8_, x8_);
    x9_ = XLD((R(2)+0x2cull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x9_;
    x10_ = XLD((R(2)+0x34ull), 4);
    x3_ = x9_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x6_ = x10_;
    x11_ = XLD((R(2)+0x30ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    R(11) = (R(11));
    x12_ = XLD((R(2)+0x10ull), 8);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x1_ = x11_;
    x13_ = XLD((R(2)+0x18ull), 8);
    x2_ = x11_;
    x14_ = XLD((R(2)+0x28ull), 4);
    x15_ = XLD((R(2)+0x20ull), 8);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_CVTPD2PS(&x12_, x12_);
    x_ADDSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_CVTPD2PS(&x13_, x13_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x4_, x1_);
    x1_ = x14_;
    x_CVTPD2PS(&x15_, x15_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x11_, x4_);
    x0_ = x14_;
    x_MULSS(&x14_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x9_;
    x_MULSS(&x9_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SUBSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x14_, x9_);
    x_MULSS(&x6_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x3_, x12_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x14_, x10_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x14_, x6_);
    XST((R(1)), x3_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x14_, x11_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x14_, x15_);
    x_ADDSS(&x2_, x13_);
    XST((R(1)+0x8ull), x14_, 4);
    XST((R(1)+0x4ull), x2_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18bac90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18bac90:
    STS64((R(4)+0x10ull), R(3));
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(4)+0xc0ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(7) = R(1);
    STS32((R(4)+0xc0ull), 0x9fc0ull);
    R(1) = (R(4)+0x60ull);
    R(6) = R(8);
    R(5) = R(2);
    c->mxcsr = (uint32_t)LD32((R(4)+0xc0ull));
    R(4) -= 8; STS64(R(4), 0x18bacdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18ad020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0xf0ull));
    R(1) = (R(7)+0x8ull);
    STS8((R(4)+0x40ull), 0x0ull);
    R(9) = R(6);
    x0_ = XLD((R(7)+0x1f8ull), 16);
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    x1_ = XLD((R(7)+0x208ull), 8);
    R(2) = R(5);
    R(0) = LDS64((R(4)+0xe8ull));
    x2_ = XLD((R(7)+0x270ull), 4);
    XSTS((R(4)+0x68ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    x0_ = XLD((R(7)+0x26cull), 4);
    XSTS((R(4)+0x78ull), x1_, 8);
    x1_ = XLD((R(7)+0x268ull), 4);
    XSTS((R(4)+0x8cull), x0_, 4);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    XSTS((R(4)+0x88ull), x1_, 4);
    XSTS((R(4)+0x80ull), x1_, 4);
    x1_ = XLDS((R(4)+0xd8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x90ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18bad81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18baee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x18bad8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18ad440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = R(5);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0xc0ull));
    R(3) = LDS64((R(4)+0xc8ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18badc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18badc0:
    STS64((R(4)+0x10ull), R(3));
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(4)+0xa0ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(7) = R(1);
    STS32((R(4)+0xa0ull), 0x9fc0ull);
    R(1) = (R(4)+0x50ull);
    R(6) = R(8);
    R(5) = R(2);
    c->mxcsr = (uint32_t)LD32((R(4)+0xa0ull));
    R(4) -= 8; STS64(R(4), 0x18bae0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18ad050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(7)+0x270ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(7)+0x8ull);
    R(9) = R(6);
    R(8) = (R(4)+0x50ull);
    x0_ = XLD((R(7)+0x1f8ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(2) = R(5);
    x2_ = XLD((R(7)+0x268ull), 4);
    x1_ = XLD((R(7)+0x208ull), 8);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    XSTS((R(4)+0x58ull), x0_, 16);
    STS64((R(4)+0x38ull), R(0));
    x0_ = XLD((R(7)+0x26cull), 4);
    R(0) = LDS64((R(4)+0xc8ull));
    XSTS((R(4)+0x7cull), x0_, 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x68ull), x1_, 8);
    x1_ = XLDS((R(4)+0xb8ull), 4);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x78ull), x2_, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(4)+0xc0ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18baeacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18baee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x18baeb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18ad450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = R(5);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0xa0ull));
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18baee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18baee0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x2b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe0ull), R(3));
    R(14) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(3) = R(9);
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    R(6) = R(8);
    ST64((R(0)+0xffffffffffffffc8ull), R(12));
    ST64((R(0)+0xffffffffffffffc0ull), R(13));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    R(0) = LD64((R(1)+0x258ull));
    R(0) = (uint32_t)(LD8((R(0)+0xc8ull)));
    ST8((R(5)+0x1e8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18baf58; }
    goto L_18baf4c;
L_18baf4c:
    R(1) = LD64((R(1)+0x250ull));
    R(4) -= 8; STS64(R(4), 0x18baf58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18baf58;
L_18baf58:
    R(0) = LD64((R(14)+0x258ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0x1f8ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    ST8((R(5)+0x1f8ull), (uint64_t)(uint8_t)R(12));
    x_ADDSD(&x0_, XLD((R(14)+0x230ull), 8));
    XST((R(14)+0x230ull), x0_, 8);
    R(1) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST64((R(14)+0x68ull), R(1));
    ST32((R(14)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    ST32((R(14)+0x180ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x184ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    ST32((R(14)+0x188ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    ST32((R(14)+0x18cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1cull)));
    ST32((R(14)+0x190ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    ST32((R(14)+0x194ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x24ull)));
    ST32((R(14)+0x198ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    ST32((R(14)+0x19cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2cull)));
    ST32((R(14)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(14)+0x1a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x34ull)));
    ST32((R(14)+0x1a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(14)+0x1acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(14)+0x1b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x40ull)));
    ST32((R(14)+0x1b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x44ull)));
    ST8((R(14)+0x1b8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x45ull)));
    ST8((R(14)+0x1b9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x46ull)));
    ST8((R(14)+0x1baull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x47ull)));
    ST8((R(14)+0x1bbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x48ull)));
    ST8((R(14)+0x1bcull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(14)+0x1d4ull)), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0x1d4ull), r_);
    }
    ST64((R(5)+0x50ull), R(1));
    R(1) = LD64((R(14)+0x258ull));
    x0_ = XLD((R(1)+0xc0ull), 4);
    x_MULSS(&x0_, x0_);
    XST((R(14)+0x1b4ull), x0_, 4);
    R(0) = (uint32_t)(LD8((R(1)+0xc4ull)));
    ST8((R(14)+0x1b8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0xc5ull)));
    ST8((R(14)+0x1baull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0xc6ull)));
    ST8((R(14)+0x1bbull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(14)+0x258ull));
    R(1) = (uint32_t)(LD8((R(0)+0xc7ull)));
    ST8((R(14)+0x1bcull), (uint64_t)(uint8_t)R(1));
    ST64((R(14)+0x1ccull), R(12));
    x0_ = XLD((R(3)), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x214ull), 4));
    x1_ = XLD((R(14)+0x218ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(14)+0x21cull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    ST64((R(14)+0x214ull), R(12));
    ST32((R(14)+0x21cull), (uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(14)+0x128ull));
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb1e8; }
    goto L_18bb135;
L_18bb135:
    { uint64_t a_ = LD64((R(14)+0x110ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb1e8; }
    goto L_18bb142;
L_18bb142:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x18bb14bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb198; }
    goto L_18bb154;
L_18bb154:
    goto L_18bb160;
L_18bb160:
    R(1) = LD64((R(14)+0x128ull));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0xffffffffffffffa0ull), R(12));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18bb181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = LD64((R(14)+0x110ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb254; }
    goto L_18bb192;
L_18bb192:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bb196ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb160; }
    goto L_18bb198;
L_18bb198:
    { uint64_t a_ = LD8((R(14)+0x130ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb1b9; }
    goto L_18bb1a1;
L_18bb1a1:
    R(2) = LD64((R(14)+0x128ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb1b9; }
    goto L_18bb1ad;
L_18bb1ad:
    R(1) = LD64((R(14)+0x138ull));
    R(4) -= 8; STS64(R(4), 0x18bb1b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb1b9;
L_18bb1b9:
    ST64((R(14)+0x128ull), R(12));
    { uint64_t a_ = LD8((R(14)+0x118ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb1e1; }
    goto L_18bb1c9;
L_18bb1c9:
    R(2) = LD64((R(14)+0x110ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb1e1; }
    goto L_18bb1d5;
L_18bb1d5:
    R(1) = LD64((R(14)+0x120ull));
    R(4) -= 8; STS64(R(4), 0x18bb1e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb1e1;
L_18bb1e1:
    ST64((R(14)+0x110ull), R(12));
    goto L_18bb1e8;
L_18bb1e8:
    R(7) = LD64((R(5)+0x200ull));
    goto L_18bb1ef;
L_18bb1ef:
    R(3) = LD64((R(5)+0x208ull));
    { uint64_t a_ = LD64((R(14)+0x110ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bb347; }
    goto L_18bb203;
L_18bb203:
    { uint64_t a_ = LD32((R(14)+0x140ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bb21f; }
    goto L_18bb20d;
L_18bb20d:
    R(9) = (R(14)+0x20ull);
    R(8) = R(3);
    R(2) = R(7);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18bb21full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b9440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb21f;
L_18bb21f:
    { uint64_t a_ = LD64((R(14)+0x110ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bb347; }
    goto L_18bb22c;
L_18bb22c:
    { uint64_t a_ = LD32((R(14)+0x140ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bb347; }
    goto L_18bb23a;
L_18bb23a:
    ST8((R(14)+0x249ull), (uint64_t)(uint8_t)R(12));
    ST64((R(14)+0x208ull), R(12));
    ST32((R(14)+0x210ull), (uint64_t)(uint32_t)R(12));
    goto L_18bb365;
L_18bb254:
    R(1) = LD64((R(14)+0x128ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18bb261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x220ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb2bf; }
    goto L_18bb26a;
L_18bb26a:
    { uint64_t a_ = LD8((R(14)+0x118ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb28b; }
    goto L_18bb273;
L_18bb273:
    R(2) = LD64((R(14)+0x110ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb28b; }
    goto L_18bb27f;
L_18bb27f:
    R(1) = LD64((R(14)+0x120ull));
    R(4) -= 8; STS64(R(4), 0x18bb28bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb28b;
L_18bb28b:
    ST64((R(14)+0x110ull), R(12));
    { uint64_t a_ = LD8((R(14)+0x130ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb2b3; }
    goto L_18bb29b;
L_18bb29b:
    R(2) = LD64((R(14)+0x128ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb2b3; }
    goto L_18bb2a7;
L_18bb2a7:
    R(1) = LD64((R(14)+0x138ull));
    R(4) -= 8; STS64(R(4), 0x18bb2b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb2b3;
L_18bb2b3:
    ST64((R(14)+0x128ull), R(12));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bb2baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb1e8;
L_18bb2bf:
    R(1) = LD64((R(14)+0x110ull));
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18bb2d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bb2d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb26a; }
    goto L_18bb2d8;
L_18bb2d8:
    R(7) = LD64((R(5)+0x200ull));
    R(1) = R(14);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x18bb2eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b8d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bb2ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb1ef; }
    goto L_18bb2f2;
L_18bb2f2:
    { uint64_t a_ = LD8((R(14)+0x118ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb313; }
    goto L_18bb2fb;
L_18bb2fb:
    R(2) = LD64((R(14)+0x110ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb313; }
    goto L_18bb307;
L_18bb307:
    R(1) = LD64((R(14)+0x120ull));
    R(4) -= 8; STS64(R(4), 0x18bb313ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb313;
L_18bb313:
    ST64((R(14)+0x110ull), R(12));
    { uint64_t a_ = LD8((R(14)+0x130ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb33b; }
    goto L_18bb323;
L_18bb323:
    R(2) = LD64((R(14)+0x128ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb33b; }
    goto L_18bb32f;
L_18bb32f:
    R(1) = LD64((R(14)+0x138ull));
    R(4) -= 8; STS64(R(4), 0x18bb33bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb33b;
L_18bb33b:
    ST64((R(14)+0x128ull), R(12));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bb342ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb1ef;
L_18bb347:
    R(9) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(3));
    R(8) = (R(14)+0x20ull);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18bb35full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18c0ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8((R(5)+0x1f8ull), (uint64_t)(uint8_t)R(0));
    goto L_18bb365;
L_18bb365:
    R(1) = LD64((R(14)+0x258ull));
    R(2) = LD64((R(1)));
    R(12) = (R(1)+0x28ull);
    R(13) = (R(1)+0x38ull);
    ST64((R(5)+0x60ull), R(12));
    R(15) = (R(1)+0x48ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(13));
    R(6) = (R(1)+0x58ull);
    ST64((R(5)+0x58ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18bb392ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(14)+0x258ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18bb3a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_804d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(3));
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb597; }
    goto L_18bb3b9;
L_18bb3b9:
    goto L_18bb3c0;
L_18bb3c0:
    R(1) = LD64((R(1)));
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb579; }
    goto L_18bb3d0;
L_18bb3d0:
    R(0) = LD64((R(5)+0x200ull));
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb41b; }
    goto L_18bb3de;
L_18bb3de:
    R(7) = LD64((R(0)+0x18ull));
    R(0) = LD64((R(1)));
    R(6) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18bb3ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = LD64((R(14)));
    R(1) = R(14);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18bb3f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = R(3);
    R(1) = R(7);
    R(2) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(6)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18bb403ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb579; }
    goto L_18bb413;
L_18bb413:
    R(6) = LD64((R(5)+0xffffffffffffffa0ull));
    R(1) = LD64((R(5)+0xffffffffffffffa8ull));
    goto L_18bb41b;
L_18bb41b:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bb4de; }
    goto L_18bb426;
L_18bb426:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; STS64(R(4), 0x18bb433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    R(1) = (uint32_t)(LD32((R(13)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb451; }
    goto L_18bb443;
L_18bb443:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18bb44full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb496;
L_18bb451:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(13))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18bb492; }
    goto L_18bb45b;
L_18bb45b:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 16);
    XST((R(1)+0x10ull), x1_, 8);
    x1_ = XLD((R(5)+0xcull), 4);
    XST((R(1)+0x18ull), x0_, 16);
    x0_ = XLD((R(5)+0x8ull), 4);
    XST((R(1)+0x28ull), x0_, 4);
    x0_ = XLD((R(5)+0x10ull), 4);
    XST((R(1)+0x30ull), x0_, 4);
    XST((R(1)+0x2cull), x1_, 4);
    goto L_18bb492;
L_18bb492:
    { uint64_t a_ = LD32((R(13)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x8ull), r_);
    }
    goto L_18bb496;
L_18bb496:
    R(0) = (uint32_t)(LD32((R(12)+0xcull)));
    R(1) = (uint32_t)(LD32((R(12)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(5)+0xffffffffffffffa8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb4c4; }
    goto L_18bb4b3;
L_18bb4b3:
    R(2) = (R(5)+0xffffffffffffffa8ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x18bb4bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb579;
L_18bb4c4:
    R(0) = LD64((R(12)));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb4d4; }
    goto L_18bb4d1;
L_18bb4d1:
    ST64((R(8)), R(2));
    goto L_18bb4d4;
L_18bb4d4:
    { uint64_t a_ = LD32((R(12)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(12)+0x8ull), r_);
    }
    goto L_18bb579;
L_18bb4de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bb579; }
    goto L_18bb4e7;
L_18bb4e7:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; STS64(R(4), 0x18bb4f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb510; }
    goto L_18bb502;
L_18bb502:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18bb50eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb53d;
L_18bb510:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18bb53a; }
    goto L_18bb519;
L_18bb519:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(5)), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(5)+0x10ull), 8);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x30ull), x1_, 8);
    goto L_18bb53a;
L_18bb53a:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18bb53d;
L_18bb53d:
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(5)+0xffffffffffffffa8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb566; }
    goto L_18bb558;
L_18bb558:
    R(2) = (R(5)+0xffffffffffffffa8ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x18bb564ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb579;
L_18bb566:
    R(0) = LD64((R(15)));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb575; }
    goto L_18bb572;
L_18bb572:
    ST64((R(8)), R(2));
    goto L_18bb575;
L_18bb575:
    { uint64_t a_ = LD32((R(15)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(15)+0x8ull), r_);
    }
    goto L_18bb579;
L_18bb579:
    R(1) = LD64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(6) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(3));
    ST64((R(5)+0xffffffffffffffc8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bb591ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb3c0; }
    goto L_18bb597;
L_18bb597:
    R(0) = LD64((R(5)+0x208ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x12_, x12_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbb24; }
    goto L_18bb5ad;
L_18bb5ad:
    R(2) = R(0);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (uint32_t)(LD32((R(0)+0x10ull)));
    XSTS((R(4)+0x240ull), x9_, 16);
    XSTS((R(4)+0x220ull), x11_, 16);
    x11_ = XLDS(0x1f6db88ull, 4);
    STS32((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb840; }
    goto L_18bb5e2;
L_18bb5e2:
    R(14) = LD64((R(5)+0x50ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x230ull), x10_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x10_ = XLDS(0x1f70010ull, 4);
    R(15) = R(2);
    goto L_18bb600;
L_18bb600:
    R(7) = LD64((R(15)+0x8ull));
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    R(1) = (uint32_t)(LD32((R(13)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x2_ = XLD((R(3)+R(7)+0x28ull), 8);
    x3_ = XLD((R(3)+R(7)+0x40ull), 4);
    x4_ = XLD((R(3)+R(7)+0x44ull), 4);
    x5_ = XLD((R(3)+R(7)+0x48ull), 4);
    x6_ = XLD((R(3)+R(7)+0x30ull), 4);
    x7_ = XLD((R(3)+R(7)+0x34ull), 4);
    x8_ = XLD((R(3)+R(7)+0x38ull), 4);
    x9_ = XLD((R(3)+R(7)+0x3cull), 4);
    XST((R(5)+0xfffffffffffffff8ull), x3_, 4);
    XST((R(5)+0xfffffffffffffffcull), x4_, 4);
    XST((R(5)), x5_, 4);
    XST((R(5)+0x4ull), x6_, 4);
    XST((R(5)+0x8ull), x7_, 4);
    XST((R(5)+0xcull), x8_, 4);
    XST((R(5)+0x10ull), x9_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 8);
    x0_ = XLD((R(3)+R(7)+0x18ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb687; }
    goto L_18bb679;
L_18bb679:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18bb685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb6c2;
L_18bb687:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(13))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18bb6be; }
    goto L_18bb691;
L_18bb691:
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x2_, 8);
    XST((R(1)+0x18ull), x3_, 4);
    XST((R(1)+0x1cull), x4_, 4);
    XST((R(1)+0x20ull), x5_, 4);
    XST((R(1)+0x24ull), x6_, 4);
    XST((R(1)+0x28ull), x7_, 4);
    XST((R(1)+0x2cull), x8_, 4);
    XST((R(1)+0x30ull), x9_, 4);
    goto L_18bb6be;
L_18bb6be:
    { uint64_t a_ = LD32((R(13)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x8ull), r_);
    }
    goto L_18bb6c2;
L_18bb6c2:
    R(2) = (uint32_t)(LDS16((R(4)+0x70ull)));
    R(0) = (uint32_t)(LD32((R(12)+0xcull)));
    R(1) = (uint32_t)(LD32((R(12)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb6f3; }
    goto L_18bb6e5;
L_18bb6e5:
    R(2) = (R(5)+0xffffffffffffffa8ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x18bb6f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb708;
L_18bb6f3:
    R(0) = LD64((R(12)));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb703; }
    goto L_18bb700;
L_18bb700:
    ST64((R(8)), R(2));
    goto L_18bb703;
L_18bb703:
    { uint64_t a_ = LD32((R(12)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(12)+0x8ull), r_);
    }
    goto L_18bb708;
L_18bb708:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb80e; }
    goto L_18bb711;
L_18bb711:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffc0ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb80e; }
    goto L_18bb71b;
L_18bb71b:
    x1_ = XLDS(0x1f6f840ull, 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x4ull), 0x3f800000ull);
    x_XORPS(&x0_, x0_);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(2) = (uint32_t)(0xff00ffffull);
    x0_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x30ull), x0_, 16);
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    ST32((R(5)), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x20ull), x1_, 16);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    ST64((R(5)+0x48ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18bb770ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+R(7)+0x18ull), 8);
    R(2) = (R(4)+0x78ull);
    x3_ = XLD((R(3)+R(7)+0x20ull), 8);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x4_ = XLD((R(3)+R(7)+0x28ull), 8);
    x0_ = XLD((R(3)+R(7)+0x30ull), 16);
    x_CVTPD2PS(&x2_, x2_);
    x_CVTPD2PS(&x3_, x3_);
    x_CVTPD2PS(&x4_, x4_);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    XST((R(5)+0xffffffffffffff8cull), x3_, 4);
    XST((R(5)+0xffffffffffffff90ull), x4_, 4);
    XSTS((R(4)+0x78ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18bb7b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a79630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(3)+R(7)+0x40ull), 4);
    R(2) = (R(4)+0x78ull);
    x3_ = XLD((R(3)+R(7)+0x44ull), 4);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x2_ = XLD((R(3)+R(7)+0x48ull), 4);
    x0_ = x4_;
    x_XORPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffff84ull), x4_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x1_ = x3_;
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff88ull), x3_, 4);
    x_XORPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    x_XORPS(&x1_, x10_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    ST8((R(5)+0xffffffffffffff90ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x18bb80eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a78fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb80e;
L_18bb80e:
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bb81eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb600; }
    goto L_18bb824;
L_18bb824:
    R(14) = LD64((R(5)+0x1d0ull));
    R(15) = LD64((R(5)+0x58ull));
    R(6) = LD64((R(5)+0xffffffffffffffa0ull));
    R(2) = LD64((R(5)+0xffffffffffffffc8ull));
    x10_ = XLDS((R(4)+0x230ull), 16);
    goto L_18bb840;
L_18bb840:
    R(3) = LD64((R(5)+0x208ull));
    STS32((R(4)+0x70ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbb12; }
    goto L_18bb85a;
L_18bb85a:
    R(12) = LD64((R(5)+0x50ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LD64((R(5)+0x208ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18bb870;
L_18bb870:
    R(7) = LD64((R(13)+0x18ull));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x9_ = XLD((R(3)+R(7)+0x3cull), 4);
    x0_ = XLD((R(3)+R(7)+0x30ull), 4);
    x2_ = x9_;
    x8_ = XLD((R(3)+R(7)+0x38ull), 4);
    x3_ = x0_;
    x1_ = XLD((R(3)+R(7)+0x34ull), 4);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x9_);
    x7_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(3)+R(7)+0x20ull), 8);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x9_, x11_);
    x3_ = XLD((R(3)+R(7)+0x18ull), 8);
    x_SUBSS(&x8_, x1_);
    x1_ = XLD((R(3)+R(7)+0x28ull), 8);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(3)+R(7)+0x40ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_CVTPS2PD(&x0_, x9_);
    x_SUBSD(&x3_, x0_);
    x_CVTPS2PD(&x0_, x7_);
    x_SUBSD(&x2_, x0_);
    x_CVTPS2PD(&x0_, x8_);
    x_SUBSD(&x1_, x0_);
    x0_ = x3_;
    x_UNPCKLPD(&x0_, x2_);
    x3_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff88ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 8);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 8);
    x_CVTPS2PD(&x0_, x8_);
    x_CVTPS2PD(&x2_, x9_);
    x_ADDSD(&x0_, XLD((R(3)+R(7)+0x28ull), 8));
    x_ADDSD(&x2_, XLD((R(3)+R(7)+0x18ull), 8));
    x_CVTPS2PD(&x1_, x7_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 8);
    x0_ = x2_;
    x_ADDSD(&x1_, XLD((R(3)+R(7)+0x20ull), 8));
    x_UNPCKLPD(&x0_, x1_);
    x1_ = XLD((R(3)+R(7)+0x44ull), 4);
    XST((R(5)+0x10ull), x1_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 8);
    XST((R(5)+0x8ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb98a; }
    goto L_18bb97c;
L_18bb97c:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18bb988ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb9b3;
L_18bb98a:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_18bb9b0; }
    goto L_18bb993;
L_18bb993:
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = XLD((R(5)), 16);
    XST((R(1)), x3_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(5)+0x10ull), 8);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x30ull), x1_, 8);
    goto L_18bb9b0;
L_18bb9b0:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18bb9b3;
L_18bb9b3:
    R(2) = (uint32_t)(LDS16((R(4)+0x70ull)));
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0x208ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bb9e8; }
    goto L_18bb9d7;
L_18bb9d7:
    R(2) = (R(5)+0x208ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x18bb9e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ba790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bb9fb;
L_18bb9e8:
    R(0) = LD64((R(15)));
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bb9f7; }
    goto L_18bb9f4;
L_18bb9f4:
    ST64((R(8)), R(2));
    goto L_18bb9f7;
L_18bb9f7:
    { uint64_t a_ = LD32((R(15)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(15)+0x8ull), r_);
    }
    goto L_18bb9fb;
L_18bb9fb:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbae8; }
    goto L_18bba04;
L_18bba04:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffc0ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbae8; }
    goto L_18bba0e;
L_18bba0e:
    x1_ = XLDS(0x1f6f840ull, 16);
    R(1) = (R(5)+0x80ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xa4ull), 0x3f800000ull);
    x_XORPS(&x0_, x0_);
    ST64((R(5)+0x80ull), R(0));
    XST((R(5)+0x90ull), x0_, 16);
    R(2) = (uint32_t)(0xff00ffffull);
    x0_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xd0ull), x0_, 16);
    ST64((R(5)+0x88ull), R(0));
    ST32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xacull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xc0ull), x1_, 16);
    ST32((R(5)+0xe0ull), 0x3f800000ull);
    ST64((R(5)+0xe8ull), R(12));
    R(4) -= 8; STS64(R(4), 0x18bba87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a796c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+R(7)+0x18ull), 8);
    R(2) = (R(4)+0x78ull);
    x3_ = XLD((R(3)+R(7)+0x20ull), 8);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x4_ = XLD((R(3)+R(7)+0x28ull), 8);
    x0_ = XLD((R(3)+R(7)+0x30ull), 16);
    x_CVTPD2PS(&x2_, x2_);
    x_CVTPD2PS(&x3_, x3_);
    x_CVTPD2PS(&x4_, x4_);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    XST((R(5)+0xffffffffffffff8cull), x3_, 4);
    XST((R(5)+0xffffffffffffff90ull), x4_, 4);
    XSTS((R(4)+0x78ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18bbaccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+R(7)+0x40ull), 4);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(3)+R(7)+0x44ull), 4);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x18bbae8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a7ad50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bbae8;
L_18bbae8:
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = R(3), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18bbaf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18bb870; }
    goto L_18bbaff;
L_18bbaff:
    R(14) = LD64((R(5)+0x1d0ull));
    R(12) = LD64((R(5)+0x60ull));
    R(13) = LD64((R(5)+0xffffffffffffffd0ull));
    R(2) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_18bbb12;
L_18bbb12:
    x9_ = XLDS((R(4)+0x240ull), 16);
    x11_ = XLDS((R(4)+0x220ull), 16);
    goto L_18bbb24;
L_18bbb24:
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbb35; }
    goto L_18bbb2f;
L_18bbb2f:
    R(1) = LD64((R(13)));
    goto L_18bbb37;
L_18bbb35:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18bbb37;
L_18bbb37:
    ST64((R(5)+0xffffffffffffffe8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbb45; }
    goto L_18bbb3f;
L_18bbb3f:
    R(0) = LD64((R(12)));
    goto L_18bbb47;
L_18bbb45:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18bbb47;
L_18bbb47:
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbb5a; }
    goto L_18bbb55;
L_18bbb55:
    R(1) = LD64((R(6)));
    goto L_18bbb5c;
L_18bbb5a:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18bbb5c;
L_18bbb5c:
    ST64((R(5)), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbb69; }
    goto L_18bbb64;
L_18bbb64:
    R(0) = LD64((R(15)));
    goto L_18bbb6b;
L_18bbb69:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18bbb6b;
L_18bbb6b:
    R(1) = LD64((R(14)+0x220ull));
    R(9) = (R(5)+0xf0ull);
    R(7) = LD64((R(5)+0x1e0ull));
    R(8) = (R(5)+0x68ull);
    { uint64_t a_ = LD32((R(14)+0x1d4ull)), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0x1d4ull), r_);
    }
    R(13) = (uint32_t)(LD8((R(5)+0x1f8ull)));
    R(3) = (uint32_t)(LD8((R(5)+0x210ull)));
    x6_ = XLD((R(7)+0x8ull), 16);
    R(6) = LD64((R(5)+0x200ull));
    x7_ = XLD((R(7)+0x18ull), 8);
    x8_ = XLD((R(5)+0x1f0ull), 4);
    R(15) = LD64((R(5)+0x1d8ull));
    STS64((R(4)+0x68ull), R(1));
    ST64((R(5)+0x8ull), R(0));
    R(0) = LD64((R(5)+0x50ull));
    ST64((R(5)+0x70ull), R(0));
    R(0) = LD64((R(14)+0x258ull));
    { uint64_t a_ = R(0), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xf8ull), R(2));
    ST64((R(5)+0x78ull), R(0));
    R(2) = (R(5)+0x1f8ull);
    R(0) = (R(5)+0x1d0ull);
    ST64((R(5)+0x68ull), R(1));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (R(14)+0x68ull);
    R(0) = (R(5)+0x208ull);
    ST64((R(5)+0xf0ull), R(14));
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(3));
    STS64((R(4)+0x40ull), R(6));
    XSTS((R(4)+0x38ull), x8_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    ST8((R(15)), 0x0ull);
    ST64((R(5)+0x208ull), 0x0ull);
    ST64((R(5)+0x1d0ull), 0x0ull);
    XSTS((R(4)+0x78ull), x6_, 16);
    XST((R(5)+0xffffffffffffff88ull), x7_, 8);
    R(4) -= 8; STS64(R(4), 0x18bbc65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18bbf70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD8((R(0))));
    R(0) = (uint32_t)(LD32((R(14)+0x1d4ull)));
    ST8((R(15)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbd7a; }
    goto L_18bbc7a;
L_18bbc7a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x1d4ull), (uint64_t)(uint32_t)R(0));
    XST((R(7)+0x8ull), x6_, 16);
    XST((R(7)+0x18ull), x7_, 8);
    { uint64_t a_ = LD32((R(14)+0xcull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bbce3; }
    goto L_18bbc94;
L_18bbc94:
    x5_ = XLD((R(14)+0x24ull), 4);
    x3_ = XLD((R(14)+0x20ull), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x0_ = x3_;
    x4_ = XLD((R(14)+0x28ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x4_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x5_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x4_, 4);
    goto L_18bbd01;
L_18bbce3:
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    goto L_18bbd01;
L_18bbd01:
    R(0) = LD64((R(14)+0x220ull));
    R(9) = (R(5)+0xf0ull);
    STS64((R(4)+0x68ull), R(0));
    R(8) = (R(5)+0x68ull);
    R(0) = (R(5)+0x1d0ull);
    STS64((R(4)+0x60ull), R(0));
    R(2) = (R(5)+0x1f8ull);
    R(0) = (R(5)+0x208ull);
    STS64((R(4)+0x58ull), R(0));
    R(1) = (R(14)+0x68ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(13));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(3));
    STS64((R(4)+0x40ull), R(6));
    XSTS((R(4)+0x38ull), x8_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18bbd6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18bbf70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = LD32((R(14)+0x1d4ull)), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0x1d4ull), r_);
    }
    ST8((R(15)), (uint64_t)(uint8_t)R(1));
    goto L_18bbd7a;
L_18bbd7a:
    { uint64_t a_ = LD8((R(14)+0x130ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(5)+0x208ull));
    x8_ = XLDS((R(4)+0x250ull), 16);
    x7_ = XLDS((R(4)+0x260ull), 16);
    x6_ = XLDS((R(4)+0x270ull), 16);
    R(13) = LDS64((R(4)+0x288ull));
    R(12) = LDS64((R(4)+0x290ull));
    R(6) = LDS64((R(4)+0x2a0ull));
    if (CC_E(&F)) { goto L_18bbded; }
    goto L_18bbdbc;
L_18bbdbc:
    R(2) = LD64((R(14)+0x128ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbded; }
    goto L_18bbdc8;
L_18bbdc8:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbdd9; }
    goto L_18bbdcd;
L_18bbdcd:
    R(1) = LD64((R(14)+0x138ull));
    R(4) -= 8; STS64(R(4), 0x18bbdd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bbdd9;
L_18bbdd9:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbded; }
    goto L_18bbdde;
L_18bbdde:
    R(1) = LD64((R(14)+0x138ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x18bbdedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b3360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bbded;
L_18bbded:
    ST64((R(14)+0x128ull), R(3));
    { uint64_t a_ = LD8((R(14)+0x118ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(5)+0x1d0ull));
    if (CC_E(&F)) { goto L_18bbe36; }
    goto L_18bbe05;
L_18bbe05:
    R(2) = LD64((R(14)+0x110ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbe36; }
    goto L_18bbe11;
L_18bbe11:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbe22; }
    goto L_18bbe16;
L_18bbe16:
    R(1) = LD64((R(14)+0x120ull));
    R(4) -= 8; STS64(R(4), 0x18bbe22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bbe22;
L_18bbe22:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbe36; }
    goto L_18bbe27;
L_18bbe27:
    R(1) = LD64((R(14)+0x120ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x18bbe36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b3360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bbe36;
L_18bbe36:
    R(0) = (uint32_t)(LD8((R(15))));
    ST64((R(14)+0x110ull), R(3));
    R(3) = LDS64((R(4)+0x2a8ull));
    ST8((R(14)+0x248ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(7)+0x8ull), 16);
    R(1) = LD64((R(14)+0x1e8ull));
    XST((R(14)+0x1f0ull), x0_, 16);
    x1_ = XLD((R(7)+0x18ull), 8);
    XST((R(14)+0x200ull), x1_, 8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bbf22; }
    goto L_18bbe7a;
L_18bbe7a:
    x0_ = XLDS((R(4)+0x78ull), 8);
    x_SUBSD(&x0_, XLD((R(7)+0x8ull), 8));
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 8);
    x_SUBSD(&x1_, XLD((R(7)+0x10ull), 8));
    x_CVTPD2PS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 8);
    x_SUBSD(&x0_, XLD((R(7)+0x18ull), 8));
    x_CVTPD2PS(&x3_, x1_);
    x_CVTPD2PS(&x1_, x0_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_E(&F)) { goto L_18bbf22; }
    goto L_18bbebf;
L_18bbebf:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x78ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18bbecdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(14)+0x1f0ull), 8);
    R(2) = (R(4)+0x78ull);
    x1_ = XLD((R(14)+0x1f8ull), 8);
    x2_ = XLD((R(14)+0x200ull), 8);
    R(1) = LD64((R(14)+0x1e8ull));
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(14)+0x10ull), 16);
    x_CVTPD2PS(&x2_, x2_);
    XSTS((R(4)+0x78ull), x0_, 16);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x210ull)); R(4) -= 8; STS64(R(4), 0x18bbf22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18bbf22;
L_18bbf22:
    R(1) = LD64((R(14)+0x258ull));
    R(4) -= 8; STS64(R(4), 0x18bbf2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18b40f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x1e8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x12_ = XLDS((R(4)+0x210ull), 16);
    R(7) = LDS64((R(4)+0x298ull));
    if (CC_E(&F)) { goto L_18bbf54; }
    goto L_18bbf48;
L_18bbf48:
    R(1) = LD64((R(14)+0x250ull));
    R(4) -= 8; STS64(R(4), 0x18bbf54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bbf54;
L_18bbf54:
    R(0) = R(15);
    { uint64_t a_ = R(4), b_ = 0x2b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18bbf70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18bbf70:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    R(13) = (uint32_t)(0xaull);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST8((R(2)), 0x0ull);
    ST32((R(1)+0x16cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc00f; }
    goto L_18bbfff;
L_18bbfff:
    { uint64_t a_ = LD32((R(1)+0x118ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0xe0ull), (uint64_t)(uint32_t)R(13));
    if (CC_E(&F)) { goto L_18bc019; }
    goto L_18bc00f;
L_18bc00f:
    ST32((R(5)+0xe0ull), 0x1ull);
    goto L_18bc019;
L_18bc019:
    R(14) = LD64((R(5)+0x100ull));
    x_XORPS(&x8_, x8_);
    x2_ = XLD((R(1)+0x130ull), 4);
    x14_ = XLD((R(1)+0x12cull), 4);
    x3_ = XLD((R(1)+0x134ull), 4);
    R(12) = LD64((R(5)+0x108ull));
    x13_ = XLD((R(1)+0x140ull), 4);
    R(1) = (uint32_t)(LD8((R(5)+0x130ull)));
    x_CVTPS2PD(&x0_, x14_);
    x_MULSS(&x14_, XLD((R(12)), 4));
    x_MULSD(&x0_, XLD((R(14)+0x8ull), 8));
    x_CVTPS2PD(&x4_, x2_);
    x_MULSS(&x2_, XLD((R(12)+0x4ull), 4));
    x_MULSD(&x4_, XLD((R(14)+0x10ull), 8));
    x_CVTPS2PD(&x1_, x3_);
    x_MULSS(&x3_, XLD((R(12)+0x8ull), 4));
    x_ADDSS(&x14_, x2_);
    x_MULSD(&x1_, XLD((R(14)+0x18ull), 8));
    x_ADDSD(&x4_, x0_);
    x0_ = XLD((R(14)+0x20ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSD(&x4_, x1_);
    x_ADDSS(&x14_, x3_);
    x1_ = x4_;
    XST((R(5)+0xffffffffffffff80ull), x4_, 8);
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    x_SUBSD(&x1_, x0_);
    XST((R(5)+0xe8ull), x1_, 8);
    if (CC_BE(&F)) { goto L_18bc0cd; }
    goto L_18bc0b9;
L_18bc0b9:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x8ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc0d7; }
    goto L_18bc0c7;
L_18bc0c7:
    x13_ = x8_;
    goto L_18bc0d7;
L_18bc0cd:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x8ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(0));
    goto L_18bc0d7;
L_18bc0d7:
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    x9_ = XLD((R(3)+0x130ull), 4);
    x3_ = x8_;
    x7_ = XLD((R(12)), 4);
    x0_ = x9_;
    x10_ = XLD((R(12)+0x4ull), 4);
    x2_ = x7_;
    x15_ = XLD((R(3)+0x12cull), 4);
    x4_ = x8_;
    x11_ = XLD((R(12)+0x8ull), 4);
    x5_ = x8_;
    x12_ = XLD((R(3)+0x134ull), 4);
    x1_ = x11_;
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    XST((R(5)+0xffffffffffffff9cull), x4_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 4);
    XST((R(5)+0xffffffffffffff88ull), x8_, 4);
    XST((R(5)+0xffffffffffffff8cull), x8_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x8_, 4);
    x1_ = x9_;
    x0_ = x2_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x10_, x1_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x11_, x2_);
    if (CC_A(&F)) { goto L_18bc18f; }
    goto L_18bc17e;
L_18bc17e:
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    goto L_18bc1a7;
L_18bc18f:
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x3_ = x0_;
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x4_ = x1_;
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x5_ = x2_;
    goto L_18bc1a7;
L_18bc1a7:
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x6_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(5)+0xffffffffffffffa8ull), x7_, 4);
    XST((R(5)+0xffffffffffffffacull), x10_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc1f8; }
    goto L_18bc1cc;
L_18bc1cc:
    x0_ = x7_;
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18bc1f8; }
    goto L_18bc1d7;
L_18bc1d7:
    x0_ = x10_;
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18bc1f8; }
    goto L_18bc1e3;
L_18bc1e3:
    x0_ = x11_;
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18bc1f8; }
    goto L_18bc1ef;
L_18bc1ef:
    ST8((R(5)+0x130ull), 0x1ull);
    goto L_18bc22f;
L_18bc1f8:
    x0_ = x13_;
    x_MULSS(&x9_, x13_);
    ST8((R(5)+0x130ull), 0x0ull);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x4_, x9_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x5_, x12_);
    XST((R(5)+0xffffffffffffff9cull), x4_, 4);
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 4);
    goto L_18bc22f;
L_18bc22f:
    R(0) = LD64((R(14)));
    R(9) = (R(14)+0x8ull);
    R(8) = (R(5)+0xffffffffffffffb8ull);
    STS64((R(4)+0x20ull), R(12));
    R(2) = R(3);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18bc248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = LD64((R(5)+0x110ull));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffb8ull);
    R(0) = LD64((R(5)+0x120ull));
    R(2) = R(15);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18bc273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c2040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x1f6ffe0ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x100ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(3)+0x154ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc296; }
    goto L_18bc28f;
L_18bc28f:
    R(0) = (uint32_t)(0x1ull);
    goto L_18bc2cd;
L_18bc296:
    x0_ = x7_;
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18bc2c0; }
    goto L_18bc2a2;
L_18bc2a2:
    x0_ = x10_;
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18bc2c0; }
    goto L_18bc2af;
L_18bc2af:
    x0_ = x11_;
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18bc2c0; }
    goto L_18bc2bc;
L_18bc2bc:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18bc2c2;
L_18bc2c0:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18bc2c2;
L_18bc2c2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_18bc2cd;
L_18bc2cd:
    { uint64_t a_ = LD8((R(3)+0x16cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = LD64((R(5)+0x140ull));
    x9_ = XLD((R(5)+0x118ull), 4);
    R(15) = LD64((R(5)+0x138ull));
    if (CC_NE(&F)) { goto L_18bc3cb; }
    goto L_18bc2f1;
L_18bc2f1:
    R(1) = LD64((R(5)+0x148ull));
    R(9) = LD64((R(5)+0x110ull));
    R(8) = LD64((R(5)+0xf8ull));
    R(2) = LD64((R(5)+0xf0ull));
    STS64((R(4)+0x70ull), R(1));
    R(1) = LD64((R(5)+0x120ull));
    STS64((R(4)+0x68ull), R(13));
    STS64((R(4)+0x60ull), R(15));
    STS32((R(4)+0x58ull), 0x0ull);
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(5)+0x100ull);
    XSTS((R(4)+0x48ull), x9_, 4);
    STS64((R(4)+0x40ull), R(1));
    R(1) = R(3);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff98ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18bc366ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b80b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc3d1; }
    goto L_18bc370;
L_18bc370:
    { uint64_t a_ = LD32((R(5)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc3d1; }
    goto L_18bc379;
L_18bc379:
    x2_ = XLD((R(3)+0x130ull), 4);
    x0_ = XLD((R(3)+0x12cull), 4);
    x1_ = XLD((R(3)+0x134ull), 4);
    { uint64_t a_ = LD8((R(7))), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(7)), r_);
    }
    x_CVTPS2PD(&x2_, x2_);
    x_CVTPS2PD(&x0_, x0_);
    x_MULSD(&x2_, XLD((R(14)+0x10ull), 8));
    x_MULSD(&x0_, XLD((R(14)+0x8ull), 8));
    x_CVTPS2PD(&x1_, x1_);
    x_ADDSD(&x2_, x0_);
    x_MULSD(&x1_, XLD((R(14)+0x18ull), 8));
    x_ADDSD(&x2_, x1_);
    x_SUBSD(&x2_, x15_);
    x_CVTPD2PS(&x0_, x2_);
    x_MINSS(&x0_, x13_);
    x13_ = x0_;
    goto L_18bc3d1;
L_18bc3cb:
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 8);
    goto L_18bc3d1;
L_18bc3d1:
    R(0) = LD64((R(5)+0x148ull));
    R(1) = R(3);
    R(9) = LD64((R(5)+0x110ull));
    R(8) = LD64((R(5)+0xf8ull));
    R(2) = LD64((R(5)+0xf0ull));
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0xfffffff7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0x120ull));
    STS64((R(4)+0x68ull), R(13));
    STS64((R(4)+0x60ull), R(15));
    STS32((R(4)+0x58ull), 0x1ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x100ull);
    XSTS((R(4)+0x48ull), x9_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS32((R(4)+0x38ull), 0xaull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    ST32((R(3)+0x70ull), 0x1ull);
    ST32((R(5)+0x100ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x18bc462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b80b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc472; }
    goto L_18bc466;
L_18bc466:
    { uint64_t a_ = LD32((R(5)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc472; }
    goto L_18bc46f;
L_18bc46f:
    { uint64_t a_ = LD8((R(7))), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(7)), r_);
    }
    goto L_18bc472;
L_18bc472:
    R(15) = (uint32_t)(LD8((R(5)+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc5e9; }
    goto L_18bc483;
L_18bc483:
    { uint64_t a_ = LD32((R(14)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc5e9; }
    goto L_18bc48e;
L_18bc48e:
    R(1) = (uint32_t)(LD32((R(3)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc5e9; }
    goto L_18bc49d;
L_18bc49d:
    x3_ = XLD((R(14)+0x28ull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x2_ = x10_;
    x_MULSS(&x2_, x10_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18bc5e9; }
    goto L_18bc4d4;
L_18bc4d4:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    R(0) = (R(5)+0xffffffffffffff98ull);
    if (CC_BE(&F)) { goto L_18bc512; }
    goto L_18bc4de;
L_18bc4de:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x11_, x1_);
    XST((R(5)+0xffffffffffffff98ull), x7_, 4);
    XST((R(5)+0xffffffffffffff9cull), x10_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x11_, 4);
    goto L_18bc521;
L_18bc512:
    ST64((R(5)+0xffffffffffffff98ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    goto L_18bc521;
L_18bc521:
    x0_ = XLD((R(0)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(5)+0x148ull));
    R(9) = LD64((R(5)+0x110ull));
    R(8) = LD64((R(5)+0xf8ull));
    R(2) = LD64((R(5)+0xf0ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0x138ull));
    STS64((R(4)+0x68ull), R(13));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(5)+0x120ull));
    STS32((R(4)+0x58ull), 0x3ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x100ull);
    XSTS((R(4)+0x48ull), x9_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    x6_ = XLD((R(14)+0x8ull), 16);
    STS32((R(4)+0x38ull), 0x1ull);
    x7_ = XLD((R(14)+0x18ull), 8);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff98ull);
    x_MULSS(&x0_, x3_);
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x1_, x3_);
    STS64((R(4)+0x20ull), R(14));
    x_MULSS(&x2_, x3_);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18bc5deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b80b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(14)+0x8ull), x6_, 16);
    XST((R(14)+0x18ull), x7_, 8);
    goto L_18bc5e9;
L_18bc5e9:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x70ull), 0x2ull);
    ST32((R(5)+0x100ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(5)+0x130ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc657; }
    goto L_18bc600;
L_18bc600:
    { uint64_t a_ = LD8((R(3)+0x16cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc657; }
    goto L_18bc609;
L_18bc609:
    x3_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(3)+0x12cull), 4));
    x1_ = x13_;
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x0_ = x13_;
    x_MULSS(&x1_, XLD((R(3)+0x130ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x134ull), 4));
    x_SUBSS(&x3_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SUBSS(&x4_, x1_);
    x_SUBSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff88ull), x3_, 4);
    XST((R(5)+0xffffffffffffff8cull), x4_, 4);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    goto L_18bc657;
L_18bc657:
    R(0) = LD64((R(5)+0x138ull));
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    R(9) = LD64((R(5)+0x110ull));
    R(8) = LD64((R(5)+0xf8ull));
    R(2) = LD64((R(5)+0xf0ull));
    ST64((R(13)), R(1));
    ST64((R(0)), R(1));
    R(1) = LD64((R(5)+0x148ull));
    STS64((R(4)+0x70ull), R(1));
    R(1) = R(3);
    STS64((R(4)+0x68ull), R(13));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(5)+0x120ull));
    STS32((R(4)+0x58ull), 0x2ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x100ull);
    XSTS((R(4)+0x48ull), x9_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xe0ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    ST32((R(3)+0xd8ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x18bc6f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b80b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc7ad; }
    goto L_18bc6f9;
L_18bc6f9:
    { uint64_t a_ = LD32((R(5)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc7ad; }
    goto L_18bc706;
L_18bc706:
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_18bc70f; }
    goto L_18bc70c;
L_18bc70c:
    { uint64_t a_ = LD8((R(7))), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(7)), r_);
    }
    goto L_18bc70f;
L_18bc70f:
    { uint64_t a_ = LD8((R(3)+0x151ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc7ad; }
    goto L_18bc71c;
L_18bc71c:
    R(0) = (uint32_t)(LD32((R(3)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc7ad; }
    goto L_18bc72a;
L_18bc72a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc7ad; }
    goto L_18bc72e;
L_18bc72e:
    x2_ = XLD((R(3)+0x98ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x130ull), 4));
    x0_ = XLD((R(3)+0x12cull), 4);
    x_MULSS(&x0_, XLD((R(3)+0x94ull), 4));
    x1_ = XLD((R(3)+0x9cull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x134ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_18bc7ad; }
    goto L_18bc76c;
L_18bc76c:
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x138ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18bc7ad; }
    goto L_18bc775;
L_18bc775:
    x4_ = XLD((R(5)+0xe8ull), 8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc7b5; }
    goto L_18bc782;
L_18bc782:
    x1_ = XLD((R(3)+0x15cull), 4);
    x_CVTPS2PD(&x0_, x13_);
    x_CVTPS2PD(&x1_, x1_);
    x_ADDSD(&x0_, x4_);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_18bc7b5; }
    goto L_18bc79b;
L_18bc79b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc7b5; }
    goto L_18bc7a8;
L_18bc7a8:
    goto L_18bc9ab;
L_18bc7ad:
    x4_ = XLD((R(5)+0xe8ull), 8);
    goto L_18bc7b5;
L_18bc7b5:
    { uint64_t a_ = LD8((R(3)+0x151ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc9ab; }
    goto L_18bc7c2;
L_18bc7c2:
    R(0) = (uint32_t)(LD32((R(3)+0x16cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bc9ab; }
    goto L_18bc7d0;
L_18bc7d0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc9ab; }
    goto L_18bc7d8;
L_18bc7d8:
    rt_ucomi(&F, x14_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_18bc9ab; }
    goto L_18bc7e2;
L_18bc7e2:
    x0_ = XLD((R(3)+0xa4ull), 4);
    x1_ = XLD((R(3)+0x88ull), 4);
    x2_ = XLD((R(3)+0x8cull), 4);
    x3_ = XLD((R(3)+0x90ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x0_, x4_);
    x_CVTPD2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x140ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18bc9ab; }
    goto L_18bc81a;
L_18bc81a:
    x_MULSS(&x1_, XLD((R(3)+0x12cull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x130ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x134ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_18bc9ab; }
    goto L_18bc844;
L_18bc844:
    rt_ucomi(&F, x1_.f[0], (XLD((R(3)+0x138ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18bc9ab; }
    goto L_18bc851;
L_18bc851:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bc9ab; }
    goto L_18bc862;
L_18bc862:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x16cull), (uint64_t)(uint32_t)R(0));
    x4_ = XLD((R(3)+0x130ull), 4);
    x3_ = XLD((R(3)+0x12cull), 4);
    x5_ = XLD((R(3)+0x134ull), 4);
    x_CVTPS2PD(&x2_, x4_);
    x_CVTPS2PD(&x0_, x3_);
    x_MULSD(&x2_, XLD((R(14)+0x10ull), 8));
    x_MULSD(&x0_, XLD((R(14)+0x8ull), 8));
    x_CVTPS2PD(&x1_, x5_);
    x_ADDSD(&x2_, x0_);
    x_MULSD(&x1_, XLD((R(14)+0x18ull), 8));
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x2_.g[0], (x15_).g[0]);
    if (CC_BE(&F)) { goto L_18bc8b7; }
    goto L_18bc8ad;
L_18bc8ad:
    x_SUBSD(&x2_, x15_);
    x_CVTPD2PS(&x8_, x2_);
    goto L_18bc8b7;
L_18bc8b7:
    x2_ = x4_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(12)+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(12)), 4));
    x_MULSS(&x1_, XLD((R(12)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, x12_);
    x_ADDSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_18bc8f8; }
    goto L_18bc8eb;
L_18bc8eb:
    x9_ = x2_;
    x_MULSS(&x9_, XLDS(0x1f6d9d0ull, 4));
    goto L_18bc8f8;
L_18bc8f8:
    x0_ = XLDS(0x1f70010ull, 4);
    R(1) = R(3);
    R(0) = LD64((R(5)+0x148ull));
    x_XORPS(&x3_, x0_);
    R(9) = LD64((R(5)+0x110ull));
    x_XORPS(&x4_, x0_);
    R(8) = LD64((R(5)+0xf8ull));
    x_XORPS(&x5_, x0_);
    R(2) = LD64((R(5)+0xf0ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0x138ull));
    STS64((R(4)+0x68ull), R(13));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(5)+0x120ull));
    STS32((R(4)+0x58ull), 0x0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x100ull);
    XSTS((R(4)+0x48ull), x9_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS32((R(4)+0x38ull), 0xaull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff98ull);
    x_MULSS(&x3_, x2_);
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x4_, x2_);
    STS64((R(4)+0x20ull), R(14));
    x_MULSS(&x5_, x2_);
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    XST((R(5)+0xffffffffffffff9cull), x4_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x18bc9a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b80b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x16cull)), b_ = 0xffffffbfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x16cull), r_);
    }
    goto L_18bc9ab;
L_18bc9ab:
    R(11) = (R(4)+0x198ull);
    R(0) = R(7);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18bca10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_18bca10:
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0xd8ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = R(8);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_18bcbaf; }
    goto L_18bca32;
L_18bca32:
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x70ull), 0xffffffffull);
    XSTS((R(4)+0x7cull), x0_, 4);
    R(8) = (R(11)+0x10ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(2) = (R(11)+0xffffffffffffff88ull);
    x0_ = XLDS(0x1f6e550ull, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(1));
    x_XORPS(&x1_, x1_);
    XST((R(11)+0xffffffffffffffa8ull), x1_, 16);
    R(1) = R(0);
    x1_ = XLDS((R(4)+0x108ull), 4);
    ST64((R(11)+0x8ull), R(7));
    R(7) = LDS64((R(4)+0x100ull));
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(7));
    XST((R(11)+0xffffffffffffffb8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18bca94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b29f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcba7; }
    goto L_18bcaa0;
L_18bcaa0:
    x5_ = XLD((R(7)+0x4ull), 4);
    x2_ = XLD((R(7)), 4);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(3)+0x110ull), 4));
    x3_ = x2_;
    x4_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x10cull), 4));
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+0x114ull), 4));
    XSTS((R(4)+0xc0ull), x6_, 16);
    x_ADDSS(&x5_, x2_);
    x6_ = XLDS((R(4)+0x7cull), 4);
    XSTS((R(4)+0xb0ull), x7_, 16);
    x7_ = XLDS((R(4)+0x80ull), 4);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x4_);
    XSTS((R(4)+0xa0ull), x8_, 16);
    x8_ = XLDS((R(4)+0x84ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_18bcb8e; }
    goto L_18bcb23;
L_18bcb23:
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(8) = (R(4)+0x40ull);
    ST32((R(3)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x30ull);
    x_CVTPS2PD(&x0_, x6_);
    x_CVTPS2PD(&x1_, x7_);
    XSTS((R(4)+0x40ull), x0_, 8);
    x_CVTPS2PD(&x0_, x8_);
    XST((R(3)+0x10cull), x6_, 4);
    XSTS((R(4)+0x50ull), x0_, 8);
    XST((R(3)+0x110ull), x7_, 4);
    XST((R(3)+0x114ull), x8_, 4);
    XSTS((R(4)+0x48ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x18bcb74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18c2b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x104ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x108ull), (uint64_t)(uint32_t)R(0));
    goto L_18bcb8e;
L_18bcb8e:
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    goto L_18bcba7;
L_18bcba7:
    R(7) = LDS64((R(4)+0xe0ull));
    goto L_18bcbaf;
L_18bcbaf:
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_18bcbc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18bcbc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0xd8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bcbd2; }
    goto L_18bcbc8;
L_18bcbc8:
    ST32((R(1)+0xd8ull), 0xffffffffull);
    goto L_18bcbd2;
L_18bcbd2:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_18bcbe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18bcbe0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(9);
    R(10) = R(8);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0xd8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bccfd; }
    goto L_18bcc00;
L_18bcc00:
    R(9) = LDS64((R(4)+0xd0ull));
    R(2) = (R(11)+0xffffffffffffffb8ull);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x70ull), 0xffffffffull);
    XSTS((R(4)+0x7cull), x0_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6e550ull, 16);
    R(8) = R(0);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(11)+0x10ull);
    ST64((R(11)+0xffffffffffffff80ull), R(1));
    R(1) = R(10);
    XST((R(11)+0xffffffffffffffe8ull), x0_, 16);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XST((R(11)+0xffffffffffffffd8ull), x1_, 16);
    ST32((R(11)+0x10ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x18bcc68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18b2bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    { uint64_t a_ = LD32((R(3)+0xd8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bccfd; }
    goto L_18bcc7b;
L_18bcc7b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bccfd; }
    goto L_18bcc80;
L_18bcc80:
    x0_ = XLDS((R(4)+0x7cull), 4);
    R(8) = (R(4)+0x40ull);
    x1_ = XLDS((R(4)+0x80ull), 4);
    R(2) = R(0);
    x2_ = XLDS((R(4)+0x84ull), 4);
    ST32((R(3)+0xd8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x30ull);
    XST((R(3)+0x10cull), x0_, 4);
    x_CVTPS2PD(&x0_, x0_);
    XST((R(3)+0x110ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 8);
    x_CVTPS2PD(&x0_, x2_);
    x_CVTPS2PD(&x1_, x1_);
    XSTS((R(4)+0x50ull), x0_, 8);
    XST((R(3)+0x114ull), x2_, 4);
    XSTS((R(4)+0x48ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x18bcce3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18c2b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x104ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x108ull), (uint64_t)(uint32_t)R(0));
    goto L_18bccfd;
L_18bccfd:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18bcd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18bcd10:
    x0_ = XLD((R(2)), 4);
    R(9) = R(2);
    x1_ = XLD((R(1)+0x40ull), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(1)+0x40ull), x1_, 8);
    x0_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(1)+0x48ull), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(1)+0x48ull), x1_, 8);
    x1_ = XLD((R(1)+0x50ull), 8);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(1)+0x50ull), x1_, 8);
    x0_ = XLD((R(2)), 4);
    x1_ = XLD((R(1)+0x58ull), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(1)+0x58ull), x1_, 8);
    x0_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(1)+0x60ull), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(1)+0x60ull), x1_, 8);
    x0_ = XLD((R(2)+0x8ull), 4);
    x1_ = XLD((R(1)+0x68ull), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(1)+0x68ull), x1_, 8);
    { uint64_t a_ = LD64((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcdf1; }
    goto L_18bcd9f;
L_18bcd9f:
    R(0) = LD64((R(1)+0xc0ull));
    { uint64_t a_ = LD16((R(0)+0x8ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bce38; }
    goto L_18bcdb1;
L_18bcdb1:
    x0_ = XLD((R(1)+0xf4ull), 4);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(1)+0xf8ull), 4);
    XST((R(1)+0xf4ull), x0_, 4);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(1)+0xfcull), 4);
    XST((R(1)+0xf8ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    XST((R(1)+0xfcull), x0_, 4);
    goto L_18bce38;
L_18bcdf1:
    { uint64_t a_ = LD32((R(1)+0xd8ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bce38; }
    goto L_18bcdfa;
L_18bcdfa:
    x0_ = XLD((R(1)+0x10cull), 4);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(1)+0x110ull), 4);
    XST((R(1)+0x10cull), x0_, 4);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(1)+0x114ull), 4);
    XST((R(1)+0x110ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    XST((R(1)+0x114ull), x0_, 4);
    goto L_18bce38;
L_18bce38:
    R(2) = LD64((R(1)+0x30ull));
    R(1) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(8) = (R(2)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcea2; }
    goto L_18bce48;
L_18bce48:
    R(1) = 0x1d29670ull;
    goto L_18bce50;
L_18bce50:
    x0_ = XLD((R(9)), 4);
    x1_ = XLD((R(2)+0x14ull), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(2)+0x14ull), x1_, 8);
    x1_ = XLD((R(2)+0x1cull), 8);
    x0_ = XLD((R(9)+0x4ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(2)+0x1cull), x1_, 8);
    x1_ = XLD((R(2)+0x24ull), 8);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(2)+0x24ull), x1_, 8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    R(0) = (uint32_t)(LD32((R(1)+R(0)*4)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18bcea0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18bce50; }
    goto L_18bcea2;
L_18bcea2:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18bceb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_18bceb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = LD64((R(1)+0xc0ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bcf20; }
    goto L_18bcec2;
L_18bcec2:
    { uint64_t a_ = LD8((R(1)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcee3; }
    goto L_18bcecb;
L_18bcecb:
    R(2) = LD64((R(1)+0xa8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcee3; }
    goto L_18bced7;
L_18bced7:
    R(1) = LD64((R(1)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x18bcee3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18bcee3;
L_18bcee3:
    ST64((R(3)+0xa8ull), 0x0ull);
    { uint64_t a_ = LD8((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcf0f; }
    goto L_18bcef7;
L_18bcef7:
    R(2) = LD64((R(3)+0xc0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcf0f; }
    goto L_18bcf03;
L_18bcf03:
    R(1) = LD64((R(3)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x18bcf0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18bcf0f;
L_18bcf0f:
    ST64((R(3)+0xc0ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18bcf20:
    R(1) = LD64((R(1)+0x30ull));
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(8) = (R(1)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcf7a; }
    goto L_18bcf30;
L_18bcf30:
    R(9) = 0x1d29670ull;
    goto L_18bcf37;
L_18bcf37:
    { uint64_t a_ = LD64((R(1)+0x4ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcf4e; }
    goto L_18bcf3d;
L_18bcf3d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18bcf4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18bcf37; }
    goto L_18bcf4c;
L_18bcf4c:
    goto L_18bcf7a;
L_18bcf4e:
    R(0) = 0x7fefffffffffffffull;
    ST64((R(3)+0x40ull), R(0));
    ST64((R(3)+0x48ull), R(0));
    ST64((R(3)+0x50ull), R(0));
    R(0) = 0xffefffffffffffffull;
    ST64((R(3)+0x58ull), R(0));
    ST64((R(3)+0x60ull), R(0));
    ST64((R(3)+0x68ull), R(0));
    goto L_18bcf7a;
L_18bcf7a:
    { uint64_t a_ = LD64((R(3)+0xa8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bcfaf; }
    goto L_18bcf83;
L_18bcf83:
    { uint64_t a_ = LD8((R(3)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcfa4; }
    goto L_18bcf8c;
L_18bcf8c:
    R(2) = LD64((R(3)+0xa8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bcfa4; }
    goto L_18bcf98;
L_18bcf98:
    R(1) = LD64((R(3)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x18bcfa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18b4780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18bcfa4;
L_18bcfa4:
    ST64((R(3)+0xa8ull), 0x0ull);
    goto L_18bcfaf;
L_18bcfaf:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18bcfc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18bcfc0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(1)));
    STS64((R(4)+0x20ull), 0x3ull);
    STS64((R(4)+0x28ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x50ull)); R(4) -= 8; STS64(R(4), 0x18bd04bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = LD64((R(5)+0x1b0ull));
    x0_ = XLDS(0x1f70010ull, 4);
    x14_ = XLD((R(3)+0xcull), 4);
    x10_ = XLDS((R(4)+0x28ull), 4);
    x12_ = x14_;
    x9_ = XLDS((R(4)+0x2cull), 4);
    x_XORPS(&x10_, x0_);
    x13_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x9_, x0_);
    x2_ = XLD((R(3)), 4);
    x5_ = x10_;
    x15_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x5_, x10_);
    x11_ = XLDS((R(4)+0x24ull), 4);
    x4_ = x13_;
    x1_ = x11_;
    x_MULSS(&x12_, x14_);
    x_XORPS(&x1_, x0_);
    x7_ = x9_;
    x0_ = XLD((R(6)), 8);
    x_ADDSS(&x7_, x9_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_CVTPD2PS(&x0_, x0_);
    x6_ = x1_;
    XST((R(5)+0x198ull), x1_, 4);
    XST((R(5)+0x188ull), x0_, 4);
    x_ADDSS(&x6_, x1_);
    x0_ = XLD((R(6)+0x8ull), 8);
    x1_ = x15_;
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x1_, x7_);
    x8_ = x13_;
    XST((R(5)+0x1b0ull), x0_, 4);
    x3_ = x15_;
    x0_ = XLD((R(6)+0x10ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_MULSS(&x8_, x7_);
    XST((R(5)+0x180ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = x2_;
    x_MULSS(&x8_, x14_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x8_, x1_);
    x1_ = x13_;
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x8_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x11_, x11_);
    x_MULSS(&x2_, x5_);
    x0_ = x13_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x1_);
    x1_ = x15_;
    x5_ = x9_;
    x_SUBSS(&x8_, XLD((R(5)+0x188ull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x5_, x9_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x6_ = x13_;
    x_MULSS(&x2_, x14_);
    x7_ = x13_;
    x_SUBSS(&x3_, XLD((R(5)+0x1b0ull), 4));
    x_MULSS(&x7_, x5_);
    x4_ = x15_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x11_);
    XSTS((R(4)+0x44ull), x3_, 4);
    x3_ = x10_;
    x_ADDSS(&x3_, x10_);
    XSTS((R(4)+0x40ull), x8_, 4);
    x8_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0x180ull), 4));
    XSTS((R(4)+0x48ull), x2_, 4);
    x2_ = XLD((R(3)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x6_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_MULSS(&x7_, x14_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, x3_);
    x1_ = x13_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x7_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x4_, x14_);
    x_SUBSS(&x7_, XLD((R(5)+0x188ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x11_);
    XSTS((R(4)+0x4cull), x7_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x15_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x4_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x4_, XLD((R(5)+0x1b0ull), 4));
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x4_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0x180ull), 4));
    XSTS((R(4)+0x54ull), x2_, 4);
    x2_ = XLD((R(3)), 4);
    x_ADDSS(&x8_, x8_);
    x0_ = x2_;
    x4_ = x9_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x9_);
    x5_ = x13_;
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x5_, x8_);
    x6_ = x13_;
    x_MULSS(&x6_, x4_);
    x1_ = x15_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x15_;
    x3_ = x15_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x6_, x0_);
    x1_ = x2_;
    x0_ = x12_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x13_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x6_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x3_, x14_);
    x_SUBSS(&x6_, XLD((R(5)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x11_);
    XSTS((R(4)+0x58ull), x6_, 4);
    x6_ = x13_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x3_, x1_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    x5_ = x13_;
    x_ADDSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, x14_);
    x_MULSS(&x5_, x8_);
    x_SUBSS(&x3_, XLD((R(5)+0x1b0ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x198ull), 4);
    x4_ = x0_;
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x5cull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0x180ull), 4));
    XSTS((R(4)+0x60ull), x2_, 4);
    x2_ = XLD((R(3)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x6_, x0_);
    x0_ = x12_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x2_;
    x_MULSS(&x6_, x14_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x6_, XLD((R(3)+0x10ull), 4));
    x0_ = x2_;
    x3_ = x15_;
    x_MULSS(&x0_, x9_);
    x1_ = x13_;
    x_MULSS(&x3_, x4_);
    x7_ = x13_;
    x_SUBSS(&x6_, XLD((R(5)+0x188ull), 4));
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x12_;
    XSTS((R(4)+0x64ull), x6_, 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x4_ = x15_;
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x9_ = XLDS((R(4)+0x2cull), 4);
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x2_, x14_);
    x5_ = x13_;
    x_ADDSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x198ull), 4);
    x6_ = x0_;
    x_SUBSS(&x3_, XLD((R(5)+0x1b0ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x68ull), x3_, 4);
    x3_ = x10_;
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x2_, XLD((R(5)+0x180ull), 4));
    XSTS((R(4)+0x6cull), x2_, 4);
    x2_ = XLD((R(3)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x1_);
    x1_ = x2_;
    x_MULSS(&x7_, x14_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x7_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x4_, x14_);
    x_ADDSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x1_ = x15_;
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x4_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x10ull), 4));
    x6_ = XLD((R(5)+0x188ull), 4);
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x1_, x5_);
    x3_ = x15_;
    x_MULSS(&x3_, x11_);
    x5_ = x13_;
    x_SUBSS(&x4_, XLD((R(5)+0x1b0ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, x9_);
    x1_ = x15_;
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x74ull), x4_, 4);
    x4_ = x13_;
    x_ADDSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x4_, x10_);
    XSTS((R(4)+0x70ull), x7_, 4);
    x7_ = XLD((R(5)+0x1b0ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0x180ull), 4));
    XSTS((R(4)+0x78ull), x2_, 4);
    x2_ = XLD((R(3)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x1_ = x2_;
    x_MULSS(&x5_, x14_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x1_);
    x10_ = XLD((R(5)+0x180ull), 4);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x5_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x9_);
    x1_ = x15_;
    XSTS((R(4)+0x7cull), x5_, 4);
    x_MULSS(&x1_, x4_);
    x5_ = x13_;
    x_MULSS(&x2_, x14_);
    x4_ = x13_;
    x_ADDSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x9_);
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x9_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_ADDSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x2_, x10_);
    XST((R(5)+0xffffffffffffff84ull), x2_, 4);
    x2_ = XLD((R(3)), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x5_, x0_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x0_ = x12_;
    x_MULSS(&x0_, x11_);
    x3_ = x15_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x5_, x6_);
    x11_ = XLD((R(3)), 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x9_);
    XST((R(5)+0xffffffffffffff88ull), x5_, 4);
    x1_ = x15_;
    x5_ = XLD((R(5)+0x198ull), 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x5_);
    x_ADDSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x2_, x14_);
    x4_ = x13_;
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x9_);
    XST((R(5)+0xffffffffffffff8cull), x3_, 4);
    x3_ = x13_;
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    x1_ = x11_;
    x2_ = x15_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x4_, x14_);
    x_ADDSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x11_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x13_;
    x_MULSS(&x12_, x9_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x13_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x11_, x13_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x11_, x14_);
    x_ADDSS(&x11_, x12_);
    x_ADDSS(&x4_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x14ull), 4));
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    R(8) = (uint32_t)(0x2ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x15_, x3_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(2));
    x_SUBSS(&x4_, x6_);
    ST32((R(5)+0x14ull), (uint64_t)(uint32_t)R(8));
    x_SUBSS(&x2_, x7_);
    ST32((R(5)+0x18ull), 0x1ull);
    x_ADDSS(&x11_, x15_);
    ST64((R(5)+0x1cull), R(8));
    ST32((R(5)+0x24ull), 0x3ull);
    ST32((R(5)+0x28ull), 0x3ull);
    XST((R(5)+0xffffffffffffff94ull), x4_, 4);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    x_ADDSS(&x11_, XLD((R(3)+0x18ull), 4));
    R(3) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+0x2cull), 0x6ull);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x34ull), 0x6ull);
    ST32((R(5)+0x38ull), 0x3ull);
    x_SUBSS(&x11_, x10_);
    ST32((R(5)+0x3cull), 0x7ull);
    ST32((R(5)+0x40ull), 0x7ull);
    ST32((R(5)+0x44ull), 0x5ull);
    ST32((R(5)+0x48ull), 0x6ull);
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    ST32((R(5)+0x4cull), 0x5ull);
    ST32((R(5)+0x50ull), 0x7ull);
    ST32((R(5)+0x54ull), 0x4ull);
    ST32((R(5)+0x58ull), 0x4ull);
    ST32((R(5)+0x5cull), 0x1ull);
    ST32((R(5)+0x60ull), 0x5ull);
    ST32((R(5)+0x64ull), 0x1ull);
    ST64((R(5)+0x68ull), 0x4ull);
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x74ull), 0x7ull);
    ST32((R(5)+0x78ull), 0x3ull);
    ST64((R(5)+0x7cull), 0x7ull);
    ST32((R(5)+0x84ull), 0x4ull);
    ST32((R(5)+0x88ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x8cull), 0x5ull);
    ST32((R(5)+0x90ull), 0x1ull);
    ST32((R(5)+0x94ull), 0x5ull);
    ST32((R(5)+0x98ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x9cull), 0x6ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bda00; }
    goto L_18bd9dc;
L_18bd9dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bd9fe; }
    goto L_18bd9f0;
L_18bd9f0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18bd9f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    goto L_18bd9fe;
L_18bd9fe:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18bda00;
L_18bda00:
    R(15) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(12) = LD64((R(7)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(7) = LD64((R(5)+0x1a0ull));
    ST64((R(5)+0x1b0ull), R(15));
    ST32((R(12)+R(15)*4), (uint64_t)(uint32_t)R(8));
    ST64((R(12)+R(15)*4+0x4ull), R(14));
    ST64((R(12)+R(15)*4+0xcull), R(13));
    x0_ = XLD((R(6)), 16);
    ST64((R(5)+0x180ull), R(12));
    XST((R(12)+R(15)*4+0x14ull), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 8);
    XST((R(12)+R(15)*4+0x24ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(12)+R(15)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x1c0ull));
    { uint64_t a_ = LD8((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bdca6; }
    goto L_18bda5b;
L_18bda5b:
    x13_ = XLDS(0x1f6da9cull, 4);
    R(3) = (R(5)+0x14ull);
    R(0) = LD64((R(5)+0x1b8ull));
    x_XORPS(&x9_, x9_);
    x2_ = XLDS(0x1f70000ull, 8);
    R(14) = (uint32_t)(0xcull);
    x0_ = XLD((R(6)), 8);
    x1_ = XLD((R(6)+0x10ull), 8);
    x_XORPS(&x0_, x2_);
    x8_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x1_, x2_);
    x7_ = XLD((R(0)+0x10ull), 4);
    x6_ = XLD((R(0)+0x14ull), 4);
    x5_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x8_, x5_);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x7_, x4_);
    x_ADDSS(&x5_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x10ull), 4));
    R(13) = LD64((R(5)+0x1c8ull));
    x_SUBSS(&x6_, x3_);
    x_ADDSS(&x3_, XLD((R(0)+0x14ull), 4));
    R(15) = LD64((R(5)+0x1c0ull));
    R(12) = LD64((R(5)+0x1a8ull));
    x_CVTSD2SS(&x9_, x0_);
    x0_ = XLD((R(6)+0x8ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_XORPS(&x0_, x2_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x7_, x13_);
    x_XORPS(&x2_, x2_);
    x_MULSS(&x6_, x13_);
    x10_ = x8_;
    x11_ = x7_;
    x_MULSS(&x5_, x13_);
    x12_ = x6_;
    x_MULSS(&x4_, x13_);
    x_CVTSD2SS(&x0_, x0_);
    x_CVTSD2SS(&x2_, x1_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x10_, x9_);
    x_SUBSS(&x9_, x8_);
    x_ADDSS(&x11_, x0_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x12_, x2_);
    x_SUBSS(&x2_, x6_);
    x6_ = x9_;
    x_ADDSS(&x6_, x10_);
    x7_ = x0_;
    x_SUBSS(&x10_, x9_);
    x_ADDSS(&x7_, x11_);
    x8_ = x2_;
    x_SUBSS(&x11_, x0_);
    x_ADDSS(&x8_, x12_);
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x11_, x13_);
    x_MULSS(&x12_, x13_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x8_, x13_);
    goto L_18bdba0;
L_18bdba0:
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    R(8) = (R(5)+0xffffffffffffffbcull);
    ST16((R(5)+0xcull), (uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 4);
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+0xfffffffffffffff4ull), x7_, 4);
    x0_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x1_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    R(0) = (uint32_t)(LD32((R(3))));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x0_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x1_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x0_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x0_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x1_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(15)+0x34ull), 4);
    XST((R(5)+0x8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffccull), x1_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x8_, 4);
    XST((R(5)+0xfffffffffffffffcull), x10_, 4);
    XST((R(5)), x11_, 4);
    XST((R(5)+0x4ull), x12_, 4);
    ST32((R(5)+0xffffffffffffffdcull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffffe0ull), R(7));
    ST64((R(5)+0xffffffffffffffe8ull), R(12));
    R(4) -= 8; STS64(R(4), 0x18bdc6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c1a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(5)+0xcull)));
    R(3) = (R(3)+0xcull);
    { uint64_t a_ = LD16((R(13))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(13)), r_);
    }
    R(2) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0xffffffffffffffd8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bdc88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bdba0; }
    goto L_18bdc8e;
L_18bdc8e:
    R(15) = LD64((R(5)+0x1b0ull));
    R(12) = LD64((R(5)+0x180ull));
    ST32((R(12)+R(15)*4+0x2cull), (uint64_t)(uint32_t)R(6));
    goto L_18bdda8;
L_18bdca6:
    R(14) = (uint32_t)(0xcull);
    ST32((R(12)+R(15)*4+0x2cull), (uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bdcdf; }
    goto L_18bdcc5;
L_18bdcc5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bdcdf; }
    goto L_18bdcd7;
L_18bdcd7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18bdcdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bdcdf;
L_18bdcdf:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(6) = (R(5)+0x14ull);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x1c0ull), 0xffffffffull);
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(7)));
    R(7) = LD64((R(5)+0x1a8ull));
    R(3) = (R(0)+0x14ull);
    R(3) = (R(3)+R(1)*4);
    goto L_18bdd10;
L_18bdd10:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    ST32((R(3)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x44ull)));
    ST32((R(3)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x48ull)));
    ST32((R(3)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    ST32((R(3)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x44ull)));
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x48ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x44ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x48ull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bdd81; }
    goto L_18bdd70;
L_18bdd70:
    R(2) = (R(5)+0x1c0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18bdd7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bdd96;
L_18bdd81:
    R(0) = LD64((R(7)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bdd93; }
    goto L_18bdd8d;
L_18bdd8d:
    ST32((R(2)), 0xffffffffull);
    goto L_18bdd93;
L_18bdd93:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18bdd96;
L_18bdd96:
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bdda2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bdd10; }
    goto L_18bdda8;
L_18bdda8:
    R(11) = (R(4)+0x240ull);
    R(3) = LD64((R(11)+0x50ull));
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

void F_18bde00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_18bde00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(14) = (uint32_t)(0x2ull);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(6) = R(1);
    ST64((R(0)+0xffffffffffffff88ull), R(14));
    ST32((R(0)+0xffffffffffffff90ull), 0x0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x18bde60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = XLD((R(3)+0xcull), 4);
    x_XORPS(&x9_, x9_);
    x0_ = XLD((R(3)), 4);
    x2_ = x6_;
    x5_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x2_, x6_);
    x1_ = XLD((R(3)+0x4ull), 4);
    x3_ = x0_;
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    x_ADDSS(&x3_, x0_);
    x4_ = x1_;
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_XORPS(&x10_, x10_);
    x_XORPS(&x11_, x11_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x5_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x3_ = x6_;
    x0_ = XLDS(0x1f70010ull, 4);
    x2_ = x4_;
    x_ADDSS(&x6_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x14ull), 4));
    x1_ = x5_;
    x_XORPS(&x2_, x0_);
    x_ADDSS(&x2_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x18ull), 4));
    x_XORPS(&x3_, x0_);
    x_XORPS(&x1_, x0_);
    x_ADDSS(&x3_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x18ull), 4));
    R(3) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x12ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x_CVTSS2SD(&x10_, x2_);
    x_CVTPS2PD(&x6_, x6_);
    x_CVTPS2PD(&x7_, x4_);
    x_CVTPS2PD(&x8_, x5_);
    x_CVTSS2SD(&x9_, x3_);
    x_CVTSS2SD(&x11_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bdf4f; }
    goto L_18bdf33;
L_18bdf33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bdf4f; }
    goto L_18bdf47;
L_18bdf47:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18bdf4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bdf4f;
L_18bdf4f:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(11) = (R(4)+0x90ull);
    R(1) = LD64((R(7)));
    R(0) = LDS64((R(4)+0xc0ull));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x28ull));
    ST64((R(1)+R(2)*4+0x4ull), R(6));
    R(6) = LD64((R(11)+0x20ull));
    ST64((R(1)+R(2)*4+0xcull), R(5));
    R(5) = LD64((R(11)+0x18ull));
    ST32((R(1)+R(2)*4), 0x5ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+R(2)*4+0x14ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    x0_ = XLDS((R(4)+0x24ull), 4);
    XST((R(1)+R(2)*4+0x44ull), x0_, 4);
    XST((R(1)+R(2)*4+0x24ull), x1_, 8);
    x_SUBSD(&x6_, XLD((R(0)), 8));
    x_CVTPD2PS(&x0_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(1)+R(2)*4+0x2cull), x0_, 4);
    x_SUBSD(&x7_, XLD((R(0)+0x8ull), 8));
    x_CVTPD2PS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)+R(2)*4+0x30ull), x0_, 4);
    x_SUBSD(&x8_, XLD((R(0)+0x10ull), 8));
    x_CVTPD2PS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(1)+R(2)*4+0x34ull), x0_, 4);
    x_SUBSD(&x9_, XLD((R(0)), 8));
    x_CVTPD2PS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(1)+R(2)*4+0x38ull), x0_, 4);
    x_SUBSD(&x10_, XLD((R(0)+0x8ull), 8));
    x_CVTPD2PS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(1)+R(2)*4+0x3cull), x0_, 4);
    x_SUBSD(&x11_, XLD((R(0)+0x10ull), 8));
    x_CVTPD2PS(&x0_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(1)+R(2)*4+0x40ull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_18be030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18be030:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    x0_ = XLDS(0x1f6e830ull, 16);
    R(2) = (R(5)+0x68ull);
    R(0) = LD64((R(1)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x160ull), x6_, 16);
    XSTS((R(5)+0x150ull), x7_, 16);
    XSTS((R(5)+0x140ull), x8_, 16);
    XSTS((R(5)+0x130ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0x120ull), x10_, 16);
    XSTS((R(5)+0x110ull), x11_, 16);
    XSTS((R(5)+0x100ull), x12_, 16);
    XSTS((R(5)+0xf0ull), x13_, 16);
    XSTS((R(5)+0xe0ull), x14_, 16);
    XSTS((R(5)+0xd0ull), x15_, 16);
    STS32((R(5)+0x68ull), 0x4ull);
    XSTS((R(5)+0x6cull), x0_, 16);
    STS64((R(5)+0x7cull), 0x0ull);
    STS32((R(5)+0x84ull), 0x3f800000ull);
    STS64((R(5)+0x88ull), R(13));
    STS8((R(5)+0x90ull), 0x1ull);
    STS16((R(5)+0x91ull), (uint64_t)(uint16_t)R(13));
    STS8((R(5)+0x93ull), (uint64_t)(uint8_t)R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x70ull)); R(4) -= 8; STS64(R(4), 0x18be101ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(15) = LDS64((R(5)+0x88ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(15);
    R(0) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x18be114ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = LD64((R(15)));
    R(1) = R(15);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x38ull)); R(4) -= 8; STS64(R(4), 0x18be123ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(6) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18be151; }
    goto L_18be12e;
L_18be12e:
    goto L_18be130;
L_18be130:
    R(9) = LD64((R(15)));
    R(8) = (R(5)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18be140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (uint32_t)(LDS16((R(5)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18be14full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18be130; }
    goto L_18be151;
L_18be151:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18be16f; }
    goto L_18be165;
L_18be165:
    R(0) = 0xffffffffffffff0ull;
    goto L_18be16f;
L_18be16f:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18be178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0x2ull);
    R(7) = (R(4)+0x20ull);
    STS64((R(5)+0x28ull), R(7));
    R(3) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18be219; }
    goto L_18be195;
L_18be195:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_18be1a0;
L_18be1a0:
    R(0) = LD64((R(15)));
    R(8) = (R(5)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18be1b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(10) = (uint32_t)(LDS16((R(5)+0x50ull)));
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18be205; }
    goto L_18be1bd;
L_18be1bd:
    R(12) = (uint32_t)(LD8((R(6))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18be1d0;
L_18be1d0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    rt_div_ip = 0x18be1d6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD8((R(2)+R(6))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x18be1e6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(0) = (uint32_t)(LD8((R(2)+R(6))));
    ST32((R(3)), (uint64_t)(uint32_t)R(12));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18be1ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18be1d0; }
    goto L_18be201;
L_18be201:
    R(12) = (uint32_t)(LDS32((R(5)+0x24ull)));
    goto L_18be205;
L_18be205:
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18be20eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18be1a0; }
    goto L_18be210;
L_18be210:
    R(7) = LDS64((R(5)+0x28ull));
    R(2) = (uint32_t)(0x2ull);
    goto L_18be219;
L_18be219:
    x13_ = XLDS((R(5)+0x80ull), 4);
    x12_ = x9_;
    x10_ = XLDS((R(5)+0x7cull), 4);
    x5_ = x13_;
    x2_ = XLDS((R(5)+0x84ull), 4);
    x1_ = x10_;
    x7_ = XLDS((R(5)+0x78ull), 4);
    x_ADDSS(&x1_, x10_);
    x4_ = x2_;
    x11_ = x2_;
    x8_ = x10_;
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x0_ = x13_;
    x_ADDSS(&x0_, x13_);
    x3_ = x13_;
    x_MULSS(&x8_, x1_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x11_, x1_);
    x_SUBSS(&x12_, x8_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x5_, x6_);
    x1_ = x2_;
    x_MULSS(&x10_, x6_);
    x_SUBSS(&x12_, x3_);
    x_MULSS(&x4_, x6_);
    x0_ = x5_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x1_, x10_);
    XSTS((R(5)+0x8ull), x12_, 4);
    x_SUBSS(&x10_, x2_);
    x2_ = x13_;
    x_ADDSS(&x2_, x4_);
    XSTS((R(5)+0x20ull), x0_, 4);
    x_SUBSS(&x13_, x4_);
    x4_ = XLDS((R(5)+0x6cull), 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(5)+0x4ull), x1_, 4);
    x0_ = x9_;
    x_SUBSS(&x0_, x7_);
    XSTS((R(5)+0x24ull), x10_, 4);
    x7_ = XLDS((R(5)+0x74ull), 4);
    x14_ = x4_;
    x5_ = x7_;
    x_MULSS(&x14_, x12_);
    x12_ = XLDS((R(5)+0x70ull), 4);
    x6_ = x7_;
    x_MULSS(&x5_, XLDS((R(5)+0x20ull), 4));
    x9_ = x0_;
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x6_, x2_);
    x8_ = x12_;
    XSTS((R(5)), x2_, 4);
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x9_, x3_);
    x_MULSS(&x7_, x0_);
    x1_ = x5_;
    x_MULSS(&x1_, x0_);
    x15_ = x4_;
    x_MULSS(&x15_, x10_);
    x2_ = x11_;
    x10_ = x12_;
    x_MULSS(&x4_, x11_);
    XSTS((R(5)+0xcull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x10_, x9_);
    XSTS((R(5)+0x14ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x12_, x13_);
    XSTS((R(5)+0x1cull), x1_, 4);
    x1_ = x13_;
    x_MULSS(&x1_, x10_);
    XSTS((R(5)+0x10ull), x4_, 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x13_, x12_);
    x_MULSS(&x2_, x14_);
    R(0) = LDS64((R(5)+0x1d0ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xcull), 4);
    x3_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x0_, x2_);
    x2_ = x12_;
    x_ADDSS(&x11_, x13_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0x1cull), 4);
    XSTS((R(5)+0xcull), x0_, 4);
    x0_ = XLDS((R(5)+0x14ull), 4);
    x_ADDSS(&x1_, x11_);
    x11_ = XLDS((R(5)+0x24ull), 4);
    x_ADDSS(&x0_, x3_);
    x4_ = x11_;
    x3_ = x11_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x11_, XLDS((R(5)+0x10ull), 4));
    XSTS((R(5)+0x14ull), x0_, 4);
    x0_ = XLDS((R(5)), 4);
    x13_ = x0_;
    XSTS((R(5)+0x1cull), x1_, 4);
    x1_ = x0_;
    x_MULSS(&x13_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x1_, x5_);
    XSTS((R(5)), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0x18ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x18ull), 4);
    x_ADDSS(&x13_, x4_);
    x4_ = XLDS((R(5)+0x4ull), 4);
    x1_ = x4_;
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x1_, x10_);
    XSTS((R(5)+0x30ull), x13_, 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLDS((R(5)), 4);
    x_ADDSS(&x0_, x11_);
    x11_ = XLDS((R(5)+0x20ull), 4);
    x2_ = x11_;
    x3_ = x11_;
    x_MULSS(&x3_, x6_);
    x6_ = XLDS((R(5)+0x8ull), 4);
    x_MULSS(&x11_, x7_);
    x7_ = x6_;
    x_MULSS(&x2_, x5_);
    x5_ = x6_;
    x_MULSS(&x6_, XLDS((R(5)+0x10ull), 4));
    XSTS((R(5)), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x5_, x15_);
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(0)), 4);
    x15_ = x5_;
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x15_, x1_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(0)+0xcull), 4);
    XSTS((R(5)+0x20ull), x15_, 4);
    x_ADDSS(&x6_, x11_);
    XSTS((R(5)+0x28ull), x7_, 4);
    XSTS((R(5)+0x8ull), x6_, 4);
    x6_ = x8_;
    x_ADDSS(&x6_, x8_);
    x14_ = x0_;
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x14_, x0_);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    x5_ = x6_;
    x_MULSS(&x5_, x1_);
    x13_ = x6_;
    x_MULSS(&x13_, x0_);
    x9_ = x14_;
    x7_ = x14_;
    x_MULSS(&x7_, x0_);
    x4_ = x3_;
    x_MULSS(&x4_, x1_);
    x11_ = x5_;
    x_MULSS(&x9_, x1_);
    x0_ = x6_;
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x0_, x2_);
    x12_ = x1_;
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x3_, x2_);
    x8_ = XLDS((R(5)+0x1cull), 4);
    x_SUBSS(&x12_, x7_);
    x_MULSS(&x14_, x2_);
    x15_ = x8_;
    x6_ = x1_;
    x10_ = x3_;
    x_SUBSS(&x1_, x7_);
    x7_ = XLDS((R(5)+0xcull), 4);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x12_, x4_);
    x4_ = x9_;
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x10_, x13_);
    x_SUBSS(&x13_, x3_);
    XSTS((R(5)+0x24ull), x1_, 4);
    x1_ = x7_;
    x_SUBSS(&x11_, x14_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x14_, x5_);
    x5_ = XLDS((R(5)+0x14ull), 4);
    x2_ = x5_;
    x_MULSS(&x1_, x10_);
    XSTS((R(5)+0x1d0ull), x0_, 4);
    x3_ = x5_;
    x0_ = x7_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x15_, x14_);
    x_ADDSS(&x7_, x5_);
    XSTS((R(5)+0x38ull), x13_, 4);
    x5_ = XLDS((R(5)+0x30ull), 4);
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(5)+0x1d0ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x8_, x7_);
    x7_ = XLDS((R(5)), 4);
    x2_ = x7_;
    XSTS((R(5)+0x10ull), x15_, 4);
    XSTS((R(5)+0x1d0ull), x0_, 4);
    x3_ = x7_;
    x_MULSS(&x7_, XLDS((R(5)+0x24ull), 4));
    x0_ = x5_;
    XSTS((R(5)+0x1cull), x8_, 4);
    x8_ = XLDS((R(5)+0x18ull), 4);
    x_MULSS(&x0_, x13_);
    x15_ = x8_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x5_, x4_);
    R(8) = LDS64((R(5)+0x1f0ull));
    x13_ = x8_;
    R(3) = LDS64((R(5)+0x1d8ull));
    x_MULSS(&x15_, x12_);
    x_MULSS(&x13_, x10_);
    R(1) = (uint32_t)(LD32((R(3)+0xcull)));
    R(6) = (uint32_t)(LD32((R(3)+0x8ull)));
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x8_, x11_);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x4ull), x13_, 4);
    XSTS((R(5)+0x14ull), x15_, 4);
    x_ADDSS(&x8_, x5_);
    x5_ = XLDS((R(5)+0x8ull), 4);
    x15_ = x13_;
    x0_ = XLDS((R(5)+0x14ull), 4);
    x_ADDSS(&x15_, x1_);
    x13_ = XLDS((R(5)+0x28ull), 4);
    x_ADDSS(&x0_, x2_);
    x2_ = x5_;
    x_MULSS(&x2_, x14_);
    x14_ = x13_;
    x_MULSS(&x14_, x12_);
    x_ADDSS(&x15_, x3_);
    XSTS((R(5)+0x14ull), x0_, 4);
    x3_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0x24ull), 4));
    x12_ = x13_;
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x8_, x7_);
    XSTS((R(5)+0x4ull), x15_, 4);
    x_XORPS(&x7_, x7_);
    x15_ = XLDS((R(5)+0x20ull), 4);
    x_XORPS(&x9_, x9_);
    x_MULSS(&x13_, x11_);
    x0_ = x15_;
    x_MULSS(&x0_, XLDS((R(5)+0x38ull), 4));
    x1_ = x15_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x14_, x0_);
    x4_ = XLD((R(8)+0x8ull), 8);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x12_, x10_);
    x_ADDSS(&x13_, x15_);
    XSTS((R(5)+0x18ull), x8_, 4);
    x_ADDSS(&x14_, x2_);
    x2_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x8_, x8_);
    x_ADDSS(&x12_, x1_);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x13_, x5_);
    x5_ = XLD((R(8)), 8);
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSS(&x12_, x3_);
    x3_ = XLD((R(8)+0x10ull), 8);
    x_SUBSD(&x0_, x5_);
    x_CVTPS2PD(&x1_, x1_);
    x_CVTPD2PS(&x0_, x0_);
    x_SUBSD(&x1_, x4_);
    XSTS((R(5)+0x8ull), x0_, 4);
    x_CVTPS2PD(&x2_, x2_);
    x_CVTPD2PS(&x0_, x1_);
    x_SUBSD(&x2_, x3_);
    XSTS((R(5)+0xcull), x0_, 4);
    x_CVTPD2PS(&x0_, x2_);
    XSTS((R(5)), x0_, 4);
    x0_ = XLDS(0x1f70000ull, 8);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x3_, x0_);
    x_CVTSD2SS(&x7_, x5_);
    x_CVTSD2SS(&x8_, x4_);
    x_CVTSD2SS(&x9_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18be7f4; }
    goto L_18be7d2;
L_18be7d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18be7f4; }
    goto L_18be7e5;
L_18be7e5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18be7edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1f0ull));
    goto L_18be7f4;
L_18be7f4:
    R(12) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)(0x2ull);
    R(13) = LD64((R(3)));
    R(1) = R(15);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(5)+0x1e0ull));
    STS64((R(5)+0x38ull), R(12));
    ST32((R(13)+R(12)*4), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x1c0ull));
    ST64((R(13)+R(12)*4+0x4ull), R(0));
    R(0) = LDS64((R(5)+0x1c8ull));
    ST64((R(13)+R(12)*4+0xcull), R(0));
    x0_ = XLD((R(8)), 16);
    STS64((R(5)+0x30ull), R(13));
    XST((R(13)+R(12)*4+0x14ull), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(13)+R(12)*4+0x24ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(13)+R(12)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18be857ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = R(0);
    R(0) = LDS64((R(5)+0x200ull));
    { uint64_t a_ = LD8((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bec6d; }
    goto L_18be86b;
L_18be86b:
    R(1) = LDS64((R(5)+0x1f8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6da9cull, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x4_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x2_, x4_);
    x1_ = XLD((R(1)+0x10ull), 4);
    x6_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x4_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x4_, x3_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x7_ = x2_;
    x8_ = x1_;
    x_ADDSS(&x6_, x9_);
    x9_ = x0_;
    x_ADDSS(&x7_, x4_);
    x_SUBSS(&x4_, x2_);
    x_ADDSS(&x8_, x5_);
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x9_, x6_);
    x_SUBSS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bec63; }
    goto L_18be90c;
L_18be90c:
    x10_ = XLDS((R(5)+0x18ull), 4);
    x0_ = x4_;
    x11_ = XLDS((R(5)+0x1cull), 4);
    x_ADDSS(&x0_, x7_);
    x15_ = XLDS((R(5)+0x14ull), 4);
    x_SUBSS(&x7_, x4_);
    R(12) = LDS64((R(5)+0x210ull));
    x1_ = x5_;
    x_ADDSS(&x1_, x8_);
    x2_ = x6_;
    x_ADDSS(&x2_, x9_);
    R(13) = R(0);
    x_SUBSS(&x8_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x9_, x6_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x2_, x3_);
    XSTS((R(5)+0x1c8ull), x7_, 4);
    XSTS((R(5)+0x1e0ull), x8_, 4);
    XSTS((R(5)+0x28ull), x9_, 4);
    XSTS((R(5)+0x1d8ull), x0_, 4);
    XSTS((R(5)+0x1f0ull), x1_, 4);
    XSTS((R(5)+0x1c0ull), x2_, 4);
    goto L_18be9a0;
L_18be9a0:
    R(0) = (uint32_t)(LD32((R(7))));
    x1_ = x15_;
    x2_ = XLDS((R(5)+0x4ull), 4);
    x3_ = x10_;
    R(2) = (uint32_t)(LD32((R(7)+0x4ull)));
    x5_ = x14_;
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    x6_ = x13_;
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x0_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x9_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    R(1) = (R(2)+R(2)*2);
    x_MULSS(&x1_, x0_);
    x8_ = x9_;
    x_MULSS(&x8_, XLDS((R(5)+0x1d0ull), 4));
    x7_ = x9_;
    x_MULSS(&x7_, XLDS((R(5)+0x10ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x6_, x4_);
    x2_ = XLDS((R(5)+0x8ull), 4);
    x_ADDSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0xcull), 4);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x0_, x8_);
    x3_ = x10_;
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)), 4);
    x_ADDSS(&x2_, x5_);
    x5_ = x12_;
    x_ADDSS(&x0_, x6_);
    x6_ = x14_;
    XSTS((R(5)+0x44ull), x1_, 4);
    x1_ = x15_;
    XSTS((R(5)+0x40ull), x2_, 4);
    x2_ = XLDS((R(5)+0x4ull), 4);
    XSTS((R(5)+0x48ull), x0_, 4);
    x0_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x9_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    R(1) = (R(8)+R(8)*2);
    x_MULSS(&x1_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, XLDS((R(5)+0x10ull), 4));
    x8_ = x9_;
    x_MULSS(&x8_, XLDS((R(5)+0x1d0ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x0_, XLDS((R(5)), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0x8ull), 4));
    x_ADDSS(&x5_, XLDS((R(5)+0xcull), 4));
    XSTS((R(5)+0x54ull), x0_, 4);
    XSTS((R(5)+0x4cull), x6_, 4);
    XSTS((R(5)+0x50ull), x5_, 4);
    x9_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x7_ = x9_;
    x_MULSS(&x7_, XLDS((R(5)+0x10ull), 4));
    x8_ = x9_;
    x_MULSS(&x8_, XLDS((R(5)+0x1d0ull), 4));
    x0_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x2_ = XLDS((R(5)+0x4ull), 4);
    R(8) = (R(5)+0x4cull);
    R(0) = LDS64((R(5)+0x1e8ull));
    R(2) = (R(5)+0x40ull);
    x_MULSS(&x2_, x0_);
    R(1) = (R(5)+0x98ull);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(9));
    x1_ = x15_;
    x_MULSS(&x9_, x11_);
    STS16((R(5)+0xccull), (uint64_t)(uint16_t)R(9));
    R(9) = (R(5)+0x58ull);
    x_MULSS(&x1_, x0_);
    x3_ = x10_;
    STS32((R(5)+0x9cull), 0xffffffffull);
    x_MULSS(&x3_, x0_);
    x5_ = x12_;
    STS64((R(5)+0xa0ull), R(6));
    x_MULSS(&x5_, x4_);
    x0_ = x13_;
    STS64((R(5)+0xa8ull), R(0));
    x_MULSS(&x0_, x4_);
    x6_ = x14_;
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x5_, XLDS((R(5)+0xcull), 4));
    x_ADDSS(&x0_, XLDS((R(5)), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0x8ull), 4));
    XSTS((R(5)+0x5cull), x5_, 4);
    XSTS((R(5)+0x60ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1d8ull), 4);
    XSTS((R(5)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1f0ull), 4);
    XSTS((R(5)+0xb4ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1c0ull), 4);
    XSTS((R(5)+0xb8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1c8ull), 4);
    XSTS((R(5)+0xbcull), x0_, 4);
    x0_ = XLDS((R(5)+0x1e0ull), 4);
    XSTS((R(5)+0xc0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x28ull), 4);
    XSTS((R(5)+0xc4ull), x0_, 4);
    x0_ = XLD((R(13)+0x34ull), 4);
    XSTS((R(5)+0xc8ull), x0_, 4);
    XSTS((R(5)+0x58ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x18bec38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c1a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS16((R(5)+0xccull)));
    R(9) = (uint32_t)(0x0ull);
    { uint64_t a_ = LD16((R(12))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(12)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(5)+0x98ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bec55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18be9a0; }
    goto L_18bec5b;
L_18bec5b:
    R(12) = LDS64((R(5)+0x38ull));
    R(13) = LDS64((R(5)+0x30ull));
    goto L_18bec63;
L_18bec63:
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18bef28;
L_18bec6d:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18beca7; }
    goto L_18bec87;
L_18bec87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(8) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18beca7; }
    goto L_18bec9f;
L_18bec9f:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18beca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18beca7;
L_18beca7:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(6)));
    R(15) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LDS32((R(5)+0x1d8ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bef28; }
    goto L_18beccc;
L_18beccc:
    R(6) = LDS64((R(5)+0x1e8ull));
    x10_ = XLDS((R(5)+0x18ull), 4);
    x11_ = XLDS((R(5)+0x1cull), 4);
    x15_ = XLDS((R(5)+0x14ull), 4);
    STS32((R(5)+0x1d8ull), 0xffffffffull);
    goto L_18becf0;
L_18becf0:
    R(0) = (uint32_t)(LD32((R(7))));
    R(9) = R(15);
    R(2) = (uint32_t)(LD32((R(7)+0x4ull)));
    x9_ = x11_;
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    x2_ = x15_;
    x7_ = XLDS((R(5)+0x10ull), 4);
    x3_ = x10_;
    x8_ = XLDS((R(5)+0x1d0ull), 4);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x6_ = x14_;
    x1_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x5_ = x12_;
    x4_ = XLD((R(3)+R(1)*4), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x1_);
    R(1) = (R(2)+R(2)*2);
    { uint64_t a_ = R(15), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_MULSS(&x3_, x1_);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULSS(&x9_, x0_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x1_, x3_);
    x3_ = x10_;
    x_ADDSS(&x6_, x2_);
    x2_ = x15_;
    x_ADDSS(&x5_, x8_);
    x8_ = x11_;
    x_ADDSS(&x1_, x9_);
    x9_ = x14_;
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS((R(5)+0x1d0ull), 4);
    x_ADDSS(&x5_, XLDS((R(5)+0xcull), 4));
    x_ADDSS(&x1_, XLDS((R(5)), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0x8ull), 4));
    XST((R(9)+0x4ull), x5_, 4);
    x5_ = x12_;
    XST((R(9)+0x8ull), x1_, 4);
    XST((R(9)), x6_, 4);
    x0_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    R(1) = (R(8)+R(8)*2);
    x6_ = XLDS((R(5)+0x10ull), 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x9_, x6_);
    x6_ = XLDS((R(5)+0x10ull), 4);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x1_, XLDS((R(5)), 4));
    x_ADDSS(&x9_, XLDS((R(5)+0x8ull), 4));
    x_ADDSS(&x5_, XLDS((R(5)+0xcull), 4));
    XST((R(9)+0x14ull), x1_, 4);
    XST((R(9)+0xcull), x9_, 4);
    XST((R(9)+0x10ull), x5_, 4);
    x0_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x1_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x_MULSS(&x6_, x0_);
    x7_ = XLDS((R(5)+0x1d0ull), 4);
    x8_ = x11_;
    x_MULSS(&x7_, x0_);
    x2_ = x15_;
    x_MULSS(&x2_, x1_);
    x3_ = x10_;
    x_MULSS(&x3_, x1_);
    x9_ = x14_;
    x_MULSS(&x8_, x0_);
    x5_ = x12_;
    x0_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x1_, XLDS((R(5)), 4));
    x_ADDSS(&x9_, XLDS((R(5)+0x8ull), 4));
    x_ADDSS(&x5_, XLDS((R(5)+0xcull), 4));
    XST((R(9)+0x20ull), x1_, 4);
    XST((R(9)+0x18ull), x9_, 4);
    XST((R(9)+0x1cull), x5_, 4);
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bef0a; }
    goto L_18beef9;
L_18beef9:
    R(2) = (R(5)+0x1d8ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18bef08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bef1f;
L_18bef0a:
    R(0) = LD64((R(6)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bef1c; }
    goto L_18bef16;
L_18bef16:
    ST32((R(2)), 0xffffffffull);
    goto L_18bef1c;
L_18bef1c:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18bef1f;
L_18bef1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bef22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18becf0; }
    goto L_18bef28;
L_18bef28:
    x6_ = XLDS((R(5)+0x160ull), 16);
    x7_ = XLDS((R(5)+0x150ull), 16);
    x8_ = XLDS((R(5)+0x140ull), 16);
    x9_ = XLDS((R(5)+0x130ull), 16);
    x10_ = XLDS((R(5)+0x120ull), 16);
    x11_ = XLDS((R(5)+0x110ull), 16);
    x12_ = XLDS((R(5)+0x100ull), 16);
    x13_ = XLDS((R(5)+0xf0ull), 16);
    x14_ = XLDS((R(5)+0xe0ull), 16);
    x15_ = XLDS((R(5)+0xd0ull), 16);
    R(4) = (R(5)+0x178ull);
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

void F_18bef90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18bef90:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb28ull);
    { uint64_t a_ = R(4), b_ = 0x5a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(0) = LD64((R(1)));
    ST64((R(5)+0xffffffffffffffb0ull), R(2));
    ST8((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint8_t)R(2));
    ST16((R(5)+0xffffffffffffffc5ull), (uint64_t)(uint16_t)R(2));
    ST8((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint8_t)R(2));
    R(2) = (R(5)+0xffffffffffffffa8ull);
    ST32((R(5)+0xffffffffffffffa8ull), 0x6ull);
    ST32((R(5)+0xffffffffffffffb8ull), 0x3f800000ull);
    ST32((R(5)+0xffffffffffffffbcull), 0x3f800000ull);
    ST32((R(5)+0xffffffffffffffc0ull), 0x3f800000ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x18bf00dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0x518ull));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    x9_ = XLDS(0x1f6da9cull, 4);
    STS32((R(4)+0x58ull), 0x3ull);
    x3_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x5_ = XLD((R(0)), 4);
    x_SUBSS(&x0_, x3_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x2_, x5_);
    x_ADDSS(&x5_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x3_, x9_);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 16);
    XSTS((R(4)+0x5cull), x2_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x5_, 4);
    XST((R(5)+0xffffffffffffffdcull), x4_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x18bf0b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ec540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x20ull), R(14));
    R(8) = (R(5)+0xffffffffffffffc8ull);
    R(2) = (R(4)+0x58ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x18bf0cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ef8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64((R(5)+0x510ull));
    x_XORPS(&x6_, x6_);
    x2_ = XLDS(0x1f70000ull, 8);
    x_XORPS(&x7_, x7_);
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    x_XORPS(&x8_, x8_);
    R(6) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLD((R(15)), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x1_ = XLD((R(15)+0x10ull), 8);
    x_XORPS(&x0_, x2_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x2_);
    R(8) = (uint32_t)(0x2ull);
    x_CVTSD2SS(&x6_, x0_);
    x0_ = XLD((R(15)+0x8ull), 8);
    x_XORPS(&x0_, x2_);
    x_CVTSD2SS(&x7_, x0_);
    x_CVTSD2SS(&x8_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bf146; }
    goto L_18bf124;
L_18bf124:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bf146; }
    goto L_18bf138;
L_18bf138:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18bf140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    goto L_18bf146;
L_18bf146:
    R(12) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(13) = LD64((R(7)));
    R(0) = LD64((R(5)+0x4e0ull));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(5)+0x500ull));
    ST64((R(13)+R(12)*4+0x4ull), R(0));
    R(0) = LD64((R(5)+0x4e8ull));
    ST64((R(13)+R(12)*4+0xcull), R(0));
    ST32((R(13)+R(12)*4), (uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(15)), 16);
    ST64((R(5)+0x518ull), R(12));
    XSTS((R(4)+0x550ull), x10_, 16);
    XST((R(13)+R(12)*4+0x14ull), x0_, 16);
    ST64((R(5)+0x510ull), R(13));
    x1_ = XLD((R(15)+0x10ull), 8);
    x_XORPS(&x0_, x0_);
    R(15) = LD64((R(5)+0x520ull));
    XSTS((R(4)+0x540ull), x11_, 16);
    XST((R(13)+R(12)*4+0x24ull), x1_, 8);
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    XSTS((R(4)+0x530ull), x12_, 16);
    XSTS((R(4)+0x520ull), x13_, 16);
    ST32((R(13)+R(12)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x0_.f[0], (XLD((R(15)+0x20ull), 4)).f[0]);
    R(7) = LD64((R(5)+0xfffffffffffffff0ull));
    XSTS((R(4)+0x510ull), x14_, 16);
    XSTS((R(4)+0x500ull), x15_, 16);
    if (CC_E(&F)) { goto L_18bf638; }
    goto L_18bf1f5;
L_18bf1f5:
    { uint64_t a_ = LD8((R(15)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bf412; }
    goto L_18bf200;
L_18bf200:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bf408; }
    goto L_18bf20d;
L_18bf20d:
    R(12) = R(3);
    R(3) = LD64((R(5)+0x508ull));
    goto L_18bf220;
L_18bf220:
    R(13) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x4e0ull), (uint64_t)(uint32_t)R(13));
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18bf248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a814d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(2) = (R(4)+0x30ull);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x6_);
    R(1) = LD64((R(5)+0x520ull));
    x_ADDSS(&x1_, x7_);
    R(9) = R(3);
    R(8) = R(6);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, x6_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x8_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x7_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18bf2f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b7a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bf3e7; }
    goto L_18bf2fd;
L_18bf2fd:
    R(14) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bf333; }
    goto L_18bf313;
L_18bf313:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(8) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bf333; }
    goto L_18bf32b;
L_18bf32b:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18bf333ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bf333;
L_18bf333:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    x0_ = XLDS((R(4)+0x30ull), 4);
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(6)));
    XST((R(0)+R(1)*4), x0_, 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    XST((R(0)+R(1)*4+0x4ull), x1_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    XST((R(0)+R(1)*4+0xcull), x1_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(0)+R(1)*4+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XST((R(0)+R(1)*4+0x14ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(0)+R(1)*4+0x18ull), x0_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    XST((R(0)+R(1)*4+0x1cull), x1_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(0)+R(1)*4+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bf3cb; }
    goto L_18bf3ba;
L_18bf3ba:
    R(2) = (R(5)+0x4e0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18bf3c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bf3dd;
L_18bf3cb:
    R(0) = LD64((R(3)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bf3da; }
    goto L_18bf3d7;
L_18bf3d7:
    ST32((R(2)), (uint64_t)(uint32_t)R(13));
    goto L_18bf3da;
L_18bf3da:
    { uint64_t a_ = LD32((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_18bf3dd;
L_18bf3dd:
    R(14) = LD64((R(5)+0x4f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_18bf3e7;
L_18bf3e7:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bf3f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bf220; }
    goto L_18bf3fa;
L_18bf3fa:
    R(12) = LD64((R(5)+0x518ull));
    R(13) = LD64((R(5)+0x510ull));
    goto L_18bf408;
L_18bf408:
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18bf991;
L_18bf412:
    x2_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x13_ = x2_;
    x0_ = XLDS((R(4)+0x64ull), 4);
    x14_ = x1_;
    x10_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x15_ = x0_;
    x11_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x10_, x6_);
    x12_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x11_, x7_);
    x_ADDSS(&x12_, x8_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x14_, x11_);
    x_ADDSS(&x15_, x12_);
    x_SUBSS(&x10_, x2_);
    x_SUBSS(&x11_, x1_);
    x_SUBSS(&x12_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bf98c; }
    goto L_18bf47c;
L_18bf47c:
    R(12) = LD64((R(5)+0x508ull));
    R(13) = LD64((R(5)+0x530ull));
    goto L_18bf490;
L_18bf490:
    R(8) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x30ull);
    R(2) = LD64((R(5)+0x4f0ull));
    STS64((R(4)+0x28ull), R(1));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x18bf4b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a814d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(2) = (R(4)+0x30ull);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x7_);
    R(9) = R(12);
    R(8) = R(6);
    R(1) = R(15);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, x6_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x8_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x7_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18bf558ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b7a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bf620; }
    goto L_18bf563;
L_18bf563:
    R(0) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x48ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    x0_ = x12_;
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    x_ADDSS(&x0_, x15_);
    ST16((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint16_t)R(2));
    x2_ = x10_;
    STS64((R(4)+0x78ull), R(6));
    x_ADDSS(&x2_, x13_);
    ST64((R(5)+0xffffffffffffff80ull), R(12));
    x1_ = x11_;
    R(8) = (R(4)+0x3cull);
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x0_, x9_);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x70ull);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x15_;
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    x_SUBSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x2_ = x13_;
    x1_ = x14_;
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLD((R(15)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18bf612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c1a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffa4ull)));
    { uint64_t a_ = LD16((R(13))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(13)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_18bf620;
L_18bf620:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bf62dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bf490; }
    goto L_18bf633;
L_18bf633:
    goto L_18bf97e;
L_18bf638:
    { uint64_t a_ = LD8((R(15)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bf78d; }
    goto L_18bf643;
L_18bf643:
    R(14) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bf673; }
    goto L_18bf659;
L_18bf659:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bf673; }
    goto L_18bf66b;
L_18bf66b:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18bf673ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bf673;
L_18bf673:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(6)));
    R(12) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bf991; }
    goto L_18bf68d;
L_18bf68d:
    R(6) = LD64((R(5)+0x508ull));
    R(15) = R(3);
    goto L_18bf6a0;
L_18bf6a0:
    R(14) = (uint32_t)(LD32((R(7))));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(2) = LD64((R(5)+0x4f0ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(12);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x4e0ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(12), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18bf6d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a814d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    x1_ = x7_;
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    XST((R(3)), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(3)+0x4ull), x1_, 4);
    x1_ = x6_;
    XST((R(3)+0x8ull), x0_, 4);
    x0_ = x7_;
    x_ADDSS(&x1_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x10ull), 4));
    XST((R(3)+0xcull), x1_, 4);
    x1_ = x8_;
    x_ADDSS(&x1_, XLD((R(3)+0x14ull), 4));
    XST((R(3)+0x10ull), x0_, 4);
    x0_ = x6_;
    XST((R(3)+0x14ull), x1_, 4);
    x1_ = x7_;
    x_ADDSS(&x0_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x1cull), 4));
    XST((R(3)+0x18ull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, XLD((R(3)+0x20ull), 4));
    XST((R(3)+0x1cull), x1_, 4);
    XST((R(3)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bf768; }
    goto L_18bf757;
L_18bf757:
    R(2) = (R(5)+0x4e0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18bf766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bf77a;
L_18bf768:
    R(0) = LD64((R(6)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bf777; }
    goto L_18bf774;
L_18bf774:
    ST32((R(2)), (uint64_t)(uint32_t)R(14));
    goto L_18bf777;
L_18bf777:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18bf77a;
L_18bf77a:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bf782ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bf6a0; }
    goto L_18bf788;
L_18bf788:
    goto L_18bf991;
L_18bf78d:
    x3_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x3_, x6_);
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x10_ = x3_;
    x11_ = x4_;
    x12_ = x5_;
    x_ADDSS(&x10_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x11_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x12_, XLDS((R(4)+0x64ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x5cull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x64ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bf98c; }
    goto L_18bf7e9;
L_18bf7e9:
    R(13) = LD64((R(5)+0x530ull));
    x13_ = x3_;
    x_ADDSS(&x13_, x10_);
    x14_ = x4_;
    x_ADDSS(&x14_, x11_);
    x15_ = x5_;
    x_ADDSS(&x15_, x12_);
    R(12) = R(3);
    x_SUBSS(&x10_, x3_);
    x_SUBSS(&x11_, x4_);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x13_, x9_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x10_, x9_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x15_, x9_);
    goto L_18bf840;
L_18bf840:
    R(3) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x30ull);
    R(2) = LD64((R(5)+0x4f0ull));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18bf864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a814d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(9) = (R(4)+0x48ull);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x6_);
    R(0) = LD64((R(5)+0x508ull));
    x_ADDSS(&x1_, x7_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    R(8) = (R(4)+0x3cull);
    ST16((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint16_t)R(2));
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(2) = (R(4)+0x30ull);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, x6_);
    XST((R(5)+0xffffffffffffff8cull), x14_, 4);
    XST((R(5)+0xffffffffffffff90ull), x15_, 4);
    XST((R(5)+0xffffffffffffff94ull), x10_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x8_);
    XST((R(5)+0xffffffffffffff98ull), x11_, 4);
    XST((R(5)+0xffffffffffffff9cull), x12_, 4);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x7_);
    STS64((R(4)+0x78ull), R(6));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(15)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18bf95dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c1a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffa4ull)));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD16((R(13))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(13)), r_);
    }
    R(0) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bf978ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bf840; }
    goto L_18bf97e;
L_18bf97e:
    R(12) = LD64((R(5)+0x518ull));
    R(13) = LD64((R(5)+0x510ull));
    goto L_18bf98c;
L_18bf98c:
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(14));
    goto L_18bf991;
L_18bf991:
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x18bf99aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ec730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x500ull), 16);
    R(11) = (R(4)+0x5a0ull);
    R(3) = LD64((R(11)+0x58ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x14_ = XLDS((R(4)+0x510ull), 16);
    x13_ = XLDS((R(4)+0x520ull), 16);
    x12_ = XLDS((R(4)+0x530ull), 16);
    x11_ = XLDS((R(4)+0x540ull), 16);
    x10_ = XLDS((R(4)+0x550ull), 16);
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

void F_18bfa00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18bfa00:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb18ull);
    { uint64_t a_ = R(4), b_ = 0x5b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e830ull, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    R(0) = LD64((R(1)));
    XST((R(5)+0xffffffffffffffccull), x0_, 16);
    ST16((R(5)+0xffffffffffffffe9ull), (uint64_t)(uint16_t)R(2));
    x0_ = XLDS(0x1f6db88ull, 4);
    ST8((R(5)+0xffffffffffffffebull), (uint64_t)(uint8_t)R(2));
    ST64((R(5)+0xfffffffffffffff0ull), R(2));
    R(2) = (R(5)+0xffffffffffffffc8ull);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    ST32((R(5)+0xffffffffffffffc8ull), 0x5ull);
    ST64((R(5)+0xffffffffffffffdcull), 0x0ull);
    ST8((R(5)+0xffffffffffffffe8ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x78ull)); R(4) -= 8; STS64(R(4), 0x18bfa92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0x528ull));
    R(1) = (R(5));
    x9_ = XLDS(0x1f6da9cull, 4);
    STS32((R(4)+0x58ull), 0x3ull);
    x3_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x5_ = XLD((R(0)), 4);
    x_SUBSS(&x0_, x3_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x2_, x5_);
    x_ADDSS(&x5_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x3_, x9_);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 16);
    XSTS((R(4)+0x5cull), x2_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x5_, 4);
    XST((R(5)+0xffffffffffffffbcull), x4_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x18bfb35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ec540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(4)+0x20ull), R(14));
    R(8) = (R(5)+0xffffffffffffffa8ull);
    R(2) = (R(4)+0x58ull);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x18bfb50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18efa20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64((R(5)+0x520ull));
    x_XORPS(&x6_, x6_);
    x2_ = XLDS(0x1f70000ull, 8);
    x_XORPS(&x7_, x7_);
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    x_XORPS(&x8_, x8_);
    R(6) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x0_ = XLD((R(15)), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x1_ = XLD((R(15)+0x10ull), 8);
    x_XORPS(&x0_, x2_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x2_);
    R(8) = (uint32_t)(0x2ull);
    x_CVTSD2SS(&x6_, x0_);
    x0_ = XLD((R(15)+0x8ull), 8);
    x_XORPS(&x0_, x2_);
    x_CVTSD2SS(&x7_, x0_);
    x_CVTSD2SS(&x8_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bfbcb; }
    goto L_18bfba9;
L_18bfba9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bfbcb; }
    goto L_18bfbbd;
L_18bfbbd:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18bfbc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    goto L_18bfbcb;
L_18bfbcb:
    R(12) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(13) = LD64((R(7)));
    R(0) = LD64((R(5)+0x4f0ull));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(5)+0x510ull));
    ST64((R(13)+R(12)*4+0x4ull), R(0));
    R(0) = LD64((R(5)+0x4f8ull));
    ST64((R(13)+R(12)*4+0xcull), R(0));
    ST32((R(13)+R(12)*4), (uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(15)), 16);
    ST64((R(5)+0x528ull), R(12));
    XSTS((R(4)+0x550ull), x11_, 16);
    XST((R(13)+R(12)*4+0x14ull), x0_, 16);
    ST64((R(5)+0x520ull), R(13));
    x1_ = XLD((R(15)+0x10ull), 8);
    R(15) = LD64((R(5)+0x530ull));
    XST((R(13)+R(12)*4+0x24ull), x1_, 8);
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    XSTS((R(4)+0x540ull), x12_, 16);
    XSTS((R(4)+0x530ull), x13_, 16);
    ST32((R(13)+R(12)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x10_.f[0], (XLD((R(15)+0x20ull), 4)).f[0]);
    R(7) = LD64((R(5)));
    XSTS((R(4)+0x520ull), x14_, 16);
    XSTS((R(4)+0x510ull), x15_, 16);
    if (CC_E(&F)) { goto L_18c00a8; }
    goto L_18bfc6e;
L_18bfc6e:
    { uint64_t a_ = LD8((R(15)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bfe82; }
    goto L_18bfc79;
L_18bfc79:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bfe78; }
    goto L_18bfc86;
L_18bfc86:
    R(13) = R(3);
    R(3) = LD64((R(5)+0x518ull));
    goto L_18bfc90;
L_18bfc90:
    R(12) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(12));
    R(2) = R(14);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18bfcb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a81550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(2) = (R(4)+0x30ull);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x6_);
    R(1) = LD64((R(5)+0x530ull));
    x_ADDSS(&x1_, x7_);
    R(9) = R(3);
    R(8) = R(6);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, x6_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x8_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x7_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18bfd62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b7a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18bfe57; }
    goto L_18bfd6d;
L_18bfd6d:
    R(14) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bfda3; }
    goto L_18bfd83;
L_18bfd83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(8) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18bfda3; }
    goto L_18bfd9b;
L_18bfd9b:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18bfda3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bfda3;
L_18bfda3:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    x0_ = XLDS((R(4)+0x30ull), 4);
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(6)));
    XST((R(0)+R(1)*4), x0_, 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    XST((R(0)+R(1)*4+0x4ull), x1_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    XST((R(0)+R(1)*4+0xcull), x1_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(0)+R(1)*4+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XST((R(0)+R(1)*4+0x14ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(0)+R(1)*4+0x18ull), x0_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    XST((R(0)+R(1)*4+0x1cull), x1_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(0)+R(1)*4+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18bfe3b; }
    goto L_18bfe2a;
L_18bfe2a:
    R(2) = (R(5)+0x4f0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18bfe39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18bfe4d;
L_18bfe3b:
    R(0) = LD64((R(3)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18bfe4a; }
    goto L_18bfe47;
L_18bfe47:
    ST32((R(2)), (uint64_t)(uint32_t)R(12));
    goto L_18bfe4a;
L_18bfe4a:
    { uint64_t a_ = LD32((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_18bfe4d;
L_18bfe4d:
    R(14) = LD64((R(5)+0x500ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_18bfe57;
L_18bfe57:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18bfe64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bfc90; }
    goto L_18bfe6a;
L_18bfe6a:
    R(12) = LD64((R(5)+0x528ull));
    R(13) = LD64((R(5)+0x520ull));
    goto L_18bfe78;
L_18bfe78:
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_18c0401;
L_18bfe82:
    x2_ = XLDS((R(4)+0x5cull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x13_ = x2_;
    x0_ = XLDS((R(4)+0x64ull), 4);
    x14_ = x1_;
    x10_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x15_ = x0_;
    x11_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_ADDSS(&x10_, x6_);
    x12_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x11_, x7_);
    x_ADDSS(&x12_, x8_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x14_, x11_);
    x_ADDSS(&x15_, x12_);
    x_SUBSS(&x10_, x2_);
    x_SUBSS(&x11_, x1_);
    x_SUBSS(&x12_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18c03fc; }
    goto L_18bfeec;
L_18bfeec:
    R(12) = LD64((R(5)+0x518ull));
    R(13) = LD64((R(5)+0x540ull));
    goto L_18bff00;
L_18bff00:
    R(8) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x30ull);
    R(2) = LD64((R(5)+0x500ull));
    STS64((R(4)+0x28ull), R(1));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0x18bff22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a81550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(2) = (R(4)+0x30ull);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x7_);
    R(9) = R(12);
    R(8) = R(6);
    R(1) = R(15);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, x6_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x8_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x7_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18bffc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b7a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18c0090; }
    goto L_18bffd3;
L_18bffd3:
    R(0) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x48ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    x0_ = x12_;
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    x_ADDSS(&x0_, x15_);
    ST16((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint16_t)R(2));
    x2_ = x10_;
    STS64((R(4)+0x78ull), R(6));
    x_ADDSS(&x2_, x13_);
    ST64((R(5)+0xffffffffffffff80ull), R(12));
    x1_ = x11_;
    R(8) = (R(4)+0x3cull);
    x_ADDSS(&x1_, x14_);
    x_MULSS(&x0_, x9_);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x70ull);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x15_;
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    x_SUBSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x2_ = x13_;
    x1_ = x14_;
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLD((R(15)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18c0082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c1a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffa4ull)));
    { uint64_t a_ = LD16((R(13))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(13)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_18c0090;
L_18c0090:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18c009dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18bff00; }
    goto L_18c00a3;
L_18c00a3:
    goto L_18c03ee;
L_18c00a8:
    { uint64_t a_ = LD8((R(15)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18c01fd; }
    goto L_18c00b3;
L_18c00b3:
    R(14) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18c00e3; }
    goto L_18c00c9;
L_18c00c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18c00e3; }
    goto L_18c00db;
L_18c00db:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18c00e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18c00e3;
L_18c00e3:
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(6)));
    R(12) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18c0401; }
    goto L_18c00fd;
L_18c00fd:
    R(6) = LD64((R(5)+0x518ull));
    R(15) = R(3);
    goto L_18c0110;
L_18c0110:
    R(14) = (uint32_t)(LD32((R(7))));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(2) = LD64((R(5)+0x500ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(12);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(12), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18c0143ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a81550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    x1_ = x7_;
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    XST((R(3)), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(3)+0x4ull), x1_, 4);
    x1_ = x6_;
    XST((R(3)+0x8ull), x0_, 4);
    x0_ = x7_;
    x_ADDSS(&x1_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x10ull), 4));
    XST((R(3)+0xcull), x1_, 4);
    x1_ = x8_;
    x_ADDSS(&x1_, XLD((R(3)+0x14ull), 4));
    XST((R(3)+0x10ull), x0_, 4);
    x0_ = x6_;
    XST((R(3)+0x14ull), x1_, 4);
    x1_ = x7_;
    x_ADDSS(&x0_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x1cull), 4));
    XST((R(3)+0x18ull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, XLD((R(3)+0x20ull), 4));
    XST((R(3)+0x1cull), x1_, 4);
    XST((R(3)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18c01d8; }
    goto L_18c01c7;
L_18c01c7:
    R(2) = (R(5)+0x4f0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18c01d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18c01ea;
L_18c01d8:
    R(0) = LD64((R(6)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18c01e7; }
    goto L_18c01e4;
L_18c01e4:
    ST32((R(2)), (uint64_t)(uint32_t)R(14));
    goto L_18c01e7;
L_18c01e7:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18c01ea;
L_18c01ea:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18c01f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18c0110; }
    goto L_18c01f8;
L_18c01f8:
    goto L_18c0401;
L_18c01fd:
    x3_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_ADDSS(&x3_, x6_);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x10_ = x3_;
    x11_ = x4_;
    x12_ = x5_;
    x_ADDSS(&x10_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x11_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x12_, XLDS((R(4)+0x64ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x5cull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x64ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18c03fc; }
    goto L_18c0259;
L_18c0259:
    R(13) = LD64((R(5)+0x540ull));
    x13_ = x3_;
    x_ADDSS(&x13_, x10_);
    x14_ = x4_;
    x_ADDSS(&x14_, x11_);
    x15_ = x5_;
    x_ADDSS(&x15_, x12_);
    R(12) = R(3);
    x_SUBSS(&x10_, x3_);
    x_SUBSS(&x11_, x4_);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x13_, x9_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x10_, x9_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x15_, x9_);
    goto L_18c02b0;
L_18c02b0:
    R(3) = (uint32_t)(LD32((R(7))));
    R(9) = (R(4)+0x30ull);
    R(2) = LD64((R(5)+0x500ull));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18c02d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a81550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(9) = (R(4)+0x48ull);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x6_);
    R(0) = LD64((R(5)+0x518ull));
    x_ADDSS(&x1_, x7_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    R(8) = (R(4)+0x3cull);
    ST16((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint16_t)R(2));
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(2) = (R(4)+0x30ull);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, x6_);
    XST((R(5)+0xffffffffffffff8cull), x14_, 4);
    XST((R(5)+0xffffffffffffff90ull), x15_, 4);
    XST((R(5)+0xffffffffffffff94ull), x10_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x8_);
    XST((R(5)+0xffffffffffffff98ull), x11_, 4);
    XST((R(5)+0xffffffffffffff9cull), x12_, 4);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x7_);
    STS64((R(4)+0x78ull), R(6));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(15)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18c03cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c1a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffa4ull)));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD16((R(13))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(13)), r_);
    }
    R(0) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18c03e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18c02b0; }
    goto L_18c03ee;
L_18c03ee:
    R(12) = LD64((R(5)+0x528ull));
    R(13) = LD64((R(5)+0x520ull));
    goto L_18c03fc;
L_18c03fc:
    ST32((R(13)+R(12)*4+0x2cull), (uint64_t)(uint32_t)R(14));
    goto L_18c0401;
L_18c0401:
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x18c040aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ec730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x510ull), 16);
    R(11) = (R(4)+0x5b0ull);
    R(3) = LD64((R(11)+0x58ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x14_ = XLDS((R(4)+0x520ull), 16);
    x13_ = XLDS((R(4)+0x530ull), 16);
    x12_ = XLDS((R(4)+0x540ull), 16);
    x11_ = XLDS((R(4)+0x550ull), 16);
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
