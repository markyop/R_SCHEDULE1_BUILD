#define LIFTED 1
#include "rt.h"
void F_18b1f00(CPU* __restrict);
void F_18b2000(CPU* __restrict);
void F_18b21f0(CPU* __restrict);
void F_18b2fb0(CPU* __restrict);
void F_18b6480(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_198e5c0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a78170(CPU* __restrict);
void F_1a78930(CPU* __restrict);
void F_1a78940(CPU* __restrict);
void F_1a78970(CPU* __restrict);
void F_1a789a0(CPU* __restrict);
void F_1a789b0(CPU* __restrict);
void F_1a789e0(CPU* __restrict);
void F_1a78ae0(CPU* __restrict);
void F_1a78ed0(CPU* __restrict);
void F_1a78fd0(CPU* __restrict);
void F_1a794d0(CPU* __restrict);
void F_1a795c0(CPU* __restrict);
void F_1a79630(CPU* __restrict);
void F_1a796c0(CPU* __restrict);
void F_1a796d0(CPU* __restrict);
void F_1a79b90(CPU* __restrict);
void F_1a79ba0(CPU* __restrict);
void F_1a79bd0(CPU* __restrict);
void F_1a79c20(CPU* __restrict);
void F_1a79d10(CPU* __restrict);
void F_1a79d50(CPU* __restrict);
void F_1a7a360(CPU* __restrict);
void F_1a7aa20(CPU* __restrict);
void F_1a7aac0(CPU* __restrict);
void F_1a7ab50(CPU* __restrict);
void F_1a7ac20(CPU* __restrict);
void F_1a7aca0(CPU* __restrict);
void F_1a7acf0(CPU* __restrict);
void F_1a7ad20(CPU* __restrict);
void F_1a7ad50(CPU* __restrict);
void F_1a7b8d0(CPU* __restrict);
void F_1a7b960(CPU* __restrict);
void F_1a7ba60(CPU* __restrict);
void F_1a7bae0(CPU* __restrict);
void F_1a7bcc0(CPU* __restrict);
void F_1a7bf20(CPU* __restrict);
void F_1a7bfe0(CPU* __restrict);
void F_1a7c2e0(CPU* __restrict);
void F_1a7c5e0(CPU* __restrict);
void F_1a7d4d0(CPU* __restrict);
void F_1a7d520(CPU* __restrict);
void F_1a7d550(CPU* __restrict);
void F_1a7d5f0(CPU* __restrict);
void F_1a7df60(CPU* __restrict);
void F_1a7e0e0(CPU* __restrict);
void F_1a7e280(CPU* __restrict);
void F_1a7e290(CPU* __restrict);
void F_1a7e300(CPU* __restrict);
void F_1a7e4b0(CPU* __restrict);
void F_1a7eb20(CPU* __restrict);
void F_1a7eb2c(CPU* __restrict);
void F_1a7eb38(CPU* __restrict);
void F_1a7eb50(CPU* __restrict);
void F_1a7eb80(CPU* __restrict);
void F_1a7ec10(CPU* __restrict);
void F_1a7ec40(CPU* __restrict);
void F_1a7ec70(CPU* __restrict);
void F_1a7ecd0(CPU* __restrict);
void F_1a7ed30(CPU* __restrict);
void F_1a7ee70(CPU* __restrict);
void F_1a7f420(CPU* __restrict);
void F_1a7f530(CPU* __restrict);
void F_1a7f650(CPU* __restrict);
void F_1a7fc40(CPU* __restrict);
void F_1a7fcb0(CPU* __restrict);
void F_1a7fe00(CPU* __restrict);
void F_1a7ff90(CPU* __restrict);
void F_1a80010(CPU* __restrict);
void F_1a80220(CPU* __restrict);
void F_1a80450(CPU* __restrict);
void F_1a80a70(CPU* __restrict);
void F_1a828f0(CPU* __restrict);
void F_1a829b0(CPU* __restrict);
void F_1a96a60(CPU* __restrict);
void F_1a96a90(CPU* __restrict);
void F_1a96ab0(CPU* __restrict);
void F_1a96b10(CPU* __restrict);
void F_1a96b60(CPU* __restrict);
void F_1a96bf0(CPU* __restrict);
void F_1a96f60(CPU* __restrict);
void F_1aa7bf0(CPU* __restrict);
void F_1aa7c90(CPU* __restrict);
void F_1aa8f70(CPU* __restrict);
void F_1aaa0e0(CPU* __restrict);
void F_1aabf90(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd8b60(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_b67010(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1a78170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x13_ = c->x[13], x14_ = c->x[14];
L_1a78170:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0xc0ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(4)+0xb8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0xb0ull));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_ADDSS(&x0_, XLD((R(9)+R(11)*4), 4));
    x4_ = XLD((R(2)+R(10)*4), 4);
    x_ADDSS(&x4_, XLD((R(9)+R(10)*4), 4));
    x2_ = XLD((R(1)+R(8)*4), 4);
    x3_ = XLD((R(7)+R(8)*4), 4);
    XST((R(4)+R(11)*4), x0_, 4);
    x0_ = x3_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+R(11)*4), 4);
    XST((R(4)+R(10)*4), x4_, 4);
    x5_ = XLD((R(4)+R(11)*4), 4);
    x1_ = x5_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x2_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    if (CC_B(&F)) { goto L_1a78421; }
    goto L_1a78208;
L_1a78208:
    x6_ = XLD((R(1)+R(10)*4), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a782a3; }
    goto L_1a7821e;
L_1a7821e:
    ST64((R(0)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78296; }
    goto L_1a7822f;
L_1a7822f:
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    x3_ = XLDS(0x1f6db88ull, 4);
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x_DIVSS(&x3_, XLD((R(1)+R(8)*4), 4));
    x0_ = XLD((R(9)+R(11)*4), 4);
    x1_ = XLD((R(1)+R(11)*4), 4);
    x_MULSS(&x1_, XLD((R(7)+R(8)*4), 4));
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    XST((R(9)+R(11)*4), x0_, 4);
    x2_ = XLD((R(1)+R(10)*4), 4);
    x_MULSS(&x2_, XLD((R(7)+R(8)*4), 4));
    x0_ = XLD((R(9)+R(10)*4), 4);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x0_, x2_);
    XST((R(9)+R(10)*4), x0_, 4);
    x_MULSS(&x3_, XLD((R(7)+R(8)*4), 4));
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    XST((R(3)), x3_, 4);
    goto L_1a78296;
L_1a78296:
    R(3) = LDS64((R(4)+0x90ull));
    goto L_1a7882b;
L_1a782a3:
    R(0) = LDS64((R(4)+0xd0ull));
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x8_ = x6_;
    x9_ = x3_;
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x2_);
    x2_ = x5_;
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x9_;
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x0_, XLD((R(2)+R(11)*4), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a78395; }
    goto L_1a78305;
L_1a78305:
    x1_ = x7_;
    x_MULSS(&x7_, x7_);
    x_DIVSS(&x2_, x8_);
    x_ADDSS(&x7_, x8_);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x1_, x9_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x3_, x4_);
    x6_ = x1_;
    x_DIVSS(&x6_, x7_);
    x7_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    XST((R(0)), x3_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7882b; }
    goto L_1a78369;
L_1a78369:
    XST((R(0)), x6_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x2_, XLD((R(2)+R(11)*4), 4));
    XST((R(9)+R(11)*4), x2_, 4);
    x0_ = XLD((R(2)+R(10)*4), 4);
    x_XORPS(&x0_, x7_);
    XST((R(9)+R(10)*4), x0_, 4);
    goto L_1a7882b;
L_1a78395:
    x2_ = XLD((R(7)+R(11)*4), 4);
    x0_ = x7_;
    x1_ = x2_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x1_, x9_);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x1_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x5_ = x1_;
    x_DIVSS(&x5_, x0_);
    x_XORPS(&x5_, x6_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    XST((R(0)), x2_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7882b; }
    goto L_1a783f9;
L_1a783f9:
    XST((R(0)), x5_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(11)*4)));
    ST32((R(9)+R(11)*4), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(10)*4), 4);
    x_XORPS(&x0_, x6_);
    XST((R(9)+R(10)*4), x0_, 4);
    goto L_1a7882b;
L_1a78421:
    x8_ = XLD((R(1)+R(10)*4), 4);
    x6_ = x3_;
    R(0) = LDS64((R(4)+0xd0ull));
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x30ull), x10_, 16);
    x_MULSS(&x6_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x_MULSS(&x3_, x3_);
    if (CC_B(&F)) { goto L_1a785bb; }
    goto L_1a78451;
L_1a78451:
    x9_ = x7_;
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x10_ = x5_;
    x_MULSS(&x9_, x7_);
    x1_ = x4_;
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x5_, x5_);
    x0_ = x6_;
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x3_, x5_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x0_, XLD((R(2)+R(10)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a78537; }
    goto L_1a784ad;
L_1a784ad:
    x7_ = XLDS(0x1f70010ull, 4);
    x0_ = x8_;
    x_DIVSS(&x1_, x9_);
    x_MULSS(&x8_, x8_);
    x_SUBSS(&x4_, x1_);
    x_ADDSS(&x8_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x3_, x4_);
    x2_ = x6_;
    x_DIVSS(&x2_, x8_);
    x_XORPS(&x2_, x7_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    XST((R(0)), x3_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78825; }
    goto L_1a7850b;
L_1a7850b:
    XST((R(0)), x2_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_XORPS(&x0_, x7_);
    XST((R(9)+R(11)*4), x0_, 4);
    x_SUBSS(&x1_, XLD((R(2)+R(10)*4), 4));
    XST((R(9)+R(10)*4), x1_, 4);
    goto L_1a78825;
L_1a78537:
    x2_ = XLD((R(7)+R(10)*4), 4);
    x1_ = x8_;
    x0_ = x1_;
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x3_, x2_);
    x4_ = x6_;
    x_DIVSS(&x4_, x1_);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x1_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    XST((R(0)), x3_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78825; }
    goto L_1a78593;
L_1a78593:
    XST((R(0)), x4_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_XORPS(&x0_, x1_);
    XST((R(9)+R(11)*4), x0_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(10)*4)));
    ST32((R(9)+R(10)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a78825;
L_1a785bb:
    x1_ = x2_;
    XSTS((R(4)+0x20ull), x13_, 16);
    x_MULSS(&x1_, x2_);
    x10_ = x8_;
    x_MULSS(&x10_, x8_);
    x13_ = x8_;
    x_MULSS(&x13_, x4_);
    x0_ = x6_;
    x2_ = x5_;
    XSTS((R(4)+0x10ull), x14_, 16);
    x9_ = x10_;
    x_XORPS(&x14_, x14_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x0_, x13_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1a78747; }
    goto L_1a7860f;
L_1a7860f:
    x0_ = x9_;
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x0_, XLD((R(2)+R(11)*4), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a786bb; }
    goto L_1a7862b;
L_1a7862b:
    x1_ = x7_;
    x_MULSS(&x7_, x7_);
    x_DIVSS(&x2_, x9_);
    x_ADDSS(&x7_, x9_);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x3_, x4_);
    x6_ = x1_;
    x_DIVSS(&x6_, x7_);
    x7_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    XST((R(0)), x3_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78819; }
    goto L_1a7868f;
L_1a7868f:
    XST((R(0)), x6_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x2_, XLD((R(2)+R(11)*4), 4));
    XST((R(9)+R(11)*4), x2_, 4);
    x0_ = XLD((R(2)+R(10)*4), 4);
    x_XORPS(&x0_, x7_);
    XST((R(9)+R(10)*4), x0_, 4);
    goto L_1a78819;
L_1a786bb:
    x2_ = XLD((R(7)+R(11)*4), 4);
    x0_ = x7_;
    x1_ = x2_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x1_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x1_, x13_);
    x5_ = x1_;
    x_DIVSS(&x5_, x0_);
    x_XORPS(&x5_, x6_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    XST((R(0)), x2_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78819; }
    goto L_1a7871f;
L_1a7871f:
    XST((R(0)), x5_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(11)*4)));
    ST32((R(9)+R(11)*4), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(10)*4), 4);
    x_XORPS(&x0_, x6_);
    XST((R(9)+R(10)*4), x0_, 4);
    goto L_1a78819;
L_1a78747:
    x9_ = x5_;
    x0_ = x6_;
    x_MULSS(&x9_, x7_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x3_, x5_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x10_, x2_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1a788bf; }
    goto L_1a7878f;
L_1a7878f:
    x0_ = x2_;
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x0_, XLD((R(2)+R(10)*4), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a7884a; }
    goto L_1a787a5;
L_1a787a5:
    x7_ = XLDS(0x1f70010ull, 4);
    x_DIVSS(&x1_, x2_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x6_, x8_);
    x_ADDSS(&x3_, x4_);
    x2_ = x6_;
    x_DIVSS(&x2_, x10_);
    x_XORPS(&x2_, x7_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    XST((R(0)), x3_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78819; }
    goto L_1a787f2;
L_1a787f2:
    XST((R(0)), x2_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_XORPS(&x0_, x7_);
    XST((R(9)+R(11)*4), x0_, 4);
    x_SUBSS(&x1_, XLD((R(2)+R(10)*4), 4));
    goto L_1a78813;
L_1a78813:
    XST((R(9)+R(10)*4), x1_, 4);
    goto L_1a78819;
L_1a78819:
    x13_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    goto L_1a78825;
L_1a78825:
    x10_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a7882b;
L_1a7882b:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[13] = x13_; c->x[14] = x14_; return;
L_1a7884a:
    x1_ = XLD((R(7)+R(10)*4), 4);
    x2_ = XLDS(0x1f70010ull, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x3_, x1_);
    x4_ = x6_;
    x_DIVSS(&x4_, x10_);
    x_XORPS(&x4_, x2_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    XST((R(0)), x3_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a78895ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a78819; }
    goto L_1a78897;
L_1a78897:
    XST((R(0)), x4_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_XORPS(&x0_, x2_);
    XST((R(9)+R(11)*4), x0_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(10)*4)));
    ST32((R(9)+R(10)*4), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a788baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a78819;
L_1a788bf:
    x2_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x6_, x13_);
    x_MULSS(&x4_, x4_);
    x1_ = x6_;
    x_ADDSS(&x3_, x4_);
    x_DIVSS(&x1_, x10_);
    x_XORPS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    XST((R(0)), x3_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a788fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a78819; }
    goto L_1a78903;
L_1a78903:
    XST((R(0)), x1_, 4);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(9)+R(8)*4), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(11)*4), 4);
    x_XORPS(&x0_, x2_);
    XST((R(9)+R(11)*4), x0_, 4);
    x1_ = XLD((R(2)+R(10)*4), 4);
    x_XORPS(&x1_, x2_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a78927ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a78813;
}

void F_1a78930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a78930:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), 0x10000ull);
    ST64((R(1)), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a78940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a78940:
    R(0) = 0x1d3b0b8ull;
    ST8((R(1)+0x38ull), 0x1ull);
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    R(0) = R(1);
    ST32((R(1)+0x8ull), 0x80000000ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a78970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a78970:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(1)+0x38ull), 0x1ull);
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    R(0) = 0x1d3b0c0ull;
    ST64((R(1)), R(0));
    R(0) = R(1);
    ST32((R(1)+0x8ull), 0x80000000ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a789a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a789a0:
    R(0) = 0x1d3b0b8ull;
    ST64((R(1)), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a789b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1a789b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b0c0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    R(4) -= 8; STS64(R(4), 0x1a789c8ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_1a7ba60(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = 0x1d3b0b8ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1a789e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a789e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(3) = R(2);
    x7_ = XLD((R(2)+0x8ull), 4);
    R(6) = R(1);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(2)+0xcull), 4);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    ST32((R(1)), 0x2ull);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    x_SUBSS(&x8_, x7_);
    x_DIVSS(&x8_, x0_);
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a78a79; }
    goto L_1a78a33;
L_1a78a33:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1a78a3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1a78a4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    R(2) = (R(4)+0x20ull);
    R(1) = R(6);
    STS32((R(4)+0x28ull), 0x0ull);
    XSTS((R(4)+0x24ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78a6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x_ADDSS(&x7_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1a78a77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1a78a33; }
    goto L_1a78a79;
L_1a78a79:
    x6_ = XLD((R(3)+0xcull), 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a78a86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a78a99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    R(2) = (R(4)+0x20ull);
    R(1) = R(6);
    STS32((R(4)+0x28ull), 0x0ull);
    XSTS((R(4)+0x24ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78ab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a78ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a78ae0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0xcull), 4);
    R(3) = R(2);
    x4_ = XLD((R(2)+0x10ull), 4);
    R(7) = R(1);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x4_, XLD((R(2)+0x4ull), 4));
    x5_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    x2_ = x3_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x0_ = x4_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_MULSS(&x2_, x3_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1a78b96; }
    goto L_1a78b83;
L_1a78b83:
    x0_ = x6_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    goto L_1a78b96;
L_1a78b96:
    x0_ = x3_;
    R(0) = (R(5)+0xffffffffffffff97ull);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6daf4ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a78bca; }
    goto L_1a78bad;
L_1a78bad:
    x0_ = x5_;
    XST((R(5)+0xffffffffffffff9full), x4_, 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0xffffffffffffff9bull), x0_, 4);
    ST32((R(5)+0xffffffffffffff97ull), 0x0ull);
    goto L_1a78be5;
L_1a78bca:
    x0_ = x4_;
    XST((R(5)+0xffffffffffffff9bull), x3_, 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0xffffffffffffff97ull), x0_, 4);
    ST32((R(5)+0xffffffffffffff9full), 0x0ull);
    goto L_1a78be5;
L_1a78be5:
    x15_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x0_ = x15_;
    x8_ = XLD((R(0)+0x8ull), 4);
    x2_ = x7_;
    x_MULSS(&x0_, x15_);
    x1_ = x8_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1a78c35; }
    goto L_1a78c23;
L_1a78c23:
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x15_, x6_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x8_, x6_);
    goto L_1a78c35;
L_1a78c35:
    x2_ = XLD((R(2)+0x18ull), 4);
    x0_ = x7_;
    x9_ = XLD((R(2)+0xcull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS(0x1d3b120ull, 4));
    x14_ = x8_;
    x10_ = XLD((R(2)+0x10ull), 4);
    x13_ = x15_;
    x11_ = XLD((R(2)+0x14ull), 4);
    x12_ = x7_;
    x_MULSS(&x0_, x5_);
    ST32((R(1)), 0x1ull);
    ST32((R(1)+0x20ull), 0x0ull);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x13_, x5_);
    x_SUBSS(&x14_, x0_);
    x_MULSS(&x12_, x3_);
    x0_ = x8_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x14_, x1_);
    x_SUBSS(&x11_, x5_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x3_, x2_);
    x0_ = x15_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x13_, x1_);
    x0_ = x2_;
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x0_, XLDS(0x1f6da20ull, 4));
    x_MULSS(&x12_, x1_);
    x1_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLD((R(2)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffabull), x1_, 4);
    x1_ = XLD((R(2)), 4);
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff97ull), x1_, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffff97ull);
    XST((R(5)+0xffffffffffffff9bull), x0_, 4);
    XST((R(5)+0x67ull), x7_, 4);
    XST((R(5)+0x6full), x8_, 4);
    XST((R(5)+0xffffffffffffff9full), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x1a78d43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(7)), 0x4ull);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    ST32((R(7)+0x20ull), 0x0ull);
    R(1) = R(7);
    x0_ = XLD((R(3)+0xcull), 4);
    x1_ = XLD((R(3)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    XST((R(5)+0xffffffffffffffabull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78d7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x9_;
    R(2) = (R(5)+0xffffffffffffffa7ull);
    x7_ = x10_;
    x_ADDSS(&x8_, x15_);
    x_ADDSS(&x7_, XLD((R(5)+0x67ull), 4));
    x6_ = x11_;
    R(1) = R(7);
    x_ADDSS(&x6_, XLD((R(5)+0x6full), 4));
    x_ADDSS(&x8_, x15_);
    x_ADDSS(&x7_, XLD((R(5)+0x67ull), 4));
    x_ADDSS(&x6_, XLD((R(5)+0x6full), 4));
    XST((R(5)+0xffffffffffffffa7ull), x8_, 4);
    XST((R(5)+0xffffffffffffffabull), x7_, 4);
    XST((R(5)+0xffffffffffffffafull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78dc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBSS(&x10_, XLD((R(5)+0x67ull), 4));
    x_SUBSS(&x11_, XLD((R(5)+0x6full), 4));
    x_SUBSS(&x9_, x15_);
    R(1) = R(7);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    x1_ = x10_;
    x_SUBSS(&x1_, x13_);
    x0_ = x9_;
    x_SUBSS(&x0_, x14_);
    XST((R(5)+0xffffffffffffffabull), x1_, 4);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78e07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDSS(&x9_, x14_);
    R(1) = R(7);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x11_, x12_);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    XST((R(5)+0xffffffffffffffa7ull), x9_, 4);
    XST((R(5)+0xffffffffffffffabull), x10_, 4);
    XST((R(5)+0xffffffffffffffafull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    XST((R(5)+0xffffffffffffffabull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffffa7ull);
    XST((R(5)+0xffffffffffffffa7ull), x8_, 4);
    R(1) = R(7);
    XST((R(5)+0xffffffffffffffabull), x7_, 4);
    XST((R(5)+0xffffffffffffffafull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a78e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(0) = R(7);
    R(7) = LD64((R(11)+0x28ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a78ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1a78ed0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    R(3) = R(2);
    x0_ = XLD((R(2)+0x4ull), 4);
    x2_ = x3_;
    x1_ = XLD((R(2)+0x8ull), 4);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x2_, x3_);
    ST64((R(0)+0xffffffffffffffc8ull), 0x0ull);
    x_MULSS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffd0ull), 0x0ull);
    x_MULSS(&x1_, x1_);
    ST64((R(0)+0xffffffffffffffd8ull), 0x0ull);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffd4ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x6_, x2_);
    x_MULSS(&x6_, XLDS(0x1f6d9ecull, 4));
    XST((R(0)+0xffffffffffffffe0ull), x6_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    R(2) = (R(4)+0x20ull);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a78f4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a78ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(3)+0x4ull), 4);
    R(2) = (R(4)+0x20ull);
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x_XORPS(&x0_, x0_);
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 16);
    STS32((R(4)+0x34ull), 0x0ull);
    XSTS((R(4)+0x38ull), x6_, 4);
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a78f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a78ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(3)+0x8ull), 4);
    R(2) = (R(4)+0x20ull);
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    x_XORPS(&x0_, x0_);
    R(1) = R(7);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 16);
    STS32((R(4)+0x30ull), 0x0ull);
    XSTS((R(4)+0x38ull), x6_, 4);
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a78fb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a78ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = R(7);
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1a78fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a78fd0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    ST32((R(1)+0x20ull), 0x0ull);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_1a79267; }
    goto L_1a78ff9;
L_1a78ff9:
    ST32((R(1)), 0x2ull);
    x0_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7904full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79079ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a790a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a790cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a790f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7911eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79148ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7919aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(7)), 0x1ull);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    ST32((R(7)+0x20ull), 0x0ull);
    R(1) = R(7);
    x0_ = XLD((R(3)+0xcull), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a791d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a791fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7924full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x10ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    goto L_1a7946f;
L_1a79267:
    ST32((R(1)), 0x4ull);
    x0_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79293ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a792bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a792e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79310ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7933aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79363ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7938cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a793b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a793deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79408ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7945cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    goto L_1a7946f;
L_1a7946f:
    R(2) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a79485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(3)), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x1_ = XLD((R(3)+0x10ull), 4);
    R(1) = R(7);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a794aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a794d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a794d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x8_, 16);
    R(3) = R(2);
    x8_ = XLDS(0x1f6de98ull, 4);
    R(7) = R(1);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    ST32((R(1)), 0x2ull);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    x_XORPS(&x7_, x7_);
    x_DIVSS(&x8_, x0_);
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7956b; }
    goto L_1a7951a;
L_1a7951a:
    XSTS((R(4)+0x50ull), x6_, 16);
    goto L_1a79520;
L_1a79520:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1a79528ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1a7953bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    STS32((R(4)+0x28ull), 0x0ull);
    XSTS((R(4)+0x24ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7955bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_ADDSS(&x7_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1a79564ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1a79520; }
    goto L_1a79566;
L_1a79566:
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_1a7956b;
L_1a7956b:
    x0_ = XLD((R(3)+0x4ull), 4);
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    XSTS((R(4)+0x24ull), x0_, 4);
    STS32((R(4)+0x20ull), 0x0ull);
    STS32((R(4)+0x28ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a79593ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = R(7);
    R(6) = LDS64((R(4)+0x78ull));
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a795c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1a795c0:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a79630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1a79630:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a79643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(0);
    R(2) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x2cull)));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x38ull)));
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x3cull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a796c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1a796c0:
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a796d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a796d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(8) = (R(5)+0xffffffffffffffe7ull);
    x1_ = XLD((R(2)+0x4ull), 4);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(5)+0xfffffffffffffff7ull);
    XST((R(5)+0xffffffffffffffebull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(5)+0xffffffffffffffefull), x0_, 4);
    XST((R(5)+0xfffffffffffffff3ull), x1_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1a79735ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XST((R(7)), x0_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    XST((R(7)+0x8ull), x2_, 4);
    { uint64_t a_ = LD32((R(3)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x20ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3))));
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79ad6; }
    goto L_1a79761;
L_1a79761:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a79a21; }
    goto L_1a7976a;
L_1a7976a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a79976; }
    goto L_1a79773;
L_1a79773:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a79885; }
    goto L_1a7977c;
L_1a7977c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a79b3c; }
    goto L_1a79785;
L_1a79785:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a79b3c; }
    goto L_1a7978e;
L_1a7978e:
    x6_ = XLD((R(7)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x7_ = XLD((R(7)+0x4ull), 4);
    R(8) = (uint32_t)(0x8ull);
    x8_ = XLD((R(7)+0x8ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x14ull);
    XST((R(5)+0x17ull), x6_, 4);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    XST((R(5)+0x1bull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(5)+0x1full), x8_, 4);
    R(2) = (uint32_t)(LD32((R(3)+0x4ull)));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(5)+0x3ull), (uint64_t)(uint32_t)R(2));
    R(8) = LD64((R(3)+0x68ull));
    x3_ = XLD((R(1)+R(3)), 4);
    x4_ = XLD((R(1)+R(3)+0x4ull), 4);
    x0_ = XLD((R(0)+R(3)), 4);
    x1_ = XLD((R(0)+R(3)+0x4ull), 4);
    x2_ = XLD((R(0)+R(3)+0x8ull), 4);
    x5_ = XLD((R(1)+R(3)+0x8ull), 4);
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(8)+0x30ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0xfffffffffffffff7ull), x0_, 4);
    XST((R(5)+0xfffffffffffffffbull), x1_, 4);
    XST((R(5)+0xffffffffffffffffull), x2_, 4);
    XST((R(5)+0x7ull), x3_, 4);
    XST((R(5)+0xbull), x4_, 4);
    XST((R(5)+0xfull), x5_, 4);
    ST32((R(5)+0x13ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x23ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a79838; }
    goto L_1a79826;
L_1a79826:
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(1) = (R(8)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x1a79833ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b21f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a79b3c;
L_1a79838:
    R(1) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1a7987c; }
    goto L_1a79846;
L_1a79846:
    XST((R(1)), x0_, 4);
    XST((R(1)+0x4ull), x1_, 4);
    XST((R(1)+0x8ull), x2_, 4);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x5_, 4);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(2));
    XST((R(1)+0x20ull), x6_, 4);
    XST((R(1)+0x24ull), x7_, 4);
    XST((R(1)+0x28ull), x8_, 4);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(2));
    goto L_1a7987c;
L_1a7987c:
    { uint64_t a_ = LD32((R(8)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x30ull), r_);
    }
    goto L_1a79b3c;
L_1a79885:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a79b3c; }
    goto L_1a7988e;
L_1a7988e:
    R(2) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(8) = LD64((R(3)+0x68ull));
    x0_ = XLD((R(3)+0x14ull), 4);
    x1_ = XLD((R(3)+0x18ull), 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(8)+0x30ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x3_ = XLD((R(3)+0x8ull), 4);
    x4_ = XLD((R(3)+0xcull), 4);
    x5_ = XLD((R(3)+0x10ull), 4);
    x6_ = XLD((R(7)), 4);
    x7_ = XLD((R(7)+0x4ull), 4);
    x8_ = XLD((R(7)+0x8ull), 4);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 4);
    XST((R(5)+0xfffffffffffffffbull), x1_, 4);
    XST((R(5)+0xffffffffffffffffull), x2_, 4);
    XST((R(5)+0x7ull), x3_, 4);
    XST((R(5)+0xbull), x4_, 4);
    XST((R(5)+0xfull), x5_, 4);
    XST((R(5)+0x17ull), x6_, 4);
    XST((R(5)+0x1bull), x7_, 4);
    XST((R(5)+0x1full), x8_, 4);
    ST32((R(5)+0x3ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x13ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x23ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a79922; }
    goto L_1a79909;
L_1a79909:
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(1) = (R(8)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x1a79916ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b21f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x20ull), 0x0ull);
    goto L_1a79b3c;
L_1a79922:
    R(1) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1a79966; }
    goto L_1a79930;
L_1a79930:
    XST((R(1)), x0_, 4);
    XST((R(1)+0x4ull), x1_, 4);
    XST((R(1)+0x8ull), x2_, 4);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x5_, 4);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(2));
    XST((R(1)+0x20ull), x6_, 4);
    XST((R(1)+0x24ull), x7_, 4);
    XST((R(1)+0x28ull), x8_, 4);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(2));
    goto L_1a79966;
L_1a79966:
    { uint64_t a_ = LD32((R(8)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x30ull), r_);
    }
    ST32((R(3)+0x20ull), 0x0ull);
    goto L_1a79b3c;
L_1a79976:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a79b3c; }
    goto L_1a7997f;
L_1a7997f:
    R(2) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(1) = LD64((R(3)+0x68ull));
    x0_ = XLD((R(3)+0x8ull), 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(3)+0xcull), 4);
    x2_ = XLD((R(3)+0x10ull), 4);
    x3_ = XLD((R(7)), 4);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x4_ = XLD((R(7)+0x4ull), 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 4);
    XST((R(5)+0xfffffffffffffffbull), x1_, 4);
    XST((R(5)+0xffffffffffffffffull), x2_, 4);
    XST((R(5)+0x7ull), x3_, 4);
    XST((R(5)+0xbull), x4_, 4);
    XST((R(5)+0xfull), x5_, 4);
    ST32((R(5)+0x3ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x13ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a799e9; }
    goto L_1a799db;
L_1a799db:
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(4) -= 8; STS64(R(4), 0x1a799e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b1f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a79b3c;
L_1a799e9:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1a79b39; }
    goto L_1a799f9;
L_1a799f9:
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x10ull), x3_, 4);
    XST((R(0)+0x14ull), x4_, 4);
    XST((R(0)+0x18ull), x5_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    goto L_1a79b39;
L_1a79a21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a79b3c; }
    goto L_1a79a2a;
L_1a79a2a:
    R(2) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(1) = LD64((R(3)+0x68ull));
    x0_ = XLD((R(3)+0x8ull), 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(3)+0xcull), 4);
    x2_ = XLD((R(3)+0x10ull), 4);
    x3_ = XLD((R(7)), 4);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x4_ = XLD((R(7)+0x4ull), 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 4);
    XST((R(5)+0xfffffffffffffffbull), x1_, 4);
    XST((R(5)+0xffffffffffffffffull), x2_, 4);
    XST((R(5)+0x7ull), x3_, 4);
    XST((R(5)+0xbull), x4_, 4);
    XST((R(5)+0xfull), x5_, 4);
    ST32((R(5)+0x3ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0x13ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a79a9b; }
    goto L_1a79a86;
L_1a79a86:
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(4) -= 8; STS64(R(4), 0x1a79a8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b1f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x20ull), 0x0ull);
    goto L_1a79b3c;
L_1a79a9b:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1a79aca; }
    goto L_1a79aa7;
L_1a79aa7:
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x10ull), x3_, 4);
    XST((R(0)+0x14ull), x4_, 4);
    XST((R(0)+0x18ull), x5_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    goto L_1a79aca;
L_1a79aca:
    { uint64_t a_ = LD32((R(1)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x8ull), r_);
    }
    ST32((R(3)+0x20ull), 0x0ull);
    goto L_1a79b3c;
L_1a79ad6:
    R(1) = LD64((R(3)+0x68ull));
    x0_ = XLD((R(7)), 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(7)+0x4ull), 4);
    x2_ = XLD((R(7)+0x8ull), 4);
    R(2) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XST((R(5)+0xffffffffffffffe7ull), x0_, 4);
    XST((R(5)+0xffffffffffffffebull), x1_, 4);
    XST((R(5)+0xffffffffffffffefull), x2_, 4);
    ST32((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a79b1c; }
    goto L_1a79b11;
L_1a79b11:
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x1a79b1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18b2000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a79b3c;
L_1a79b1c:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1a79b39; }
    goto L_1a79b28;
L_1a79b28:
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(2));
    goto L_1a79b39;
L_1a79b39:
    { uint64_t a_ = LD32((R(1)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x8ull), r_);
    }
    goto L_1a79b3c;
L_1a79b3c:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    if (CC_BE(&F)) { goto L_1a79b67; }
    goto L_1a79b55;
L_1a79b55:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_1a79b67;
L_1a79b67:
    R(0) = (uint32_t)(LD32((R(7))));
    R(11) = (R(4)+0x90ull);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(7) = LD64((R(11)+0x18ull));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a79b90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1a79b90:
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(0) = R(1);
    ST32((R(1)+0x20ull), 0x0ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a79ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a79ba0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b0b8ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79bc2; }
    goto L_1a79bb8;
L_1a79bb8:
    R(2) = (uint32_t)(0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a79bc2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a79bc2;
L_1a79bc2:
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

void F_1a79bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1a79bd0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b0c0ull;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)), R(0));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a79beeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1a7ba60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1d3b0b8ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79c0a; }
    goto L_1a79bfd;
L_1a79bfd:
    R(2) = (uint32_t)(0x40ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a79c0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a79c0a;
L_1a79c0a:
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

void F_1a79c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a79c20:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) { goto L_1a79cfe; }
    goto L_1a79c39;
L_1a79c39:
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x48ull), R(7));
    R(7) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79c5e; }
    goto L_1a79c4c;
L_1a79c4c:
    R(4) -= 8; STS64(R(4), 0x1a79c51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a79c5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1a79c5e;
L_1a79c5e:
    R(6) = LD64((R(3)+0x10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x18ull), R(7));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79c7f; }
    goto L_1a79c6d;
L_1a79c6d:
    R(4) -= 8; STS64(R(4), 0x1a79c72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a79c7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1a79c7f;
L_1a79c7f:
    R(6) = R(5);
    ST64((R(3)+0x10ull), R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a79c94; }
    goto L_1a79c8f;
L_1a79c8f:
    R(0) = R(7);
    goto L_1a79cbc;
L_1a79c94:
    R(4) -= 8; STS64(R(4), 0x1a79c99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3b0d0ull;
    STS32((R(4)+0x20ull), 0x4cull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a79cbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1a79cbc;
L_1a79cbc:
    ST64((R(3)+0x10ull), R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79cf0; }
    goto L_1a79cc5;
L_1a79cc5:
    R(4) -= 8; STS64(R(4), 0x1a79ccaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3b0d0ull;
    STS32((R(4)+0x20ull), 0x4dull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a79cedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = R(0);
    goto L_1a79cf0;
L_1a79cf0:
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)+0x18ull), R(7));
    R(7) = LDS64((R(4)+0x48ull));
    goto L_1a79cfe;
L_1a79cfe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a79d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a79d10:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79d47; }
    goto L_1a79d15;
L_1a79d15:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79d47; }
    goto L_1a79d1a;
L_1a79d1a:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79d47; }
    goto L_1a79d1f;
L_1a79d1f:
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79d47; }
    goto L_1a79d29;
L_1a79d29:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x8ull), r_);
    }
    ST64((R(1)+0x28ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(1)+0x10ull), R(2));
    ST64((R(1)+0x18ull), R(8));
    ST64((R(1)+0x20ull), R(9));
    ST8((R(1)+0x38ull), 0x0ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_1a79d47:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a79d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a79d50:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79f1e; }
    goto L_1a79d72;
L_1a79d72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79f1e; }
    goto L_1a79d7b;
L_1a79d7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1a79f1e; }
    goto L_1a79d83;
L_1a79d83:
    { uint64_t a_ = LD32((R(1)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x30ull), r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+0x20ull));
    R(8) = (uint32_t)(0x1000ull);
    STS64((R(4)+0x58ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1a79d9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((R(5)*4));
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a79f6e; }
    goto L_1a79db7;
L_1a79db7:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a79eb4; }
    goto L_1a79dc1;
L_1a79dc1:
    R(9) = (uint32_t)(LD32((R(6))));
    R(2) = R(6);
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79e16; }
    goto L_1a79dcc;
L_1a79dcc:
    goto L_1a79dd0;
L_1a79dd0:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a79f2a; }
    goto L_1a79ddf;
L_1a79ddf:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(10)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a79e14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79dd0; }
    goto L_1a79e16;
L_1a79e16:
    { uint64_t a_ = LD32((R(3)+0x34ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x34ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79f19; }
    goto L_1a79e23;
L_1a79e23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a79e82; }
    goto L_1a79e28;
L_1a79e28:
    R(8) = LD64((R(3)+0x10ull));
    R(9) = (R(3)+0x10ull);
    x2_ = XLDS(0x1eca3e0ull, 16);
    R(1) = (uint32_t)((R(5)+0xffffffffffffffffull));
    R(1) = (R(8)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a79e49; }
    goto L_1a79e44;
L_1a79e44:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a79e82; }
    goto L_1a79e49;
L_1a79e49:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a79e50;
L_1a79e50:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x0_, x2_);
    XST((R(8)+R(1)*4), x0_, 16);
    R(1) = (uint32_t)((R(0)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x1_, x1_, 0);
    x_PADDD(&x1_, x2_);
    XST((R(8)+R(1)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a79e80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79e50; }
    goto L_1a79e82;
L_1a79e82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a79f19; }
    goto L_1a79e8a;
L_1a79e8a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(1)*4);
    goto L_1a79ea0;
L_1a79ea0:
    R(1) = LD64((R(3)+0x10ull));
    R(2) = (R(2)+0x4ull);
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a79eb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79ea0; }
    goto L_1a79eb2;
L_1a79eb2:
    goto L_1a79f19;
L_1a79eb4:
    R(2) = LD64((R(3)+0x10ull));
    R(0) = (uint32_t)(LD32((R(2))));
    R(11) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79f16; }
    goto L_1a79ec3;
L_1a79ec3:
    goto L_1a79ed0;
L_1a79ed0:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    R(9) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a79f2a; }
    goto L_1a79edf;
L_1a79edf:
    R(0) = (uint32_t)(LD8((R(1))));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(10)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a79f14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79ed0; }
    goto L_1a79f16;
L_1a79f16:
    { uint64_t a_ = LD32((R(3)+0x34ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x34ull), r_);
    }
    goto L_1a79f19;
L_1a79f19:
    R(13) = LDS64((R(4)+0x58ull));
    goto L_1a79f1e;
L_1a79f1e:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1a79f2a:
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79f64; }
    goto L_1a79f2f;
L_1a79f2f:
    goto L_1a79f30;
L_1a79f30:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(10)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a79f62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f30; }
    goto L_1a79f64;
L_1a79f64:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a7a180;
L_1a79f6e:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a7a077; }
    goto L_1a79f78;
L_1a79f78:
    R(9) = (uint32_t)(LD32((R(6))));
    R(2) = R(6);
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a79fd6; }
    goto L_1a79f83;
L_1a79f83:
    goto L_1a79f90;
L_1a79f90:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a7a0db; }
    goto L_1a79f9f;
L_1a79f9f:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(10)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a79fd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f90; }
    goto L_1a79fd6;
L_1a79fd6:
    { uint64_t a_ = LD32((R(3)+0x34ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x34ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a79fddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f19; }
    goto L_1a79fe3;
L_1a79fe3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a7a042; }
    goto L_1a79fe8;
L_1a79fe8:
    R(8) = LD64((R(3)+0x10ull));
    R(9) = (R(3)+0x10ull);
    x2_ = XLDS(0x1eca3e0ull, 16);
    R(1) = (uint32_t)((R(5)+0xffffffffffffffffull));
    R(1) = (R(8)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a7a009; }
    goto L_1a7a004;
L_1a7a004:
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7a042; }
    goto L_1a7a009;
L_1a7a009:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a7a010;
L_1a7a010:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x0_, x2_);
    XST((R(8)+R(1)*4), x0_, 16);
    R(1) = (uint32_t)((R(0)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x1_, x1_, 0);
    x_PADDD(&x1_, x2_);
    XST((R(8)+R(1)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a040ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a010; }
    goto L_1a7a042;
L_1a7a042:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a044ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f19; }
    goto L_1a7a04a;
L_1a7a04a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(1)*4);
    goto L_1a7a060;
L_1a7a060:
    R(1) = LD64((R(3)+0x10ull));
    R(2) = (R(2)+0x4ull);
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a070ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a060; }
    goto L_1a7a072;
L_1a7a072:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a072ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f19;
L_1a7a077:
    R(2) = LD64((R(3)+0x10ull));
    R(0) = (uint32_t)(LD32((R(2))));
    R(11) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a084ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f16; }
    goto L_1a7a08a;
L_1a7a08a:
    goto L_1a7a090;
L_1a7a090:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    R(9) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1a7a0db; }
    goto L_1a7a09f;
L_1a7a09f:
    R(0) = (uint32_t)(LD8((R(1))));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(10)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a0d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a090; }
    goto L_1a7a0d6;
L_1a7a0d6:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a0d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f16;
L_1a7a0db:
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a114; }
    goto L_1a7a0e0;
L_1a7a0e0:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD32((R(10)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(10)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a112ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a0e0; }
    goto L_1a7a114;
L_1a7a114:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7a180; }
    goto L_1a7a11d;
L_1a7a11d:
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((R(0)+0x10ull));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(1), b_ = 0xe00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = x1_;
    goto L_1a7a132;
L_1a7a132:
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x20ull);
    x_PADDD(&x1_, x0_);
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x_PADDD(&x0_, x2_);
    x2_ = x0_;
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a14full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a132; }
    goto L_1a7a151;
L_1a7a151:
    x_PADDD(&x2_, x1_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x2_, x0_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x2_, x0_);
    R(13) = (uint32_t)((uint32_t)x2_.q[0]);
    goto L_1a7a180;
L_1a7a180:
    STS64((R(4)+0x50ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x60ull), R(14));
    STS64((R(4)+0x20ull), R(15));
    goto L_1a7a192;
L_1a7a192:
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = R(0);
    R(8) = (R(1)+R(2)*4);
    R(1) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = LD32((R(8)+R(1)*4)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(9) = R(8);
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a339; }
    goto L_1a7a1b7;
L_1a7a1b7:
    R(10) = LD64((R(3)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7a252; }
    goto L_1a7a1c5;
L_1a7a1c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a252; }
    goto L_1a7a1ce;
L_1a7a1ce:
    R(15) = LD64((R(3)+0x18ull));
    R(8) = (R(10)+0x8ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(14) = (uint32_t)((R(12)+0x7cull));
    R(11) = R(10);
    R(7) = R(9);
    R(2) = (R(15)+R(1)*4);
    ST64((R(10)), R(2));
    goto L_1a7a1f0;
L_1a7a1f0:
    R(2) = (uint32_t)(LD32((R(7))));
    R(8) = (R(8)+0x8ull);
    R(1) = LD64((R(11)));
    R(7) = (R(7)+0x4ull);
    R(11) = (R(11)+0x8ull);
    R(2) = (R(1)+R(2)*4);
    ST64((R(8)+0xfffffffffffffff8ull), R(2));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a20dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a1f0; }
    goto L_1a7a20f;
L_1a7a20f:
    R(8) = (R(10)+0x400ull);
    { uint64_t a_ = R(9), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(8)), R(15));
    R(11) = (R(10)+0x408ull);
    R(7) = (uint32_t)((R(14)+0x7full));
    goto L_1a7a230;
L_1a7a230:
    R(2) = (uint32_t)(LD32((R(9))));
    R(11) = (R(11)+0x8ull);
    R(1) = LD64((R(8)));
    R(9) = (R(9)+0x4ull);
    R(8) = (R(8)+0x8ull);
    R(2) = (R(1)+R(2)*4);
    ST64((R(11)+0xfffffffffffffff8ull), R(2));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a24eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a230; }
    goto L_1a7a250;
L_1a7a250:
    goto L_1a7a290;
L_1a7a252:
    R(1) = LD64((R(3)+0x18ull));
    R(8) = (R(10)+0x8ull);
    ST64((R(10)), R(1));
    R(11) = R(10);
    R(7) = (uint32_t)(0xffull);
    goto L_1a7a270;
L_1a7a270:
    R(2) = (uint32_t)(LD32((R(9))));
    R(8) = (R(8)+0x8ull);
    R(1) = LD64((R(11)));
    R(9) = (R(9)+0x4ull);
    R(11) = (R(11)+0x8ull);
    R(2) = (R(1)+R(2)*4);
    ST64((R(8)+0xfffffffffffffff8ull), R(2));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a28eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a270; }
    goto L_1a7a290;
L_1a7a290:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a7a2d1; }
    goto L_1a7a296;
L_1a7a296:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a2c8; }
    goto L_1a7a29d;
L_1a7a29d:
    goto L_1a7a2a0;
L_1a7a2a0:
    R(1) = (uint32_t)((R(9)*4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(1)+R(6))));
    R(2) = LD64((R(10)+R(1)*8));
    ST32((R(2)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(8)+R(6))));
    { uint64_t a_ = LD64((R(10)+R(1)*8)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(10)+R(1)*8), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a2c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a2a0; }
    goto L_1a7a2c8;
L_1a7a2c8:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_1a7a325;
L_1a7a2d1:
    R(11) = LD64((R(3)+0x10ull));
    R(7) = R(0);
    R(2) = (R(11)+R(5)*4);
    R(14) = R(2);
    { uint64_t a_ = R(14), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = R(0);
    }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a325; }
    goto L_1a7a2f6;
L_1a7a2f6:
    R(9) = (uint32_t)(LD32((R(11))));
    R(11) = (R(11)+0x4ull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)((R(9)*4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(1)+R(6))));
    R(2) = LD64((R(10)+R(1)*8));
    ST32((R(2)), (uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD8((R(8)+R(6))));
    { uint64_t a_ = LD64((R(10)+R(1)*8)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(10)+R(1)*8), r_);
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a323ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a2f6; }
    goto L_1a7a325;
L_1a7a325:
    R(2) = LD64((R(3)+0x10ull));
    R(1) = LD64((R(3)+0x18ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x18ull), R(2));
    goto L_1a7a339;
L_1a7a339:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a343ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a7a192; }
    goto L_1a7a349;
L_1a7a349:
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x60ull));
    R(12) = LDS64((R(4)+0x50ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a7a358ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a79f19;
}

void F_1a7a360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1a7a360:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    R(12) = R(2);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x6_ = t_; }
    x_PSHUFD(&x6_, x6_, 0);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a538; }
    goto L_1a7a389;
L_1a7a389:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a538; }
    goto L_1a7a392;
L_1a7a392:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1a7a538; }
    goto L_1a7a39a;
L_1a7a39a:
    { uint64_t a_ = LD32((R(1)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x30ull), r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+0x20ull));
    R(8) = (uint32_t)(0x1000ull);
    R(4) -= 8; STS64(R(4), 0x1a7a3aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((R(7)*4));
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(12);
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a7a4d6; }
    goto L_1a7a3ca;
L_1a7a3ca:
    x1_ = XLD((R(12)), 4);
    R(9) = R(12);
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a425; }
    goto L_1a7a3d8;
L_1a7a3d8:
    goto L_1a7a3e0;
L_1a7a3e0:
    x0_ = XLD((R(9)), 4);
    R(9) = (R(9)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a7a549; }
    goto L_1a7a3f2;
L_1a7a3f2:
    R(0) = (uint32_t)(LD8((R(1))));
    x1_ = x0_;
    { uint64_t a_ = LD32((R(2)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(2)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(2)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(2)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a423ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a3e0; }
    goto L_1a7a425;
L_1a7a425:
    { uint64_t a_ = LD32((R(3)+0x34ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x34ull), r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a538; }
    goto L_1a7a433;
L_1a7a433:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a7a495; }
    goto L_1a7a438;
L_1a7a438:
    R(2) = LD64((R(3)+0x10ull));
    R(8) = (R(3)+0x10ull);
    x2_ = XLDS(0x1eca3e0ull, 16);
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (R(2)+R(0)*4);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a7a459; }
    goto L_1a7a454;
L_1a7a454:
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7a495; }
    goto L_1a7a459;
L_1a7a459:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a7a460;
L_1a7a460:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x0_, x2_);
    XST((R(2)+R(0)*4), x0_, 16);
    R(0) = (uint32_t)((R(11)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x1_, x1_, 0);
    x_PADDD(&x1_, x2_);
    XST((R(2)+R(0)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a493ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a460; }
    goto L_1a7a495;
L_1a7a495:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7a538; }
    goto L_1a7a49e;
L_1a7a49e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)*4);
    goto L_1a7a4b0;
L_1a7a4b0:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(1)+0x4ull);
    ST32((R(1)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a4c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a4b0; }
    goto L_1a7a4c5;
L_1a7a4c5:
    R(0) = R(3);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_1a7a4d6:
    R(9) = LD64((R(3)+0x10ull));
    R(0) = (uint32_t)(LD32((R(9))));
    x1_ = XLD((R(12)+R(0)*4), 4);
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a535; }
    goto L_1a7a4e8;
L_1a7a4e8:
    goto L_1a7a4f0;
L_1a7a4f0:
    R(0) = (uint32_t)(LD32((R(9))));
    R(9) = (R(9)+0x4ull);
    x0_ = XLD((R(12)+R(0)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a7a549; }
    goto L_1a7a502;
L_1a7a502:
    R(0) = (uint32_t)(LD8((R(1))));
    x1_ = x0_;
    { uint64_t a_ = LD32((R(2)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(2)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(2)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(2)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a533ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a4f0; }
    goto L_1a7a535;
L_1a7a535:
    { uint64_t a_ = LD32((R(3)+0x34ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x34ull), r_);
    }
    goto L_1a7a538;
L_1a7a538:
    R(0) = R(3);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_1a7a549:
    STS64((R(4)+0x60ull), R(5));
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x78ull), R(13));
    STS64((R(4)+0x38ull), R(14));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a592; }
    goto L_1a7a562;
L_1a7a562:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD32((R(2)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = LD32((R(2)+R(0)*4+0x400ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0x400ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = LD32((R(2)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0x800ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(2)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a590ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a562; }
    goto L_1a7a592;
L_1a7a592:
    R(0) = LD64((R(3)+0x20ull));
    x_XORPS(&x1_, x1_);
    x2_ = x1_;
    { uint64_t a_ = R(0), b_ = 0xe00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(0x10ull);
    goto L_1a7a5b0;
L_1a7a5b0:
    x0_ = XLD((R(0)), 16);
    R(0) = (R(0)+0x20ull);
    x_PADDD(&x1_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x_PADDD(&x0_, x2_);
    x2_ = x0_;
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a5cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a5b0; }
    goto L_1a7a5cf;
L_1a7a5cf:
    x_PADDD(&x2_, x1_);
    STS64((R(4)+0x30ull), R(15));
    x0_ = x2_;
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSRLDQ(&x0_, x0_, 8);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_PADDD(&x2_, x0_);
    R(14) = R(12);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x2_, x0_);
    R(9) = (uint32_t)((uint32_t)x2_.q[0]);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    goto L_1a7a610;
L_1a7a610:
    R(0) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(10) = R(11);
    R(2) = (R(0)+R(1)*4);
    R(1) = (uint32_t)(LD8((R(14))));
    { uint64_t a_ = LD32((R(2)+R(1)*4)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(10) = R(2);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a724; }
    goto L_1a7a636;
L_1a7a636:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a9d8; }
    goto L_1a7a63f;
L_1a7a63f:
    R(9) = LD64((R(3)+0x28ull));
    R(6) = (uint32_t)(0xffull);
    R(0) = LD64((R(3)+0x18ull));
    R(8) = R(9);
    ST64((R(9)), R(0));
    R(2) = (R(9)+0x8ull);
    goto L_1a7a660;
L_1a7a660:
    R(1) = (uint32_t)(LD32((R(10))));
    R(2) = (R(2)+0x8ull);
    R(0) = LD64((R(8)));
    R(10) = (R(10)+0x4ull);
    R(8) = (R(8)+0x8ull);
    R(1) = (R(0)+R(1)*4);
    ST64((R(2)+0xfffffffffffffff8ull), R(1));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a67eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a660; }
    goto L_1a7a680;
L_1a7a680:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a7a6c5; }
    goto L_1a7a686;
L_1a7a686:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a989; }
    goto L_1a7a691;
L_1a7a691:
    R(0) = (uint32_t)((R(8)*4));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(0)+R(14))));
    R(1) = LD64((R(9)+R(0)*8));
    ST32((R(1)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(14))));
    { uint64_t a_ = LD64((R(9)+R(0)*8)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(9)+R(0)*8), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a6b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a691; }
    goto L_1a7a6b9;
L_1a7a6b9:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_1a7a9c3;
L_1a7a6c5:
    R(10) = LD64((R(3)+0x10ull));
    R(5) = R(11);
    R(1) = (R(10)+R(7)*4);
    R(6) = R(1);
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(6) = R(11);
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a9c3; }
    goto L_1a7a6ee;
L_1a7a6ee:
    goto L_1a7a6f0;
L_1a7a6f0:
    R(8) = (uint32_t)(LD32((R(10))));
    R(10) = (R(10)+0x4ull);
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)((R(8)*4));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(0)+R(14))));
    R(1) = LD64((R(9)+R(0)*8));
    ST32((R(1)), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD8((R(2)+R(14))));
    { uint64_t a_ = LD64((R(9)+R(0)*8)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(9)+R(0)*8), r_);
    }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a71dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a6f0; }
    goto L_1a7a71f;
L_1a7a71f:
    goto L_1a7a9c3;
L_1a7a724:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a8bc; }
    goto L_1a7a72d;
L_1a7a72d:
    R(8) = LD64((R(3)+0x28ull));
    R(6) = R(10);
    R(15) = LD64((R(3)+0x18ull));
    R(5) = (uint32_t)(0x7full);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = R(8);
    R(2) = (R(8)+0x8ull);
    R(1) = (R(15)+R(0)*4);
    ST64((R(8)), R(1));
    goto L_1a7a750;
L_1a7a750:
    R(1) = (uint32_t)(LD32((R(6))));
    R(2) = (R(2)+0x8ull);
    R(0) = LD64((R(9)));
    R(6) = (R(6)+0x4ull);
    R(9) = (R(9)+0x8ull);
    R(1) = (R(0)+R(1)*4);
    ST64((R(2)+0xfffffffffffffff8ull), R(1));
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a76dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a750; }
    goto L_1a7a76f;
L_1a7a76f:
    ST64((R(8)+0x7f8ull), R(15));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a7a780;
L_1a7a780:
    R(0) = (uint32_t)(0xffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(10)+R(0)*4)));
    R(0) = LD64((R(8)+R(0)*8));
    R(2) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(0xfeull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(8)+R(0)*8), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a7a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a780; }
    goto L_1a7a7a9;
L_1a7a7a9:
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(10), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (uint32_t)(0x20ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (R(8)+0x400ull);
    goto L_1a7a7d0;
L_1a7a7d0:
    x1_ = XLD((R(10)), 8);
    x_XORPS(&x0_, x0_);
    x_PUNPCKLDQ(&x1_, x0_);
    R(10) = (R(10)+0x10ull);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(0)+0x20ull);
    x_PSLLQ(&x1_, x2_);
    x_PADDQ(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLD((R(10)+0xfffffffffffffff8ull), 8);
    x_PUNPCKLDQ(&x1_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x_PSLLQ(&x1_, x2_);
    x_PADDQ(&x1_, x0_);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a818ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a7d0; }
    goto L_1a7a81a;
L_1a7a81a:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a7a86f; }
    goto L_1a7a820;
L_1a7a820:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a989; }
    goto L_1a7a82b;
L_1a7a82b:
    R(9) = R(12);
    goto L_1a7a830;
L_1a7a830:
    R(0) = (uint32_t)(LD8((R(9)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7a84e; }
    goto L_1a7a83c;
L_1a7a83c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+R(0)*8));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+R(1)*8), R(0));
    goto L_1a7a859;
L_1a7a84e:
    { uint64_t a_ = LD64((R(8)+R(0)*8)), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(8)+R(0)*8), r_);
    }
    R(0) = LD64((R(8)+R(0)*8));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    goto L_1a7a859;
L_1a7a859:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a861ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a830; }
    goto L_1a7a863;
L_1a7a863:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_1a7a9c3;
L_1a7a86f:
    R(9) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a9c3; }
    goto L_1a7a87b;
L_1a7a87b:
    R(10) = R(7);
    goto L_1a7a880;
L_1a7a880:
    R(2) = (uint32_t)(LD32((R(9))));
    R(0) = (uint32_t)(LD8((R(12)+R(2)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7a8a2; }
    goto L_1a7a890;
L_1a7a890:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+R(0)*8));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(8)+R(1)*8), R(0));
    goto L_1a7a8ad;
L_1a7a8a2:
    { uint64_t a_ = LD64((R(8)+R(0)*8)), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(8)+R(0)*8), r_);
    }
    R(0) = LD64((R(8)+R(0)*8));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    goto L_1a7a8ad;
L_1a7a8ad:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a8b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a880; }
    goto L_1a7a8b7;
L_1a7a8b7:
    goto L_1a7a9c3;
L_1a7a8bc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a7a9d8; }
    goto L_1a7a8c5;
L_1a7a8c5:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a7a992; }
    goto L_1a7a8cf;
L_1a7a8cf:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a989; }
    goto L_1a7a8da;
L_1a7a8da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a7a95a; }
    goto L_1a7a8df;
L_1a7a8df:
    R(8) = LD64((R(3)+0x18ull));
    R(9) = (R(3)+0x18ull);
    x3_ = XLDS(0x1eca3e0ull, 16);
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (R(8)+R(0)*4);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a7a900; }
    goto L_1a7a8fb;
L_1a7a8fb:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7a95a; }
    goto L_1a7a900;
L_1a7a900:
    x2_ = XLDS(0x1f6ea10ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a7a910;
L_1a7a910:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x0_, x3_);
    x_PSUBD(&x1_, x0_);
    x_PSUBD(&x1_, x2_);
    XST((R(8)+R(0)*4), x1_, 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x6_;
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDD(&x0_, x3_);
    x_PSUBD(&x1_, x0_);
    x_PSUBD(&x1_, x2_);
    XST((R(8)+R(0)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a958ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a910; }
    goto L_1a7a95a;
L_1a7a95a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7a989; }
    goto L_1a7a95e;
L_1a7a95e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(0)*4);
    goto L_1a7a970;
L_1a7a970:
    R(0) = LD64((R(3)+0x18ull));
    R(8) = (R(8)+0x4ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a987ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a970; }
    goto L_1a7a989;
L_1a7a989:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_1a7a9c3;
L_1a7a992:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7a9c3; }
    goto L_1a7a999;
L_1a7a999:
    R(9) = R(11);
    goto L_1a7a9a0;
L_1a7a9a0:
    R(0) = LD64((R(3)+0x10ull));
    R(9) = (R(9)+0x4ull);
    R(1) = LD64((R(3)+0x18ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4)));
    ST32((R(9)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a9c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a9a0; }
    goto L_1a7a9c3;
L_1a7a9c3:
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x18ull), R(1));
    goto L_1a7a9d8;
L_1a7a9d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7a9e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7a610; }
    goto L_1a7a9e8;
L_1a7a9e8:
    R(15) = LDS64((R(4)+0x30ull));
    R(0) = R(3);
    R(14) = LDS64((R(4)+0x38ull));
    R(13) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1a7aa20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_1a7aa20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1820ull);
    R(4) -= 8; STS64(R(4), 0x1a7aa3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7aa97; }
    goto L_1a7aa4e;
L_1a7aa4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7aa97; }
    goto L_1a7aa52;
L_1a7aa52:
    if (CC_S(&F)) { goto L_1a7aa97; }
    goto L_1a7aa54;
L_1a7aa54:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7aa71; }
    goto L_1a7aa5f;
L_1a7aa5f:
    if (CC_BE(&F)) { goto L_1a7aa68; }
    goto L_1a7aa61;
L_1a7aa61:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a7aa68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1a79c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1a7aa68;
L_1a7aa68:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a7aa71;
L_1a7aa71:
    R(0) = (R(4)+0x820ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST64((R(7)+0x20ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(4)+0x20ull);
    R(2) = R(6);
    R(1) = R(7);
    ST64((R(7)+0x28ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a7aa97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1a79d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1a7aa97;
L_1a7aa97:
    R(11) = (R(4)+0x1820ull);
    R(0) = R(7);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_1a7aac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11];
L_1a7aac0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1820ull);
    R(4) -= 8; STS64(R(4), 0x1a7aad5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ab2c; }
    goto L_1a7aae6;
L_1a7aae6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ab2c; }
    goto L_1a7aaea;
L_1a7aaea:
    if (CC_S(&F)) { goto L_1a7ab2c; }
    goto L_1a7aaec;
L_1a7aaec:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ab09; }
    goto L_1a7aaf7;
L_1a7aaf7:
    if (CC_BE(&F)) { goto L_1a7ab00; }
    goto L_1a7aaf9;
L_1a7aaf9:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a7ab00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_1a79c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_1a7ab00;
L_1a7ab00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a7ab09;
L_1a7ab09:
    R(0) = (R(4)+0x820ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(7)+0x20ull), R(0));
    R(2) = R(6);
    R(0) = (R(4)+0x20ull);
    R(1) = R(7);
    ST64((R(7)+0x28ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a7ab2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_1a7a360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_1a7ab2c;
L_1a7ab2c:
    R(11) = (R(4)+0x1820ull);
    R(0) = R(7);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; return;
}

void F_1a7ab50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a7ab50:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(9) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ab86; }
    goto L_1a7ab6c;
L_1a7ab6c:
    R(0) = (uint32_t)(0x1ull);
    ST64((R(1)), R(2));
    ST16((R(1)+0x8ull), (uint64_t)(uint16_t)R(0));
    ST8((R(1)+0xbull), (uint64_t)(uint8_t)R(0));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1a7ab86:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7abb4; }
    goto L_1a7ab8c;
L_1a7ab8c:
    R(0) = LD64((R(8)));
    R(2) = (uint32_t)(0x10ull);
    STS64((R(4)+0x30ull), R(3));
    R(3) = LD64((R(1)));
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a7aba1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(7)), R(0));
    ST64((R(0)), R(3));
    R(3) = LDS64((R(4)+0x30ull));
    ST16((R(7)+0xaull), 0x1ull);
    goto L_1a7ac03;
L_1a7abb4:
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7abec; }
    goto L_1a7abba;
L_1a7abba:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a7abfe;
L_1a7abec:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ac03; }
    goto L_1a7abf3;
L_1a7abf3:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ac03; }
    goto L_1a7abfa;
L_1a7abfa:
    R(8) = (uint32_t)((R(2)+R(2)));
    goto L_1a7abfe;
L_1a7abfe:
    R(4) -= 8; STS64(R(4), 0x1a7ac03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a7b8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1a7ac03;
L_1a7ac03:
    R(1) = (uint32_t)(LD16((R(7)+0x8ull)));
    R(0) = LD64((R(7)));
    ST64((R(0)+R(1)*8), R(6));
    { uint64_t a_ = LD16((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(7)+0x8ull), r_);
    }
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a7ac20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a7ac20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a7ac84; }
    goto L_1a7ac32;
L_1a7ac32:
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7ac84; }
    goto L_1a7ac3c;
L_1a7ac3c:
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)));
    R(2) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(8)*8+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7ac84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1a7ac84;
L_1a7ac84:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(3)+0xaull), 0x1ull);
    ST64((R(3)), R(0));
    ST16((R(3)+0x8ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a7aca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a7aca0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD16((R(1)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_BE(&F)) { goto L_1a7acda; }
    goto L_1a7acb7;
L_1a7acb7:
    R(0) = LD64((R(2)));
    R(1) = R(7);
    R(2) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a7acc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)(LD16((R(3)+0x8ull)));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    R(2) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7acdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7acda;
L_1a7acda:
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

void F_1a7acf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1a7acf0:
    R(8) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7acfe; }
    goto L_1a7acfb;
L_1a7acfb:
    R(1) = LD64((R(1)));
    goto L_1a7acfe;
L_1a7acfe:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ad15; }
    goto L_1a7ad05;
L_1a7ad05:
    { uint64_t a_ = LD64((R(1))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ad18; }
    goto L_1a7ad0a;
L_1a7ad0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x1a7ad13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_1a7ad05; }
    goto L_1a7ad15;
L_1a7ad15:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a7ad18;
L_1a7ad18:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a7ad20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a7ad20:
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(9) = R(2);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7ad47; }
    goto L_1a7ad2d;
L_1a7ad2d:
    R(8) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(8)+R(0)*8);
    ST64((R(9)+0x8ull), R(2));
    ST64((R(1)), R(8));
    goto L_1a7ad47;
L_1a7ad47:
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a7ad50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a7ad50:
    R(0) = R(4);
    XST((R(0)+0x18ull), x2_, 4);
    XST((R(0)+0x10ull), x1_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(9)+0x4ull), 4);
    x0_ = x2_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    R(14) = R(9);
    x2_ = XLD((R(9)+0x8ull), 4);
    R(3) = R(1);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(9)), 4);
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLD((R(9)+0x30ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(9)+0x1cull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(9)+0x34ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x13_ = XLD((R(9)+0x10ull), 4);
    x14_ = XLD((R(9)+0x14ull), 4);
    x5_ = x13_;
    x15_ = XLD((R(9)+0x18ull), 4);
    x4_ = x14_;
    x9_ = XLD((R(9)+0x20ull), 4);
    x3_ = x15_;
    x10_ = XLD((R(9)+0x24ull), 4);
    x8_ = x9_;
    x11_ = XLD((R(9)+0x28ull), 4);
    x12_ = XLD((R(9)+0x2cull), 4);
    x6_ = x11_;
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(9)+0x38ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    x0_ = XLD((R(9)+0x3cull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x8_, x0_);
    STS32((R(4)+0x20ull), 0x64ull);
    x_MULSS(&x3_, x0_);
    STS32((R(4)+0x28ull), 0x40490fdbull);
    x_MULSS(&x4_, x0_);
    STS32((R(4)+0x2cull), 0x40c90fdbull);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x30ull), x7_, 4);
    x7_ = x10_;
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    XSTS((R(4)+0x38ull), x2_, 4);
    x_MULSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x0_, x5_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x2_, x3_);
    x3_ = XLD((R(5)+0x68ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_ADDSS(&x1_, x4_);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x4_ = XLD((R(5)+0x58ull), 4);
    x_ADDSS(&x6_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x2_, x8_);
    XST((R(1)+0x28ull), x0_, 4);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x7_, x1_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x3_, x6_);
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_ADDSS(&x8_, x7_);
    XST((R(5)+0x68ull), x3_, 4);
    x7_ = XLDS((R(4)+0x40ull), 4);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x4cull), 4);
    XST((R(1)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    XST((R(1)+0x30ull), x7_, 4);
    XST((R(1)+0x34ull), x13_, 4);
    XST((R(1)+0x38ull), x14_, 4);
    XST((R(1)+0x3cull), x15_, 4);
    XST((R(1)+0x40ull), x6_, 4);
    XST((R(1)+0x44ull), x9_, 4);
    XST((R(1)+0x48ull), x10_, 4);
    XST((R(1)+0x4cull), x11_, 4);
    XST((R(1)+0x50ull), x12_, 4);
    XST((R(1)+0x54ull), x2_, 4);
    XST((R(1)+0x58ull), x8_, 4);
    XST((R(1)+0x5cull), x3_, 4);
    XST((R(1)+0x60ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7af90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a789e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(4)+0x20ull);
    XST((R(3)+0x30ull), x7_, 4);
    x_XORPS(&x9_, x0_);
    x7_ = XLDS((R(4)+0x30ull), 4);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x11_, x0_);
    STS32((R(4)+0x20ull), 0x64ull);
    x_XORPS(&x12_, x0_);
    STS32((R(4)+0x28ull), 0x40490fdbull);
    x0_ = XLD((R(5)+0x58ull), 4);
    R(1) = R(3);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)+0x28ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x2cull), x0_, 4);
    x0_ = XLD((R(5)+0x68ull), 4);
    XST((R(3)+0x34ull), x9_, 4);
    XST((R(3)+0x38ull), x10_, 4);
    XST((R(3)+0x3cull), x11_, 4);
    XST((R(3)+0x40ull), x12_, 4);
    XST((R(3)+0x44ull), x13_, 4);
    XST((R(3)+0x48ull), x14_, 4);
    XST((R(3)+0x4cull), x15_, 4);
    XST((R(3)+0x50ull), x6_, 4);
    XST((R(3)+0x5cull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    XST((R(3)+0x60ull), x0_, 4);
    XST((R(3)+0x54ull), x7_, 4);
    XST((R(3)+0x58ull), x8_, 4);
    STS32((R(4)+0x2cull), 0x40c90fdbull);
    R(4) -= 8; STS64(R(4), 0x1a7b052ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a789e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x13_, x0_);
    STS32((R(4)+0x4cull), 0x64ull);
    XST((R(3)+0x24ull), x13_, 4);
    x_XORPS(&x14_, x0_);
    XST((R(3)+0x28ull), x14_, 4);
    x_XORPS(&x15_, x0_);
    XST((R(3)+0x2cull), x15_, 4);
    x_XORPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x58ull), 4);
    XST((R(3)+0x30ull), x6_, 4);
    XST((R(3)+0x34ull), x9_, 4);
    XST((R(3)+0x38ull), x10_, 4);
    XST((R(3)+0x3cull), x11_, 4);
    XST((R(3)+0x40ull), x12_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(3)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x4cull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0x68ull), 4);
    XST((R(3)+0x54ull), x7_, 4);
    XST((R(3)+0x58ull), x8_, 4);
    XST((R(3)+0x5cull), x0_, 4);
    R(2) = (R(4)+0x4cull);
    x0_ = XLDS((R(4)+0x3cull), 4);
    R(1) = R(3);
    XST((R(3)+0x60ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7b103ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a794d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(14)), 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    x7_ = XLD((R(14)+0x30ull), 4);
    x13_ = XLD((R(14)+0x10ull), 4);
    x14_ = XLD((R(14)+0x14ull), 4);
    x5_ = x13_;
    x15_ = XLD((R(14)+0x18ull), 4);
    x4_ = x14_;
    x9_ = XLD((R(14)+0x20ull), 4);
    x3_ = x15_;
    x10_ = XLD((R(14)+0x24ull), 4);
    x8_ = x9_;
    x11_ = XLD((R(14)+0x28ull), 4);
    x12_ = XLD((R(14)+0x2cull), 4);
    x6_ = x11_;
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(14)+0xcull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(14)+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(14)+0x34ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(14)+0x38ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    x0_ = XLD((R(14)+0x3cull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x8_, x0_);
    STS32((R(4)+0x20ull), 0x64ull);
    x_MULSS(&x6_, x0_);
    STS32((R(4)+0x28ull), 0x0ull);
    x_MULSS(&x4_, x0_);
    STS32((R(4)+0x2cull), 0x40490fdbull);
    x_MULSS(&x3_, x0_);
    XSTS((R(4)+0x3cull), x7_, 4);
    x7_ = x10_;
    x_MULSS(&x7_, x0_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x_MULSS(&x5_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(5)+0x60ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(5)+0x60ull), 4));
    XSTS((R(4)+0x38ull), x2_, 4);
    x_ADDSS(&x0_, x5_);
    x2_ = XLD((R(5)+0x50ull), 4);
    x_MULSS(&x2_, XLD((R(5)+0x60ull), 4));
    x_ADDSS(&x1_, x4_);
    x4_ = XLD((R(5)+0x58ull), 4);
    x_ADDSS(&x8_, x0_);
    XSTS((R(4)+0x24ull), x4_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = XLD((R(5)+0x68ull), 4);
    XST((R(3)+0x30ull), x3_, 4);
    x_ADDSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x6_, x2_);
    x2_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x28ull), x2_, 4);
    x_ADDSS(&x8_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLD((R(5)+0x50ull), 4);
    XST((R(3)+0x24ull), x7_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    x_ADDSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XST((R(3)+0x34ull), x13_, 4);
    XST((R(3)+0x38ull), x14_, 4);
    XST((R(5)+0x68ull), x1_, 4);
    XST((R(3)+0x3cull), x15_, 4);
    XST((R(3)+0x40ull), x6_, 4);
    R(2) = (R(4)+0x20ull);
    XST((R(3)+0x44ull), x9_, 4);
    R(1) = R(3);
    XST((R(3)+0x48ull), x10_, 4);
    XST((R(3)+0x4cull), x11_, 4);
    XST((R(3)+0x50ull), x12_, 4);
    XST((R(3)+0x54ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XST((R(3)+0x60ull), x0_, 4);
    XST((R(3)+0x58ull), x8_, 4);
    XST((R(3)+0x5cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7b2d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a789e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(4)+0x20ull);
    XST((R(3)+0x24ull), x7_, 4);
    x_XORPS(&x9_, x0_);
    x7_ = XLDS((R(4)+0x3cull), 4);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x11_, x0_);
    STS32((R(4)+0x20ull), 0x64ull);
    x_XORPS(&x12_, x0_);
    STS32((R(4)+0x28ull), 0x0ull);
    x0_ = XLD((R(5)+0x58ull), 4);
    R(1) = R(3);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x28ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(3)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x68ull), 4);
    XST((R(3)+0x34ull), x9_, 4);
    XST((R(3)+0x38ull), x10_, 4);
    XST((R(3)+0x3cull), x11_, 4);
    XST((R(3)+0x40ull), x12_, 4);
    XST((R(3)+0x44ull), x13_, 4);
    XST((R(3)+0x48ull), x14_, 4);
    XST((R(3)+0x4cull), x15_, 4);
    XST((R(3)+0x50ull), x6_, 4);
    XST((R(3)+0x5cull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XST((R(3)+0x60ull), x0_, 4);
    XST((R(3)+0x54ull), x7_, 4);
    XST((R(3)+0x58ull), x8_, 4);
    STS32((R(4)+0x2cull), 0x40490fdbull);
    R(4) -= 8; STS64(R(4), 0x1a7b395ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a789e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(4)+0x4cull);
    x_XORPS(&x13_, x0_);
    STS32((R(4)+0x4cull), 0x64ull);
    XST((R(3)+0x24ull), x13_, 4);
    x_XORPS(&x14_, x0_);
    XST((R(3)+0x28ull), x14_, 4);
    x_XORPS(&x15_, x0_);
    XST((R(3)+0x2cull), x15_, 4);
    x_XORPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x58ull), 4);
    R(1) = R(3);
    XST((R(3)+0x30ull), x6_, 4);
    XST((R(3)+0x34ull), x9_, 4);
    XST((R(3)+0x38ull), x10_, 4);
    XST((R(3)+0x3cull), x11_, 4);
    XST((R(3)+0x40ull), x12_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(3)+0x4cull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0x68ull), 4);
    XST((R(3)+0x5cull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XST((R(3)+0x60ull), x0_, 4);
    XST((R(3)+0x54ull), x7_, 4);
    XST((R(3)+0x58ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7b446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a794d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14))));
    R(8) = (R(4)+0x20ull);
    x9_ = XLD((R(5)+0x60ull), 4);
    R(2) = (R(4)+0x4cull);
    x7_ = XLD((R(5)+0x58ull), 4);
    R(1) = R(14);
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1cull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x24ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2cull)));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x34ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    STS32((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1a7b4efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(4)+0x44ull), 4);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(4)+0x5cull);
    XSTS((R(4)+0x20ull), x8_, 4);
    R(1) = R(14);
    XSTS((R(4)+0x24ull), x7_, 4);
    x6_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    STS32((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1a7b535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(3)+0x68ull));
    R(15) = (uint32_t)(0x2ull);
    x12_ = XLD((R(0)), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(6) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x13_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x14_ = XLD((R(0)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7b57d; }
    goto L_1a7b560;
L_1a7b560:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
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
    if (CC_BE(&F)) { goto L_1a7b57d; }
    goto L_1a7b574;
L_1a7b574:
    R(1) = (R(7)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1a7b57dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7b57d;
L_1a7b57d:
    R(1) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(8) = (R(4)+0x20ull);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x5cull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x9_, 4);
    STS32((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    XST((R(1)), x12_, 4);
    XST((R(1)+0x4ull), x13_, 4);
    XST((R(1)+0x8ull), x14_, 4);
    XST((R(1)+0x10ull), x6_, 4);
    x6_ = x7_;
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    XST((R(1)+0x14ull), x10_, 4);
    XST((R(1)+0x18ull), x11_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    XSTS((R(4)+0x24ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7b5efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x8_, 4);
    R(2) = (R(4)+0x4cull);
    XSTS((R(4)+0x24ull), x6_, 4);
    R(1) = R(14);
    STS32((R(4)+0x28ull), 0x0ull);
    x10_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1a7b62full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(3)+0x68ull));
    x13_ = XLD((R(0)), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(6) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x14_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x15_ = XLD((R(0)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7b671; }
    goto L_1a7b654;
L_1a7b654:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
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
    if (CC_BE(&F)) { goto L_1a7b671; }
    goto L_1a7b668;
L_1a7b668:
    R(1) = (R(7)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1a7b671ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7b671;
L_1a7b671:
    R(1) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(8) = (R(4)+0x20ull);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x5cull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    STS32((R(4)+0x24ull), 0x0ull);
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x14_, 4);
    XST((R(1)+0x8ull), x15_, 4);
    XST((R(1)+0x10ull), x10_, 4);
    XST((R(1)+0x14ull), x11_, 4);
    XST((R(1)+0x18ull), x12_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1a7b6daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x8_, 4);
    R(2) = (R(4)+0x4cull);
    XSTS((R(4)+0x28ull), x7_, 4);
    R(1) = R(14);
    STS32((R(4)+0x24ull), 0x0ull);
    x10_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1a7b71aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(3)+0x68ull));
    x7_ = XLD((R(0)), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(6) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x13_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x14_ = XLD((R(0)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7b75b; }
    goto L_1a7b73e;
L_1a7b73e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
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
    if (CC_BE(&F)) { goto L_1a7b75b; }
    goto L_1a7b752;
L_1a7b752:
    R(1) = (R(7)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1a7b75bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7b75b;
L_1a7b75b:
    R(1) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(8) = (R(4)+0x20ull);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x5cull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    STS32((R(4)+0x24ull), 0x0ull);
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x13_, 4);
    XST((R(1)+0x8ull), x14_, 4);
    XST((R(1)+0x10ull), x10_, 4);
    XST((R(1)+0x14ull), x11_, 4);
    XST((R(1)+0x18ull), x12_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1a7b7c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x8_, 4);
    R(2) = (R(4)+0x4cull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(1) = R(14);
    STS32((R(4)+0x24ull), 0x0ull);
    x7_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x10_ = XLD((R(0)+0x8ull), 4);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1a7b802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(3)+0x68ull));
    x6_ = XLD((R(0)), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(6) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x8_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x11_ = XLD((R(0)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7b843; }
    goto L_1a7b826;
L_1a7b826:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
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
    if (CC_BE(&F)) { goto L_1a7b843; }
    goto L_1a7b83a;
L_1a7b83a:
    R(1) = (R(7)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1a7b843ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7b843;
L_1a7b843:
    R(1) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(11) = (R(4)+0x118ull);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x4ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)+0x8ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x10ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x14ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x18ull), x10_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a7b8d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a7b8d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a7b902; }
    goto L_1a7b8f5;
L_1a7b8f5:
    R(0) = LD64((R(9)));
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7b8feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7b94a; }
    goto L_1a7b902;
L_1a7b902:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)((R(5)*8));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a7b911ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)(LD16((R(3)+0x8ull)));
    R(1) = R(0);
    R(2) = LD64((R(3)));
    R(5) = R(0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1a7b928ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD8((R(3)+0xaull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7b943; }
    goto L_1a7b92e;
L_1a7b92e:
    R(9) = LD64((R(7)));
    R(8) = (uint32_t)((R(6)*8));
    R(2) = LD64((R(3)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7b943ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a7b943;
L_1a7b943:
    ST64((R(3)), R(5));
    ST8((R(3)+0xaull), 0x1ull);
    goto L_1a7b94a;
L_1a7b94a:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a7b960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a7b960:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(9) = R(8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7b98b; }
    goto L_1a7b979;
L_1a7b979:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(0));
    ST16((R(1)+0x8ull), (uint64_t)(uint16_t)R(0));
    ST8((R(1)+0xbull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1a7b98b:
    R(2) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7b9d9; }
    goto L_1a7b994;
L_1a7b994:
    R(0) = (uint32_t)(0x1ull);
    STS64((R(4)+0x30ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x38ull), R(7));
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = LD64((R(2)+R(0)*8));
    if (CC_E(&F)) { goto L_1a7b9bf; }
    goto L_1a7b9b0;
L_1a7b9b0:
    R(0) = LD64((R(9)));
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7b9bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a7b9bf;
L_1a7b9bf:
    R(6) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), 0x1010001ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1a7b9d9:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(0));
    ST16((R(1)+0x8ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(2)+R(0)*8));
    ST64((R(2)+R(8)*8), R(0));
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ba2e; }
    goto L_1a7b9f1;
L_1a7b9f1:
    R(1) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1a7b8d0(c); return;
L_1a7ba2e:
    R(8) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ba4f; }
    goto L_1a7ba38;
L_1a7ba38:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ba4f; }
    goto L_1a7ba41;
L_1a7ba41:
    R(2) = (uint32_t)((R(8)+R(8)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1a7b8d0(c); return;
L_1a7ba4f:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a7ba60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a7ba60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a7bacc; }
    goto L_1a7ba6f;
L_1a7ba6f:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ba8f; }
    goto L_1a7ba7d;
L_1a7ba7d:
    R(4) -= 8; STS64(R(4), 0x1a7ba82ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7ba8full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7ba8f;
L_1a7ba8f:
    R(7) = LD64((R(3)+0x10ull));
    ST64((R(3)+0x18ull), 0x0ull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7bab2; }
    goto L_1a7baa0;
L_1a7baa0:
    R(4) -= 8; STS64(R(4), 0x1a7baa5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7bab2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7bab2;
L_1a7bab2:
    R(7) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x10ull), 0x0ull);
    ST32((R(3)+0x8ull), 0x80000000ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a7bacc:
    ST32((R(1)+0x8ull), 0x80000000ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a7bae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a7bae0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x7_ = x3_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x8_ = x1_;
    x_XORPS(&x11_, x11_);
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_1a7bc9c; }
    goto L_1a7bb11;
L_1a7bb11:
    { uint64_t a_ = LDS8((R(4)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = R(8);
    ST64((R(0)+0x8ull), R(3));
    R(3) = (uint32_t)(0xff808080ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(0) = (uint32_t)(0xffff0000ull);
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    R(4) -= 8; STS64(R(4), 0x1a7bb40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a79630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x9_ = XLDS((R(4)+0xf0ull), 4);
    x0_ = x9_;
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a7bb56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x1a7bb62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x8_);
    x10_ = x8_;
    STS64((R(4)+0x40ull), 0x0ull);
    x_MULSS(&x10_, x11_);
    STS32((R(4)+0x48ull), 0x0ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x6_, x8_);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x54ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7bba1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1a7bbacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x8_);
    R(2) = (R(4)+0x20ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x_MULSS(&x6_, x8_);
    STS64((R(4)+0x20ull), 0x0ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x10_, 4);
    XSTS((R(4)+0x34ull), x6_, 4);
    STS32((R(4)+0x28ull), 0x0ull);
    ST32((R(7)), 0x1ull);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a7bbf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a7bbffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a7bc0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a7bc19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_SUBSS(&x9_, x7_);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(7)), 0x2ull);
    R(3) = (uint32_t)(0x15ull);
    x_MULSS(&x9_, XLDS(0x1f6d9acull, 4));
    goto L_1a7bc35;
L_1a7bc35:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1a7bc3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1a7bc48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x8_);
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    x_MULSS(&x6_, x8_);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x10_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7bc72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_ADDSS(&x7_, x9_);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a7bc7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a7bc35; }
    goto L_1a7bc7d;
L_1a7bc7d:
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(3) = LDS64((R(4)+0xd0ull));
    goto L_1a7bc9c;
L_1a7bc9c:
    R(11) = (R(4)+0xc0ull);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1a7bcc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a7bcc0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x3_;
    x8_ = x1_;
    R(7) = R(1);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1a7befd; }
    goto L_1a7bcf3;
L_1a7bcf3:
    { uint64_t a_ = LD8((R(5)+0x7full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = R(8);
    ST64((R(0)+0x8ull), R(3));
    R(3) = (uint32_t)(0xff808080ull);
    ST64((R(0)+0x10ull), R(6));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(0) = (uint32_t)(0xffff0000ull);
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    R(4) -= 8; STS64(R(4), 0x1a7bd27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a79630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x0_ = x6_;
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a7bd32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x10_ = XLDS(0x1d3b11cull, 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = x0_;
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_MULSS(&x11_, x8_);
    ST32((R(7)), 0x2ull);
    x9_ = x0_;
    goto L_1a7bd60;
L_1a7bd60:
    x_XORPS(&x6_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x6_, x10_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a7bd77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a7bd82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x8_);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = R(7);
    x_MULSS(&x7_, x8_);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 4);
    XST((R(5)+0xffffffffffffffafull), x11_, 4);
    XST((R(5)+0xffffffffffffffb3ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7bda8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a7bdadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a7bd60; }
    goto L_1a7bdaf;
L_1a7bdaf:
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_MULSS(&x9_, x8_);
    ST32((R(7)), 0x2ull);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(6));
    goto L_1a7bdd0;
L_1a7bdd0:
    x_XORPS(&x6_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x6_, x10_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a7bde7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a7bdf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x8_);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = R(7);
    x_MULSS(&x7_, x8_);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 4);
    XST((R(5)+0xffffffffffffffafull), x9_, 4);
    XST((R(5)+0xffffffffffffffb3ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7be18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a7be1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a7bdd0; }
    goto L_1a7be1f;
L_1a7be1f:
    R(3) = LDS64((R(4)+0xd0ull));
    ST32((R(7)), 0x1ull);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(6));
    goto L_1a7be30;
L_1a7be30:
    x_XORPS(&x6_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x6_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x6_, x10_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a7be47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a7be52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = x0_;
    x_MULSS(&x7_, x8_);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = R(7);
    x_MULSS(&x6_, x8_);
    ST64((R(5)+0xffffffffffffffafull), 0x0ull);
    XST((R(5)+0xffffffffffffffbfull), x9_, 4);
    XST((R(5)+0xffffffffffffffc3ull), x7_, 4);
    XST((R(5)+0xffffffffffffffc7ull), x6_, 4);
    ST32((R(5)+0xffffffffffffffb7ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a7be8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = (R(5)+0xffffffffffffffbfull);
    R(4) -= 8; STS64(R(4), 0x1a7be96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = (R(5)+0xffffffffffffffcfull);
    XST((R(5)+0xffffffffffffffdfull), x11_, 4);
    R(1) = R(7);
    XST((R(5)+0xffffffffffffffe3ull), x7_, 4);
    XST((R(5)+0xffffffffffffffe7ull), x6_, 4);
    ST64((R(5)+0xffffffffffffffcfull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd7ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a7bec1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = (R(5)+0xffffffffffffffdfull);
    R(4) -= 8; STS64(R(4), 0x1a7becdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a7bed2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a7be30; }
    goto L_1a7bed8;
L_1a7bed8:
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    R(6) = LDS64((R(4)+0xd8ull));
    goto L_1a7befd;
L_1a7befd:
    R(11) = (R(4)+0xc0ull);
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1a7bf20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1a7bf20:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = x1_;
    R(7) = R(9);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a7bfcb; }
    goto L_1a7bf45;
L_1a7bf45:
    x0_ = x1_;
    ST32((R(0)+0xffffffffffffffd4ull), 0x88880000ull);
    x_MULSS(&x0_, XLDS(0x1f6dbfcull, 4));
    R(2) = R(8);
    ST32((R(0)+0xffffffffffffffd8ull), 0x88008800ull);
    ST32((R(0)+0xffffffffffffffdcull), 0x88000088ull);
    XST((R(0)+0xffffffffffffffc8ull), x0_, 4);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7bf7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_1a79630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a7bf89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_1a78ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(1) = R(3);
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    STS32((R(4)+0x2cull), 0xffff0000ull);
    STS32((R(4)+0x30ull), 0xff00ff00ull);
    STS32((R(4)+0x34ull), 0xff0000ffull);
    R(4) -= 8; STS64(R(4), 0x1a7bfbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_1a79630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a7bfcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; F_1a78ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1a7bfcb;
L_1a7bfcb:
    R(3) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_1a7bfe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a7bfe0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x10_, x10_);
    x11_ = x1_;
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    x14_ = x3_;
    if (CC_E(&F)) { goto L_1a7c2c1; }
    goto L_1a7c016;
L_1a7c016:
    { uint64_t a_ = LDS8((R(4)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = R(8);
    ST64((R(0)+0x8ull), R(3));
    R(3) = (uint32_t)(0xff808080ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    R(0) = (uint32_t)(0xffff0000ull);
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    XSTS((R(4)+0x70ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1a7c05cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a79630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x140ull), 4);
    x12_ = XLDS(0x1f6dca8ull, 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x128ull), x10_, 4);
    XSTS((R(4)+0x20ull), x10_, 4);
    XSTS((R(4)+0x24ull), x10_, 4);
    ST32((R(7)), 0x1ull);
    goto L_1a7c0a0;
L_1a7c0a0:
    x_XORPS(&x6_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x6_, XLDS(0x1d3b11cull, 4));
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a7c0baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x6_;
    x_MULSS(&x8_, x15_);
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    R(4) -= 8; STS64(R(4), 0x1a7c0d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = x0_;
    STS64((R(4)+0x48ull), 0x0ull);
    x_MULSS(&x5_, x14_);
    x2_ = x8_;
    STS32((R(4)+0x50ull), 0x0ull);
    x_MULSS(&x2_, x8_);
    x0_ = x13_;
    x_MULSS(&x8_, x12_);
    x4_ = x13_;
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x4_, x2_);
    x_ADDSS(&x2_, x13_);
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x4_, x0_);
    x9_ = x0_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x0_);
    x3_ = x4_;
    x_MULSS(&x9_, x10_);
    x7_ = x8_;
    x_MULSS(&x7_, x10_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x6_ = x5_;
    x2_ = x9_;
    x_MULSS(&x6_, x12_);
    x1_ = x9_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x4_);
    x0_ = x3_;
    x_MULSS(&x6_, x4_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x3_, x10_);
    x0_ = x8_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x6_, x3_);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_SUBSS(&x9_, x8_);
    x_MULSS(&x7_, x11_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x9_, x4_);
    XSTS((R(4)+0x58ull), x7_, 4);
    XSTS((R(4)+0x5cull), x6_, 4);
    x_ADDSS(&x9_, x3_);
    XSTS((R(4)+0x38ull), x7_, 4);
    XSTS((R(4)+0x3cull), x6_, 4);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x9_, x11_);
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x40ull), x9_, 4);
    R(2) = (R(4)+0x28ull);
    XSTS((R(4)+0x30ull), x2_, 4);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a7c237ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1a7c244ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x1a7c251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1a7c25eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a796d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x128ull), x7_, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x24ull), x9_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a7c279ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a7c0a0; }
    goto L_1a7c27f;
L_1a7c27f:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(3) = LDS64((R(4)+0x120ull));
    goto L_1a7c2c1;
L_1a7c2c1:
    R(11) = (R(4)+0x110ull);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a7c2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1a7c2e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(7) = R(8);
    x9_ = x1_;
    R(3) = R(1);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a7c5b8; }
    goto L_1a7c313;
L_1a7c313:
    x2_ = XLDS(0x1f6daf4ull, 4);
    R(2) = (R(5)+0xffffffffffffff87ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    R(1) = R(7);
    x1_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x1_;
    x7_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    x8_ = XLD((R(8)+0xcull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x7_, x3_);
    XST((R(5)+0xffffffffffffff83ull), x2_, 4);
    XSTS((R(4)+0x24ull), x2_, 4);
    x2_ = x8_;
    x_ADDSS(&x2_, x8_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(8)+0x4ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x8_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x7_, x1_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(5)+0x77ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x8_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x6_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x7_, XLD((R(8)+0x18ull), 4));
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a7c3d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD8((R(5)+0x7full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (R(5)+0xffffffffffffff87ull);
    R(1) = (uint32_t)(0xffff0000ull);
    XST((R(5)+0xffffffffffffffb7ull), x8_, 4);
    XST((R(5)+0xffffffffffffffbbull), x6_, 4);
    x0_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(0xff808080ull);
    ST64((R(5)+0xffffffffffffff97ull), 0x0ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XST((R(5)+0xffffffffffffffbfull), x7_, 4);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(5)+0xffffffffffffff87ull), x0_, 16);
    ST32((R(5)+0xffffffffffffff9full), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a7c429ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    R(1) = R(3);
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    R(2) = (R(5)+0xffffffffffffff87ull);
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x6_, XLD((R(7)+0x14ull), 4));
    x0_ = XLD((R(7)+0x10ull), 4);
    x_SUBSS(&x8_, XLD((R(7)+0x10ull), 4));
    x1_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x7_, XLD((R(7)+0x18ull), 4));
    x2_ = XLD((R(7)+0x18ull), 4);
    XST((R(5)+0xffffffffffffff87ull), x0_, 4);
    x_ADDSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffff8bull), x1_, 4);
    x_ADDSS(&x1_, x6_);
    XST((R(5)+0xffffffffffffff8full), x2_, 4);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    XST((R(5)+0xffffffffffffff93ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x6_, x8_);
    XST((R(5)+0xffffffffffffff97ull), x1_, 4);
    XST((R(5)+0xffffffffffffff9bull), x2_, 4);
    x_ADDSS(&x6_, x7_);
    x_SQRTSS(&x0_, x6_);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XST((R(5)+0xffffffffffffff9full), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7c50bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a78ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x9_, XLDS(0x1f6da30ull, 4));
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    STS32((R(4)+0x20ull), 0x14ull);
    XSTS((R(4)+0x24ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7c530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    R(2) = (R(4)+0x20ull);
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a7c59full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a794d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    goto L_1a7c5b8;
L_1a7c5b8:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1a7c5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a7c5e0:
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
    x3_ = XLD((R(8)), 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(2)+0x8ull));
    x0_ = x3_;
    R(14) = LD64((R(1)+0x8ull));
    R(15) = R(2);
    x_MULPS(&x0_, x3_);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x1_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x2_ = x10_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x0_ = x1_;
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x9_ = x2_;
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x9_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x9_, x2_);
    x0_ = x9_;
    XSTS((R(4)+0x40ull), x9_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    x12_ = x9_;
    x_MULPS(&x0_, x9_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(5)+0x1b8ull), x1_, 4);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x12_, x0_);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(6)+0x14ull), 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(14)+0x14ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x2_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x1_);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x1a0ull), x1_, 4);
    x11_ = XLD((R(5)+0x1a0ull), 4);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    x14_ = XLD((R(5)+0x1a0ull), 4);
    R(0) = (uint32_t)(LD8((R(6)+0x20ull)));
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MAXPS(&x0_, x2_);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    x15_ = XLD((R(5)+0x1a0ull), 4);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1d3b0acull, 4);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0x1b0ull), x0_, 4);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x40ull), x14_, 16);
    XST((R(5)+0x50ull), x15_, 16);
    x0_ = XLD((R(6)+0x10ull), 4);
    x1_ = XLD((R(14)+0x10ull), 4);
    R(12) = LD64((R(1)+0x10ull));
    x8_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x1a0ull), x0_, 4);
    x13_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(9)), 16);
    XST((R(5)+0x1a8ull), x1_, 4);
    x1_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_ANDPS(&x13_, x15_);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x14_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x15_ = XLD((R(5)+0x1a0ull), 4);
    x_ADDPS(&x13_, x1_);
    x_SHUFPS(&x15_, x15_, 0);
    x_ADDPS(&x0_, x13_);
    XST((R(5)+0xa0ull), x13_, 16);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x15_, x0_);
    XST((R(5)+0xb0ull), x15_, 16);
    goto L_1a7c830;
L_1a7c830:
    XST((R(5)+0x30ull), x9_, 16);
    x1_ = x10_;
    x7_ = XLD((R(14)+0x30ull), 16);
    x_SUBPS(&x1_, x9_);
    x6_ = XLD((R(14)+0x40ull), 16);
    x14_ = x11_;
    x5_ = XLD((R(6)+0x30ull), 16);
    x_MULPS(&x5_, x9_);
    x2_ = x1_;
    XST((R(5)+0x90ull), x11_, 16);
    x_SHUFPS(&x2_, x1_, 0);
    x0_ = x1_;
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x12_, 16);
    x0_ = x7_;
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(14)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x3_, 1);
    x_ANDPS(&x6_, x1_);
    x0_ = x1_;
    x_ANDNPS(&x0_, XLD((R(14)+0x50ull), 16));
    x_ORPS(&x0_, x6_);
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x4_ = XLD((R(6)+0x50ull), 16);
    x_ANDPS(&x2_, x3_);
    x3_ = XLD((R(6)+0x40ull), 16);
    x1_ = x2_;
    x_ANDNPS(&x1_, x0_);
    x_MULPS(&x3_, x9_);
    x_ANDPS(&x7_, x2_);
    x_MULPS(&x4_, x9_);
    x_ORPS(&x1_, x7_);
    x6_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x6_, x1_, 85);
    x_MULPS(&x6_, XLD((R(12)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(12)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(12)+0x20ull), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x10_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x6_, XLD((R(12)+0x30ull), 16));
    x_ADDPS(&x2_, x0_);
    x_UNPCKHPS(&x4_, x10_);
    R(2) = (R(5)+0x20ull);
    x5_.q[1] = x4_.q[0];
    R(1) = R(6);
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a7c976ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = x6_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3b180ull, 16));
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(6)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(6)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x9_, x3_);
    x0_ = x9_;
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x60ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a7d471; }
    goto L_1a7c9e0;
L_1a7c9e0:
    x1_ = x15_;
    x0_ = x13_;
    x_MULPS(&x1_, x11_);
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7d2f4; }
    goto L_1a7ca03;
L_1a7ca03:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(3));
    XST((R(5)+R(0)*8+0xffffffffffffffa0ull), x6_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x3_, 16);
    XST((R(4)+R(0)*8+0x60ull), x9_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7d091; }
    goto L_1a7ca2b;
L_1a7ca2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7cff8; }
    goto L_1a7ca34;
L_1a7ca34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7ca6a; }
    goto L_1a7ca39;
L_1a7ca39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7d091; }
    goto L_1a7ca42;
L_1a7ca42:
    R(9) = (R(5)+0x1a0ull);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a7ca5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LD32((R(5)+0x1a0ull)));
    x9_ = x0_;
    goto L_1a7d091;
L_1a7ca6a:
    x9_ = XLDS((R(4)+0x60ull), 16);
    R(3) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x9_);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
    x_SUBPS(&x13_, x9_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1a7cbaa; }
    goto L_1a7cafd;
L_1a7cafd:
    x_MULPS(&x0_, x12_);
    R(3) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1a8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7cb6d; }
    goto L_1a7cb55;
L_1a7cb55:
    x13_ = XLD((R(5)+0xa0ull), 16);
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    x15_ = XLD((R(5)+0xb0ull), 16);
    goto L_1a7d091;
L_1a7cb6d:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0xa0ull), 16);
    x15_ = XLD((R(5)+0xb0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x9_, x1_);
    goto L_1a7d091;
L_1a7cbaa:
    x11_ = XLD((R(5)+0x1a0ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x14_, x13_, 210);
    x_MULPS(&x14_, x0_);
    x_SHUFPS(&x11_, x11_, 0);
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
    XST((R(5)+0x20ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a7cfd7; }
    goto L_1a7cc1b;
L_1a7cc1b:
    x8_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 210);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x1_ = x2_;
    x0_ = x3_;
    x7_ = x8_;
    x_SHUFPS(&x7_, x8_, 210);
    x4_ = x8_;
    x_MULPS(&x0_, x7_);
    x6_ = x9_;
    x_SHUFPS(&x4_, x8_, 201);
    x5_ = x9_;
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x6_, x9_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x9_, 201);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x1_, x14_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = x10_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x14_);
    x_SUBPS(&x7_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x14_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x80ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLDS((R(4)+0x40ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x70ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7cd24; }
    goto L_1a7ccf8;
L_1a7ccf8:
    x_MULPS(&x9_, x14_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 78);
    x_ADDPS(&x0_, x9_);
    x8_ = x0_;
    x_SHUFPS(&x8_, x0_, 177);
    x_ADDPS(&x8_, x0_);
    x_DIVPS(&x8_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x8_, x14_);
    goto L_1a7cfd7;
L_1a7cd24:
    x2_ = x10_;
    x3_ = x10_;
    x_SUBPS(&x2_, x9_);
    x4_ = x10_;
    x_SUBPS(&x3_, x8_);
    R(3) = (uint32_t)(0x2ull);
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
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x14_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x14_, x7_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x7_;
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ce57; }
    goto L_1a7ce09;
L_1a7ce09:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x8_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x8_, x11_);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x8_, x12_);
    x_ADDPS(&x8_, x9_);
    goto L_1a7cf94;
L_1a7ce57:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ceda; }
    goto L_1a7ce7d;
L_1a7ce7d:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x15_, XLDS((R(4)+0x70ull), 16));
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x8_ = XLD((R(5)+0x1a0ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x5_, x14_);
    x_DIVPS(&x8_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x8_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x8_, x11_);
    x_MULPS(&x8_, x14_);
    x_MULPS(&x8_, x15_);
    x_ADDPS(&x8_, XLDS((R(4)+0x70ull), 16));
    goto L_1a7cf94;
L_1a7ceda:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7cf52; }
    goto L_1a7cf04;
L_1a7cf04:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x1a0ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x8_, x8_, 0);
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x8_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x8_, x11_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x8_, x13_);
    x_ADDPS(&x8_, x9_);
    goto L_1a7cf94;
L_1a7cf52:
    x_CMPPS(&x2_, x10_, 2);
    x_CMPPS(&x6_, x10_, 2);
    x_ANDPS(&x2_, x6_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7cf70; }
    goto L_1a7cf6a;
L_1a7cf6a:
    x8_ = x9_;
    goto L_1a7cf94;
L_1a7cf70:
    x0_ = x10_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7cf8b; }
    goto L_1a7cf87;
L_1a7cf87:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1a7cf94;
L_1a7cf8b:
    R(2) = (uint32_t)(0x2ull);
    x8_ = x15_;
    goto L_1a7cf94;
L_1a7cf94:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    goto L_1a7cfd7;
L_1a7cfd7:
    x14_ = XLD((R(5)+0x90ull), 16);
    x9_ = x8_;
    x13_ = XLD((R(5)+0xa0ull), 16);
    x15_ = XLD((R(5)+0xb0ull), 16);
    goto L_1a7d091;
L_1a7cff8:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x3_, x9_);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
    ST32((R(5)+0x1a8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7d06a; }
    goto L_1a7d065;
L_1a7d065:
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a7d091;
L_1a7d06a:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x9_, x1_);
    goto L_1a7d091;
L_1a7d091:
    x0_ = x9_;
    XSTS((R(4)+0x40ull), x9_, 16);
    x_MULPS(&x0_, x9_);
    x12_ = x9_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = x11_;
    x_CMPPS(&x1_, x14_, 1);
    x_CMPPS(&x0_, x11_, 1);
    x_ANDPS(&x0_, x1_);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x12_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a7d0dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a7c830; }
    goto L_1a7d0e1;
L_1a7d0e1:
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7d0fe; }
    goto L_1a7d0e9;
L_1a7d0e9:
    R(1) = LD64((R(5)+0x1d8ull));
    R(0) = (uint32_t)(0x2ull);
    XST((R(1)), x10_, 16);
    goto L_1a7d473;
L_1a7d0fe:
    x0_ = XLDS(0x1f6da10ull, 4);
    x3_ = x10_;
    x1_ = XLD((R(6)+0x10ull), 4);
    x7_ = x10_;
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(14)+0x10ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x2_ = XLD((R(5)+0x1a0ull), 4);
    XST((R(5)+0x1a8ull), x1_, 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x_CMPPS(&x3_, x13_, 1);
    x6_ = x3_;
    x_ANDPS(&x3_, x13_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7d242; }
    goto L_1a7d17b;
L_1a7d17b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7d206; }
    goto L_1a7d184;
L_1a7d184:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7d1fa; }
    goto L_1a7d189;
L_1a7d189:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a7d1b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a7d24a;
L_1a7d1fa:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a7d24a;
L_1a7d206:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a7d21eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1a7d24a;
L_1a7d242:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1a7d24a;
L_1a7d24a:
    R(0) = LD64((R(7)+0x8ull));
    x_SUBPS(&x14_, x13_);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_MAXPS(&x10_, x14_);
    x_ADDPS(&x1_, x3_);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c8ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(0)), x0_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1d8ull));
    XST((R(0)), x10_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a7d473;
L_1a7d2f4:
    x6_ = x10_;
    x_SUBPS(&x6_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7d3ce; }
    goto L_1a7d305;
L_1a7d305:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a7d391; }
    goto L_1a7d30e;
L_1a7d30e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7d385; }
    goto L_1a7d313;
L_1a7d313:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a7d33full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a7d3d6;
L_1a7d385:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a7d3d6;
L_1a7d391:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a7d3aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1a7d3d6;
L_1a7d3ce:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1a7d3d6;
L_1a7d3d6:
    R(0) = LD64((R(7)+0x8ull));
    x_SUBPS(&x11_, x13_);
    R(1) = LD64((R(5)+0x1c8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_MAXPS(&x10_, x11_);
    x_ADDPS(&x1_, x3_);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = (uint32_t)(0x1ull);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(1)), x0_, 16);
    R(1) = LD64((R(5)+0x1d8ull));
    XST((R(1)), x10_, 16);
    R(1) = LD64((R(5)+0x1d0ull));
    XST((R(1)), x6_, 16);
    goto L_1a7d473;
L_1a7d471:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a7d473;
L_1a7d473:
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

void F_1a7d4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a7d4d0:
    R(2) = (uint32_t)(0x20ull);
    R(0) = (R(1)+0x18ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0xffffffffull);
    goto L_1a7d4e2;
L_1a7d4e2:
    ST64((R(0)+0xfffffffffffffff0ull), R(8));
    ST64((R(0)+0x8ull), R(9));
    ST64((R(0)+0xffffffffffffffe8ull), R(8));
    ST32((R(0)+0xfffffffffffffff8ull), 0xbf800000ull);
    ST32((R(0)+0xfffffffffffffffcull), 0xbf800000ull);
    ST32((R(0)), 0xbf800000ull);
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1a7d50aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a7d4e2; }
    goto L_1a7d50c;
L_1a7d50c:
    ST32((R(1)+0x500ull), (uint64_t)(uint32_t)R(8));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a7d520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a7d520:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)), R(0));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST8((R(1)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a7d550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_1a7d550:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(14) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a7d570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_1a7e0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = 0x1d3b5d8ull;
    ST64((R(14)), R(0));
    R(7) = (R(14)+0xa0ull);
    R(0) = 0x1d3b678ull;
    R(1) = R(7);
    ST64((R(14)+0x10ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a7d594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_1a96a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(14)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1a7d5a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_1a96a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(6)+0x90ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a7d5afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_1a96bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(6)+0xc0ull);
    R(1) = (R(14)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1a7d5c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; F_1a96b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(14);
    R(6) = LDS64((R(4)+0x38ull));
    ST64((R(14)+0xd0ull), R(7));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
}

void F_1a7d5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a7d5f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    R(3) = R(1);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS(0x1f6e800ull, 16);
    R(7) = (uint32_t)(LD8((R(5)+0x110ull)));
    ST32((R(1)+0x8ull), 0x2ull);
    R(1) = 0x1d3b440ull;
    ST64((R(3)), R(1));
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    XST((R(3)+0x30ull), x2_, 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(3)+0x40ull), x13_, 16);
    ST64((R(3)+0x78ull), R(10));
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    ST8((R(3)+0x80ull), (uint64_t)(uint8_t)R(10));
    ST64((R(3)+0x70ull), R(10));
    XST((R(3)+0x60ull), x13_, 16);
    XST((R(3)+0x110ull), x0_, 16);
    XST((R(3)+0x120ull), x1_, 16);
    XST((R(3)+0x130ull), x2_, 16);
    XST((R(3)+0x140ull), x13_, 16);
    ST8((R(3)+0x180ull), (uint64_t)(uint8_t)R(10));
    ST8((R(3)+0x181ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7d737; }
    goto L_1a7d6cf;
L_1a7d6cf:
    x0_ = XLD((R(9)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x5_ = XLD((R(9)), 4);
    x4_ = XLD((R(9)+0xcull), 4);
    x3_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(9)+0x14ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(9)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(9)+0x20ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(9)+0x1cull), 4);
    XST((R(3)+0x150ull), x5_, 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0x160ull), x4_, 16);
    XST((R(3)+0x170ull), x3_, 16);
    goto L_1a7d737;
L_1a7d737:
    x6_ = XLD((R(8)), 16);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    x4_ = XLDS(0x1d3b180ull, 16);
    x8_ = XLD((R(8)+0xcull), 16);
    x_ANDPS(&x6_, x4_);
    if (CC_NE(&F)) { goto L_1a7d770; }
    goto L_1a7d75c;
L_1a7d75c:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a7d770; }
    goto L_1a7d763;
L_1a7d763:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    R(9) = (uint32_t)(0x1ull);
    if (CC_E(&F)) { goto L_1a7d773; }
    goto L_1a7d770;
L_1a7d770:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a7d773;
L_1a7d773:
    x0_ = XLD((R(2)+0x44ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(2)+0x27ull)));
    x2_ = XLD((R(2)+0x40ull), 4);
    x3_ = XLD((R(2)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+0x28ull));
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(10));
    ST8((R(5)+0xffffffffffffff90ull), (uint64_t)(uint8_t)R(10));
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(2)+0x26ull)));
    XSTS((R(4)+0x70ull), x13_, 16);
    ST64((R(5)), R(2));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    ST64((R(5)+0x10ull), R(1));
    ST8((R(5)+0x18ull), (uint64_t)(uint8_t)R(0));
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x110ull), x1_, 4);
    x2_ = XLD((R(5)+0x110ull), 4);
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
    if (CC_E(&F)) { goto L_1a7d84a; }
    goto L_1a7d818;
L_1a7d818:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    goto L_1a7db21;
L_1a7d84a:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x6_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x7_, x6_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x13_, 4);
    XSTS((R(4)+0x30ull), x3_, 16);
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
    if (CC_NE(&F)) { goto L_1a7d8ed; }
    goto L_1a7d885;
L_1a7d885:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x6_);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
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
    goto L_1a7daec;
L_1a7d8ed:
    x1_ = x13_;
    x5_ = x8_;
    x_ADDPS(&x5_, x8_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 255);
    x_MULPS(&x2_, x5_);
    x14_ = x5_;
    x_SHUFPS(&x14_, x5_, 0);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3b170ull, 16));
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x4_);
    x_ANDPS(&x4_, x8_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x14_, x4_);
    x_MULPS(&x15_, x4_);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x5_, x2_);
    x0_ = x14_;
    x2_ = x6_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x6_, 85);
    x11_ = x14_;
    x_SHUFPS(&x6_, x6_, 170);
    x10_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x11_, x14_, 85);
    x8_ = x15_;
    x_SHUFPS(&x10_, x14_, 0);
    x13_ = x5_;
    x_UNPCKLPS(&x13_, x1_);
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x7_);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x1_);
    x7_ = x10_;
    x12_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x6_, x12_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x9_, x15_, 85);
    x_SHUFPS(&x8_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x0_, x2_);
    x1_ = x14_;
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x20ull), x6_, 16);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x15_, x15_, 170);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x6_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = x8_;
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x60ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x2_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x_XORPS(&x13_, x13_);
    x3_ = x5_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    XSTS((R(4)+0x20ull), x2_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x30ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x5_, 16);
    goto L_1a7daec;
L_1a7daec:
    x2_ = x13_;
    x0_ = x13_;
    x_SHUFPS(&x2_, x13_, 85);
    x1_ = x13_;
    x_MULPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x_SHUFPS(&x0_, x13_, 0);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SHUFPS(&x1_, x13_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x70ull), x2_, 16);
    goto L_1a7db21;
L_1a7db21:
    R(0) = LD64((R(2)+0x30ull));
    R(8) = LD64((R(5)+0x108ull));
    ST64((R(5)+0x8ull), R(0));
    R(0) = (R(4)+0x70ull);
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(3)+0x70ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(3)+0x80ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(3)+0x90ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    XST((R(3)+0xa0ull), x0_, 16);
    x0_ = XLD((R(0)+0x60ull), 16);
    XST((R(3)+0xb0ull), x1_, 16);
    x1_ = XLD((R(0)+0x80ull), 16);
    XST((R(3)+0xc0ull), x0_, 16);
    x0_ = XLD((R(0)+0x70ull), 16);
    XST((R(3)+0xd0ull), x0_, 16);
    x0_ = XLD((R(0)+0x90ull), 16);
    XST((R(3)+0xe0ull), x1_, 16);
    x1_ = XLD((R(0)+0xa0ull), 16);
    R(0) = LD64((R(5)+0x100ull));
    XST((R(3)+0xf0ull), x0_, 16);
    x0_ = XLDS(0x1f70010ull, 4);
    XST((R(3)+0x100ull), x1_, 16);
    x8_ = XLD((R(0)+0xcull), 4);
    x4_ = XLD((R(8)+0x18ull), 4);
    x3_ = x8_;
    x_SUBSS(&x4_, XLD((R(0)+0x18ull), 4));
    x5_ = XLD((R(8)+0x10ull), 4);
    x12_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x12_, XLD((R(0)+0x14ull), 4));
    x10_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x10_, x0_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x9_, x0_);
    x_XORPS(&x11_, x0_);
    x_MULSS(&x3_, x8_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x12_, x0_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    x7_ = x4_;
    x_MULSS(&x7_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x6_ = x5_;
    x_MULSS(&x6_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x10_, 4);
    x0_ = x12_;
    XSTS((R(4)+0x24ull), x9_, 4);
    x_MULSS(&x0_, x11_);
    XSTS((R(4)+0x28ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x2cull), x8_, 4);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x1_ = x2_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x12_, x10_);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x20ull);
    x1_ = x2_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x2_);
    R(4) -= 8; STS64(R(4), 0x1a7dcffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    R(0) = LD64((R(5)+0x118ull));
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x6_;
    x_UNPCKLPS(&x2_, x1_);
    x4_ = x5_;
    x_ADDPS(&x4_, x5_);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 255);
    x6_ = x7_;
    x_ANDPS(&x5_, XLDS(0x1d3b180ull, 16));
    x_UNPCKLPS(&x6_, x12_);
    x_UNPCKLPS(&x6_, x2_);
    x_MULPS(&x3_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, XLDS(0x1d3b170ull, 16));
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x13_, x3_);
    x0_ = x3_;
    x_ANDPS(&x13_, XLDS(0x1d3b180ull, 16));
    ST8((R(3)+0x181ull), (uint64_t)(uint8_t)R(7));
    x_SHUFPS(&x0_, x13_, 219);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x13_, 227);
    x_SHUFPS(&x3_, x13_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x0_ = XLDS(0x1f70010ull, 4);
    x_ADDPS(&x4_, x3_);
    XST((R(3)+0x110ull), x2_, 16);
    XST((R(3)+0x120ull), x1_, 16);
    XST((R(3)+0x130ull), x4_, 16);
    XST((R(3)+0x140ull), x6_, 16);
    x3_ = XLD((R(0)+0x24ull), 4);
    x2_ = XLD((R(0)+0x28ull), 4);
    x_XORPS(&x3_, x0_);
    x4_ = XLD((R(0)+0x2cull), 4);
    x_XORPS(&x2_, x0_);
    x10_ = XLD((R(0)), 4);
    x_XORPS(&x4_, x0_);
    x14_ = XLD((R(0)+0x4ull), 4);
    x0_ = x10_;
    x7_ = XLD((R(0)+0xcull), 4);
    x12_ = x14_;
    x11_ = XLD((R(0)+0x10ull), 4);
    x15_ = XLD((R(0)+0x14ull), 4);
    x5_ = XLD((R(0)+0x18ull), 4);
    x9_ = XLD((R(0)+0x1cull), 4);
    x13_ = XLD((R(0)+0x20ull), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x12_, x2_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x1_, x4_);
    R(11) = (R(4)+0x1d0ull);
    R(7) = LD64((R(11)+0x18ull));
    x0_ = x7_;
    x8_ = x11_;
    x_MULSS(&x8_, x2_);
    x6_ = x9_;
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x2_, x2_);
    x1_ = x15_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x8_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x3_ = x12_;
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_ADDSS(&x8_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x0_);
    x4_ = XLD((R(0)+0x8ull), 4);
    x_UNPCKLPS(&x4_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_ADDSS(&x6_, x1_);
    x1_ = x7_;
    x_UNPCKLPS(&x1_, x2_);
    x7_ = x10_;
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x2_ = x11_;
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_UNPCKLPS(&x7_, x5_);
    x5_ = x14_;
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x_UNPCKLPS(&x3_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_UNPCKLPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(3)+0x10ull), x7_, 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_UNPCKLPS(&x5_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x15_;
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x8_;
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS(0x1f6d91cull, 4);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0x20ull), x5_, 16);
    XST((R(3)+0x30ull), x4_, 16);
    XST((R(3)+0x40ull), x3_, 16);
    x3_ = XLD((R(0)+0x30ull), 4);
    x2_ = XLD((R(0)+0x34ull), 4);
    x_ADDSS(&x3_, x1_);
    x0_ = XLD((R(0)+0x38ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x0_, x1_);
    R(0) = R(3);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0x50ull), x3_, 16);
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a7df60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a7df60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a7df75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1a7e0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0x1d3b688ull;
    ST64((R(3)), R(0));
    R(0) = 0x1d3b728ull;
    ST64((R(3)+0x10ull), R(0));
    ST32((R(3)+0xf4ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0xf8ull), R(1));
    ST64((R(3)+0xe8ull), R(1));
    ST32((R(3)+0xe0ull), 0x4ull);
    R(0) = (uint32_t)(LD32((R(7)+0x90ull)));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x98ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x9cull)));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa0ull)));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa4ull)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa8ull)));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xacull)));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb0ull)));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb4ull)));
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb8ull)));
    ST32((R(3)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xbcull)));
    ST32((R(3)+0xccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc0ull)));
    ST32((R(3)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc4ull)));
    ST32((R(3)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc8ull)));
    ST32((R(3)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xccull)));
    ST32((R(3)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd0ull)));
    ST32((R(3)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd4ull)));
    ST32((R(3)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd8ull)));
    ST32((R(3)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xdcull)));
    ST32((R(3)+0xecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xe0ull)));
    ST32((R(3)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xe4ull)));
    ST32((R(3)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0xe8ull));
    ST64((R(3)+0xf8ull), R(0));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(7)+0xe8ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1a7e0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a7e0e0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    R(9) = 0x20b40f0ull;
    x3_ = XLDS(0x1f6da9cull, 4);
    R(10) = (uint32_t)(0x3ull);
    STS16((R(4)+0x8ull), (uint64_t)(uint16_t)R(10));
    STS16((R(4)+0x10ull), (uint64_t)(uint16_t)R(10));
    R(9) = (uint32_t)(LD16((R(9)+R(0)*4)));
    R(0) = 0x1d3b230ull;
    ST16((R(1)+0x8ull), (uint64_t)(uint16_t)R(9));
    ST16((R(1)+0xaull), (uint64_t)(uint16_t)R(10));
    ST64((R(1)), R(0));
    R(0) = 0x1d2e4d8ull;
    ST64((R(1)+0x10ull), R(0));
    R(0) = 0x1d3b2b8ull;
    ST32((R(1)+0x18ull), 0x1ull);
    ST64((R(1)), R(0));
    R(0) = 0x1d3b358ull;
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x68ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x18ull));
    ST64((R(1)+0x28ull), R(0));
    R(0) = LD64((R(8)+0x70ull));
    ST64((R(1)+0x30ull), R(0));
    x2_ = XLD((R(8)+0x2cull), 4);
    x_ADDSS(&x2_, XLD((R(8)+0x20ull), 4));
    x1_ = XLD((R(8)+0x30ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+0x24ull), 4));
    x0_ = XLD((R(8)+0x34ull), 4);
    x_ADDSS(&x0_, XLD((R(8)+0x28ull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(1)+0x38ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(1)+0x3cull), x1_, 4);
    XST((R(1)+0x40ull), x0_, 4);
    x2_ = XLD((R(8)+0x2cull), 4);
    x1_ = XLD((R(8)+0x30ull), 4);
    x0_ = XLD((R(8)+0x34ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+0x20ull), 4));
    x_SUBSS(&x1_, XLD((R(8)+0x24ull), 4));
    x_SUBSS(&x0_, XLD((R(8)+0x28ull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(1)+0x44ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(1)+0x48ull), x1_, 4);
    XST((R(1)+0x4cull), x0_, 4);
    R(0) = LD64((R(8)+0x78ull));
    ST64((R(1)+0x50ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x38ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xcull)));
    ST8((R(1)+0x5cull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(8)+0x80ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(8)+0x40ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = LD64((R(8)+0x48ull));
    ST64((R(1)+0x70ull), R(0));
    ST64((R(1)+0x78ull), R(2));
    R(0) = LD64((R(8)+0x50ull));
    ST64((R(1)+0x80ull), R(0));
    R(0) = LD64((R(8)+0x58ull));
    ST64((R(1)+0x88ull), R(0));
    R(0) = LD64((R(8)+0x60ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = LD64((R(8)+0x88ull));
    ST64((R(1)+0x98ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(8)+0x18ull), R(0));
    ST64((R(8)+0x70ull), R(0));
    ST64((R(8)+0x78ull), R(0));
    ST64((R(8)+0x40ull), R(0));
    ST64((R(8)+0x48ull), R(0));
    ST64((R(8)+0x80ull), R(0));
    ST64((R(8)+0x50ull), R(0));
    ST64((R(8)+0x58ull), R(0));
    ST64((R(8)+0x60ull), R(0));
    ST64((R(8)+0x88ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a7e280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1a7e280:
    TAIL F_1a828f0(c); return;
}

void F_1a7e290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a7e290:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b688ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    R(0) = 0x1d3b728ull;
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = LD8((R(1)+0xf4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7e2f0; }
    goto L_1a7e2b7;
L_1a7e2b7:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0xf8ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e2eb; }
    goto L_1a7e2c8;
L_1a7e2c8:
    { uint64_t a_ = R(7), b_ = LD64((R(7)+0xfffffffffffffff8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_E(&F)) { goto L_1a7e2e0; }
    goto L_1a7e2ce;
L_1a7e2ce:
    R(4) -= 8; STS64(R(4), 0x1a7e2d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e2e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e2e0;
L_1a7e2e0:
    ST64((R(3)+0xf8ull), 0x0ull);
    goto L_1a7e2eb;
L_1a7e2eb:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_1a7e2f0;
L_1a7e2f0:
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_1a7e300(c); return;
}

void F_1a7e300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a7e300:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = 0x1d3b2b8ull;
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(0) = 0x1d3b358ull;
    ST64((R(1)+0x10ull), R(0));
    if (CC_E(&F)) { goto L_1a7e48d; }
    goto L_1a7e328;
L_1a7e328:
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x50ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e34d; }
    goto L_1a7e33b;
L_1a7e33b:
    R(4) -= 8; STS64(R(4), 0x1a7e340ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e34dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e34d;
L_1a7e34d:
    R(7) = LD64((R(3)+0x68ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x50ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e36e; }
    goto L_1a7e35c;
L_1a7e35c:
    R(4) -= 8; STS64(R(4), 0x1a7e361ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e36eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e36e;
L_1a7e36e:
    R(7) = LD64((R(3)+0x70ull));
    ST64((R(3)+0x68ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e38d; }
    goto L_1a7e37b;
L_1a7e37b:
    R(4) -= 8; STS64(R(4), 0x1a7e380ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e38dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e38d;
L_1a7e38d:
    R(7) = LD64((R(3)+0x60ull));
    ST64((R(3)+0x70ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e3ac; }
    goto L_1a7e39a;
L_1a7e39a:
    R(4) -= 8; STS64(R(4), 0x1a7e39full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e3acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e3ac;
L_1a7e3ac:
    R(7) = LD64((R(3)+0x30ull));
    ST64((R(3)+0x60ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e3cb; }
    goto L_1a7e3b9;
L_1a7e3b9:
    R(4) -= 8; STS64(R(4), 0x1a7e3beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e3cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e3cb;
L_1a7e3cb:
    R(7) = LD64((R(3)+0x28ull));
    ST64((R(3)+0x30ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e3ea; }
    goto L_1a7e3d8;
L_1a7e3d8:
    R(4) -= 8; STS64(R(4), 0x1a7e3ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e3eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e3ea;
L_1a7e3ea:
    R(7) = LD64((R(3)+0x80ull));
    ST64((R(3)+0x28ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e40c; }
    goto L_1a7e3fa;
L_1a7e3fa:
    R(4) -= 8; STS64(R(4), 0x1a7e3ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e40cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e40c;
L_1a7e40c:
    R(7) = LD64((R(3)+0x88ull));
    ST64((R(3)+0x80ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e431; }
    goto L_1a7e41f;
L_1a7e41f:
    R(4) -= 8; STS64(R(4), 0x1a7e424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e431ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e431;
L_1a7e431:
    R(7) = LD64((R(3)+0x90ull));
    ST64((R(3)+0x88ull), R(6));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e456; }
    goto L_1a7e444;
L_1a7e444:
    R(4) -= 8; STS64(R(4), 0x1a7e449ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e456;
L_1a7e456:
    R(7) = LD64((R(3)+0x98ull));
    ST64((R(3)+0x90ull), R(6));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7e488; }
    goto L_1a7e46e;
L_1a7e46e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a7e476ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a828f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(4) -= 8; STS64(R(4), 0x1a7e47bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7e488ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a7e488;
L_1a7e488:
    R(7) = LDS64((R(4)+0x38ull));
    goto L_1a7e48d;
L_1a7e48d:
    R(0) = 0x1d2e4d8ull;
    ST64((R(3)+0x10ull), R(0));
    R(0) = 0x1d26c88ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a7e4b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a7e4b0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x14ull), 4);
    x0_ = XLD((R(8)+0x10ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0xcull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x3_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x0_;
    x_ADDSS(&x11_, x0_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x2_);
    x12_ = x6_;
    x_MULSS(&x12_, x0_);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x5_ = x6_;
    x10_ = x11_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x5_, x1_);
    x8_ = x11_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x10_, x1_);
    x1_ = x3_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x12_);
    x_MULSS(&x11_, x2_);
    x_SUBSS(&x12_, x3_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x3_ = x10_;
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)), x1_, 4);
    x_SUBSS(&x10_, x0_);
    x1_ = x5_;
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x1_, x11_);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x8ull), x12_, 4);
    x13_ = x2_;
    x14_ = x12_;
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x14_, x0_);
    x_SUBSS(&x13_, x8_);
    XSTS((R(4)+0xf0ull), x3_, 4);
    x15_ = x11_;
    XSTS((R(4)+0xe8ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x12_ = x10_;
    x9_ = x2_;
    x_MULSS(&x15_, x0_);
    x_SUBSS(&x2_, x8_);
    XSTS((R(4)+0xe0ull), x11_, 4);
    x8_ = XLDS((R(4)), 4);
    x_SUBSS(&x13_, x4_);
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x12_, x1_);
    x6_ = x3_;
    XSTS((R(4)+0x4ull), x13_, 4);
    x7_ = x2_;
    x_MULSS(&x13_, x0_);
    x11_ = x9_;
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x11_, x1_);
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x5_ = x1_;
    x_MULSS(&x5_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x4_ = XLDS((R(4)+0xe0ull), 4);
    x1_ = x10_;
    XSTS((R(4)+0x10ull), x0_, 4);
    x3_ = x4_;
    x_MULSS(&x1_, x11_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x3_, x14_);
    XSTS((R(4)+0xcull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    x2_ = x4_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x13_);
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x12_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x15_);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x0_, x2_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0xcull), x0_, 4);
    x0_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    x1_ = x0_;
    x10_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0xe0ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x8ull), 4);
    x3_ = x9_;
    x_MULSS(&x10_, x6_);
    x4_ = x9_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x9_, x15_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, x14_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS((R(4)), 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x1_ = x4_;
    x0_ = XLDS((R(4)+0xf0ull), 4);
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x1_, x11_);
    XSTS((R(4)+0x18ull), x10_, 4);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x10_ = x0_;
    x9_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x10_, x5_);
    x5_ = XLDS((R(4)+0x4ull), 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, x13_);
    x3_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x5_, x15_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x3_, x1_);
    x7_ = XLD((R(2)), 4);
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x5_, x4_);
    x1_ = XLDS((R(4)+0xe8ull), 4);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x9_, x3_);
    XSTS((R(4)+0x20ull), x10_, 4);
    x_ADDSS(&x1_, x5_);
    x11_ = x6_;
    x5_ = x6_;
    x_MULSS(&x11_, x0_);
    XSTS((R(4)+0x1cull), x9_, 4);
    x9_ = x0_;
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0xe8ull), x1_, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x3_ = x1_;
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    x8_ = x9_;
    x12_ = x9_;
    x_MULSS(&x8_, x0_);
    x15_ = x5_;
    x_MULSS(&x12_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x4_ = x3_;
    x_MULSS(&x4_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x10_ = x1_;
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x10_, x8_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x15_, x9_);
    x7_ = XLDS((R(4)+0xcull), 4);
    x14_ = x3_;
    x_SUBSS(&x10_, x4_);
    XSTS((R(4)), x9_, 4);
    x_SUBSS(&x1_, x6_);
    x9_ = x12_;
    x6_ = XLDS((R(4)), 4);
    x_ADDSS(&x14_, x11_);
    x_SUBSS(&x11_, x3_);
    x_ADDSS(&x6_, x5_);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x8ull), x10_, 4);
    x13_ = x1_;
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0xf8ull), 4);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x13_, x4_);
    XSTS((R(4)+0x4ull), x11_, 4);
    x3_ = x6_;
    XSTS((R(4)), x6_, 4);
    x_MULSS(&x3_, x0_);
    x4_ = x12_;
    x_MULSS(&x4_, x0_);
    x2_ = x9_;
    x5_ = x1_;
    XSTS((R(4)+0x14ull), x1_, 4);
    x_MULSS(&x5_, x0_);
    x1_ = x13_;
    x0_ = x11_;
    x_MULSS(&x1_, x7_);
    x11_ = x10_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x7_);
    x10_ = x14_;
    x7_ = XLDS((R(4)+0x10ull), 4);
    x8_ = x15_;
    x_MULSS(&x11_, x7_);
    x_MULSS(&x10_, x7_);
    x_MULSS(&x8_, x7_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x8_, x2_);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    x_ADDSS(&x11_, x3_);
    x3_ = x6_;
    x_ADDSS(&x10_, x4_);
    x6_ = XLDS((R(4)+0x18ull), 4);
    x_ADDSS(&x8_, x5_);
    x5_ = XLDS((R(4)+0x14ull), 4);
    R(11) = (R(11));
    x_MULSS(&x3_, x0_);
    x2_ = x9_;
    x_MULSS(&x5_, x0_);
    x1_ = x13_;
    x_MULSS(&x2_, x6_);
    x4_ = x12_;
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0xe0ull), 4);
    x7_ = x6_;
    XSTS((R(4)+0xf8ull), x11_, 4);
    x11_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x7_, XLDS((R(4)+0x8ull), 4));
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x6_, x14_);
    x0_ = x11_;
    x11_ = XLDS((R(4)+0x14ull), 4);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x1cull), 4);
    x_ADDSS(&x6_, x4_);
    x_MULSS(&x13_, x5_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x11_, x0_);
    x3_ = x0_;
    x_MULSS(&x3_, XLDS((R(4)), 4));
    x4_ = x0_;
    x0_ = x5_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, XLDS((R(4)+0x4ull), 4));
    x_MULSS(&x5_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x9_;
    x1_ = x9_;
    x_MULSS(&x2_, XLDS((R(4)+0x8ull), 4));
    x_MULSS(&x9_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x9_, x11_);
    x11_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x1_, x4_);
    XST((R(1)), x2_, 4);
    XST((R(1)+0x8ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x4ull), x1_, 4);
    XST((R(1)+0xcull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x10ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x1cull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x20ull), x8_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a7eb20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1a7eb20:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1a7eb80(c); return;
}

void F_1a7eb2c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1a7eb2c:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1a7ec70(c); return;
}

void F_1a7eb38(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1a7eb38:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1a7ecd0(c); return;
}

void F_1a7eb50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a7eb50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7eb72; }
    goto L_1a7eb68;
L_1a7eb68:
    R(2) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1a7eb72ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a7eb72;
L_1a7eb72:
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

void F_1a7eb80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a7eb80:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b5d8ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = 0x1d3b678ull;
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = R(1), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a7ebb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a96ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x1a7ebbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a96b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a7ebc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a7e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ebfd; }
    goto L_1a7ebca;
L_1a7ebca:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ebf0; }
    goto L_1a7ebd0;
L_1a7ebd0:
    R(4) -= 8; STS64(R(4), 0x1a7ebd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7ebe2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a7ebf0:
    R(2) = (uint32_t)(0x118ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a7ebfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1a7ebfd;
L_1a7ebfd:
    R(0) = R(3);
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

void F_1a7ec10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a7ec10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ec32; }
    goto L_1a7ec28;
L_1a7ec28:
    R(2) = (uint32_t)(0x190ull);
    R(4) -= 8; STS64(R(4), 0x1a7ec32ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a7ec32;
L_1a7ec32:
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

void F_1a7ec40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a7ec40:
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
    if (CC_E(&F)) { goto L_1a7ec62; }
    goto L_1a7ec58;
L_1a7ec58:
    R(2) = (uint32_t)(0x78ull);
    R(4) -= 8; STS64(R(4), 0x1a7ec62ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a7ec62;
L_1a7ec62:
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

void F_1a7ec70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a7ec70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a7ec84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a7e290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ecc2; }
    goto L_1a7ec8a;
L_1a7ec8a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ecb5; }
    goto L_1a7ec90;
L_1a7ec90:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ecc2; }
    goto L_1a7ec95;
L_1a7ec95:
    R(4) -= 8; STS64(R(4), 0x1a7ec9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7eca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a7ecb5:
    R(2) = (uint32_t)(0x100ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a7ecc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1a7ecc2;
L_1a7ecc2:
    R(0) = R(3);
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

void F_1a7ecd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a7ecd0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a7ece4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a7e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ed22; }
    goto L_1a7ecea;
L_1a7ecea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ed15; }
    goto L_1a7ecf0;
L_1a7ecf0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ed22; }
    goto L_1a7ecf5;
L_1a7ecf5:
    R(4) -= 8; STS64(R(4), 0x1a7ecfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7ed07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a7ed15:
    R(2) = (uint32_t)(0xa0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a7ed22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1a7ed22;
L_1a7ed22:
    R(0) = R(3);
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

void F_1a7ed30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1a7ed30:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(15) = R(1);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0xf0ull), x6_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = x2_;
    R(6) = R(2);
    R(4) -= 8; STS64(R(4), 0x1a7ed67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_1aa7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(4)+0x30ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a7ed77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_1aa8f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7ed83; }
    goto L_1a7ed7b;
L_1a7ed7b:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a7ee3f;
L_1a7ed83:
    STS64((R(4)+0x120ull), R(3));
    R(3) = R(5);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7edc1; }
    goto L_1a7ed97;
L_1a7ed97:
    R(4) -= 8; STS64(R(4), 0x1a7ed9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = 0x1d3b1e0ull;
    STS32((R(4)+0x20ull), 0x1fdull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7edbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(3) = R(0);
    goto L_1a7edc1;
L_1a7edc1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x58ull), R(3));
    R(7) = (R(4)+0x6cull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
    R(8) = (R(4)+0x50ull);
    STS32((R(4)+0x64ull), 0x0ull);
    R(2) = 0x1a813a0ull;
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)(0x20ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; 
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a7ee00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_1aaa0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a7ee0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_1a96f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ee21; }
    goto L_1a7ee10;
L_1a7ee10:
    R(4) -= 8; STS64(R(4), 0x1a7ee15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(3);
    R(1) = R(0);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a7ee21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1a7ee21;
L_1a7ee21:
    x3_ = x6_;
    R(2) = (R(4)+0x30ull);
    R(8) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1a7ee34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_1a7ee70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x120ull));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1a7ee3f;
L_1a7ee3f:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a7ee49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; F_1aa7c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x100ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1a7ee70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1a7ee70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = R(8);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(15) = R(2);
    x6_ = x3_;
    R(6) = R(1);
    if (CC_A(&F)) { goto L_1a7f00e; }
    goto L_1a7ee96;
L_1a7ee96:
    ST32((R(1)+0x30ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1a7eea2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = 0x1d3b1e0ull;
    STS32((R(4)+0x20ull), 0x121ull);
    R(8) = 0x1d26c78ull;
    R(2) = (uint32_t)(0x490ull);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7eec7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x3_ = XLDS(0x1f6da9cull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)+0x28ull), R(0));
    R(2) = R(0);
    ST32((R(0)+0x480ull), 0x1ull);
    R(1) = LD64((R(15)+0x8ull));
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x2_, XLD((R(1)), 4));
    x1_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(3));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(0)), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x2_, XLD((R(1)), 4));
    x1_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    ST32((R(0)+0x20cull), (uint64_t)(uint32_t)R(3));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(0)+0x200ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0x204ull), x1_, 4);
    XST((R(0)+0x208ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x400ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x8ull));
    ST64((R(6)), R(7));
    x2_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    x1_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    x0_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(6)+0x8ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XST((R(6)+0xcull), x1_, 4);
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x1_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x2_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, x3_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    XST((R(6)+0x14ull), x0_, 4);
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_1a7f00e:
    R(1) = LD64((R(2)+0x8ull));
    STS64((R(4)+0xa0ull), R(5));
    STS64((R(4)+0xb8ull), R(13));
    STS64((R(4)+0x70ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1a7f02cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a7fe00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS32((R(4)+0xb0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1a7f03cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a7f044ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a7f04dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(5) = 0x1d27440ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7f05d; }
    goto L_1a7f058;
L_1a7f058:
    R(0) = R(5);
    goto L_1a7f070;
L_1a7f05d:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc0d8ull;
    R(4) -= 8; STS64(R(4), 0x1a7f070ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a7f070;
L_1a7f070:
    R(10) = LD64((R(3)));
    R(9) = 0x1d3b1e0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x151ull);
    R(2) = (uint32_t)(0x508ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7f091ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(14) = R(0);
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7f0e3; }
    goto L_1a7f09e;
L_1a7f09e:
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(0x20ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a7f0b0;
L_1a7f0b0:
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    ST64((R(0)+0x8ull), R(2));
    ST64((R(0)+0xffffffffffffffe8ull), R(3));
    ST32((R(0)+0xfffffffffffffff8ull), 0xbf800000ull);
    ST32((R(0)+0xfffffffffffffffcull), 0xbf800000ull);
    ST32((R(0)), 0xbf800000ull);
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7f0d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7f0b0; }
    goto L_1a7f0da;
L_1a7f0da:
    ST32((R(14)+0x500ull), (uint64_t)(uint32_t)R(3));
    goto L_1a7f0e8;
L_1a7f0e3:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1a7f0e8;
L_1a7f0e8:
    R(8) = LD64((R(15)+0x8ull));
    R(0) = (R(4)+0xb0ull);
    x3_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1a7f107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a7fcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(15)+0x8ull));
    x6_ = XLDS(0x1f6da9cull, 4);
    ST64((R(6)), R(7));
    R(7) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    x2_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x2_, XLD((R(0)), 4));
    x1_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    x0_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    XST((R(6)+0x8ull), x2_, 4);
    x_MULSS(&x0_, x6_);
    XST((R(6)+0xcull), x1_, 4);
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x1_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x2_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    XST((R(6)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(14)+0x500ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x28ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(7), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(13) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(13) = R(0);
    }
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7f274; }
    goto L_1a7f1ca;
L_1a7f1ca:
    STS64((R(4)+0xa8ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1a7f1d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(12) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a7f1dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a7f1e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7f202; }
    goto L_1a7f1ec;
L_1a7f1ec:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc0b0ull;
    R(4) -= 8; STS64(R(4), 0x1a7f1ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(5) = R(0);
    goto L_1a7f202;
L_1a7f202:
    R(10) = LD64((R(12)));
    R(9) = 0x1d3b1e0ull;
    R(8) = R(5);
    STS32((R(4)+0x20ull), 0x1a3ull);
    R(2) = R(13);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7f222ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(12) = LDS64((R(4)+0xa8ull));
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7f274; }
    goto L_1a7f232;
L_1a7f232:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7f277; }
    goto L_1a7f237;
L_1a7f237:
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(0xffffffffull);
    goto L_1a7f240;
L_1a7f240:
    ST64((R(0)+0xfffffffffffffff0ull), 0x0ull);
    ST64((R(0)+0x8ull), R(1));
    ST64((R(0)+0xffffffffffffffe8ull), 0x0ull);
    ST32((R(0)+0xfffffffffffffff8ull), 0xbf800000ull);
    ST32((R(0)+0xfffffffffffffffcull), 0xbf800000ull);
    ST32((R(0)), 0xbf800000ull);
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7f270ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7f240; }
    goto L_1a7f272;
L_1a7f272:
    goto L_1a7f277;
L_1a7f274:
    R(5) = R(3);
    goto L_1a7f277;
L_1a7f277:
    R(0) = LD64((R(15)+0x8ull));
    R(8) = (R(4)+0x40ull);
    R(9) = R(14);
    R(2) = (uint32_t)(0x1ull);
    x2_ = XLD((R(0)), 4);
    x_ADDSS(&x2_, XLD((R(0)+0xcull), 4));
    x1_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    x0_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    XST((R(5)), x2_, 4);
    x_MULSS(&x0_, x6_);
    XST((R(5)+0x4ull), x1_, 4);
    XST((R(5)+0x8ull), x0_, 4);
    R(0) = LD64((R(15)+0x8ull));
    x2_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(0)), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    XST((R(5)+0x10ull), x2_, 4);
    x_MULSS(&x0_, x6_);
    XST((R(5)+0x14ull), x1_, 4);
    XST((R(5)+0x18ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(14)+0x500ull)));
    R(1) = (uint32_t)((R(0)*2+0x800ull));
    ST64((R(5)+0x20ull), R(1));
    R(1) = R(5);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST32((R(6)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x48ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x4cull);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a7f344ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a80010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(2) = R(5);
    R(1) = R(6);
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+0x20ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1a7f35dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a80220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(14) = LDS64((R(4)+0x70ull));
    R(13) = LDS64((R(4)+0xb8ull));
    R(5) = LDS64((R(4)+0xa0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x490ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7f3b7; }
    goto L_1a7f385;
L_1a7f385:
    R(4) -= 8; STS64(R(4), 0x1a7f38aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = 0x1d3b1e0ull;
    STS32((R(4)+0x20ull), 0x1bfull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a7f3adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(3) = R(0);
    goto L_1a7f3b7;
L_1a7f3b7:
    R(8) = LD64((R(6)+0x20ull));
    R(0) = (R(4)+0x44ull);
    ST32((R(6)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(0x1ull);
    ST64((R(6)+0x28ull), R(3));
    R(2) = R(3);
    STS32((R(4)+0x44ull), 0x1ull);
    R(1) = (uint32_t)(LD32((R(8)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x28ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(4)+0x50ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a7f406ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1a80450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x6_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(6)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1a7f420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a7f420:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(11) = LD64((R(8)+0x28ull));
    R(3) = R(9);
    x5_ = XLDS(0x1d3b180ull, 16);
    x_XORPS(&x1_, x1_);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SHUFPS(&x4_, x0_, 255);
    R(9) = (R(8)+0x4ull);
    x6_ = x0_;
    STS64((R(4)+0x20ull), 0x0ull);
    x_ADDPS(&x6_, x0_);
    R(8) = R(3);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3b170ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(0)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffffb4ull), x1_, 16);
    x1_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = R(11);
    XST((R(0)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    R(0) = 0x1d3b138ull;
    R(10) = (uint32_t)(LD16((R(11)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1a7f518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a7f530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a7f530:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(3) = R(9);
    x1_ = XLD((R(2)+0x4ull), 4);
    R(9) = (R(8)+0x4ull);
    x4_ = XLD((R(2)+0x8ull), 4);
    x5_ = x0_;
    R(11) = LD64((R(8)+0x28ull));
    x_ADDSS(&x5_, x0_);
    x2_ = x1_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0xcull), 4);
    R(8) = R(3);
    x3_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    STS64((R(4)+0x20ull), 0x0ull);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x3_ = x7_;
    x_MULSS(&x4_, x5_);
    x5_ = x7_;
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(2)+0x14ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(2)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffbcull), x1_, 4);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = R(11);
    x_SUBSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffc4ull), x2_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 4);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    R(1) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    R(0) = 0x1d3b148ull;
    R(10) = (uint32_t)(LD16((R(11)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1a7f63bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a7f650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a7f650:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcf8ull);
    { uint64_t a_ = R(4), b_ = 0x3e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LD64((R(1)+0x20ull));
    R(7) = (R(1)+0x4ull);
    R(13) = LD64((R(8)+0x28ull));
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(15) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x13_.f[0], (XLD((R(7)), 4)).f[0]);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    if (CC_NE(&F)) { goto L_1a7f6e8; }
    goto L_1a7f6d6;
L_1a7f6d6:
    rt_ucomi(&F, x13_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a7f6e8; }
    goto L_1a7f6dd;
L_1a7f6dd:
    rt_ucomi(&F, x13_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a7f6e8; }
    goto L_1a7f6e4;
L_1a7f6e4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a7f6ea;
L_1a7f6e8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a7f6ea;
L_1a7f6ea:
    rt_ucomi(&F, x13_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    R(3) = (R(8)+0x4ull);
    if (CC_NE(&F)) { goto L_1a7f708; }
    goto L_1a7f6f5;
L_1a7f6f5:
    rt_ucomi(&F, x13_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a7f708; }
    goto L_1a7f6fc;
L_1a7f6fc:
    rt_ucomi(&F, x13_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a7f708; }
    goto L_1a7f703;
L_1a7f703:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a7f70b;
L_1a7f708:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a7f70b;
L_1a7f70b:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    ST32((R(5)+0xffffffffffffff80ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff84ull), 0x3f800000ull);
    ST8((R(5)+0xffffffffffffff88ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7f75e; }
    goto L_1a7f74d;
L_1a7f74d:
    R(8) = (R(7)+0xcull);
    R(2) = R(7);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a7f75eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7f75e;
L_1a7f75e:
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x20ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    ST32((R(5)+0x60ull), 0x0ull);
    ST32((R(5)+0x64ull), 0x3f800000ull);
    ST8((R(5)+0x68ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7f7ad; }
    goto L_1a7f79d;
L_1a7f79d:
    R(8) = (R(3)+0xcull);
    R(2) = R(3);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a7f7adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7f7ad;
L_1a7f7ad:
    x1_ = XLD((R(15)+0x8ull), 4);
    x0_ = XLD((R(15)+0x4ull), 4);
    x3_ = x1_;
    x10_ = XLD((R(15)), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(15)+0xcull), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x9_ = x10_;
    x_ADDSS(&x9_, x10_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x8_ = x12_;
    x_MULSS(&x8_, x1_);
    x11_ = x12_;
    x_MULSS(&x12_, x2_);
    x6_ = x9_;
    x_MULSS(&x11_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x2_ = x13_;
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x2_, x11_);
    x1_ = x3_;
    x_MULSS(&x9_, x10_);
    x10_ = XLD((R(14)), 4);
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x2_, x4_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_ADDSS(&x12_, x6_);
    x_SUBSS(&x5_, x3_);
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x9_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = x8_;
    XST((R(5)), x12_, 4);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xfffffffffffffff4ull), x5_, 4);
    x_SUBSS(&x8_, x7_);
    x9_ = x10_;
    x_ADDSS(&x9_, x10_);
    x1_ = x2_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x1_, x4_);
    XST((R(5)+0xfffffffffffffffcull), x0_, 4);
    x0_ = XLD((R(15)+0x10ull), 4);
    XST((R(5)+0xcull), x0_, 4);
    x5_ = x9_;
    x0_ = XLD((R(15)+0x18ull), 4);
    x6_ = x9_;
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    x7_ = x9_;
    x1_ = XLD((R(15)+0x14ull), 4);
    XST((R(5)+0x4ull), x8_, 4);
    XST((R(5)+0x10ull), x1_, 4);
    x1_ = XLD((R(14)+0x4ull), 4);
    x12_ = x1_;
    XST((R(5)+0x14ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_ADDSS(&x12_, x1_);
    x3_ = x0_;
    XST((R(5)+0x8ull), x2_, 4);
    x2_ = XLD((R(14)+0xcull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x1_);
    x11_ = x12_;
    x_MULSS(&x6_, x0_);
    x8_ = x12_;
    x_MULSS(&x11_, x1_);
    x4_ = x3_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x3_, x2_);
    x15_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x9_, x10_);
    x10_ = XLDS((R(4)+0x48ull), 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x13_, x9_);
    x9_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x12_, x6_);
    x14_ = x9_;
    x_SUBSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x_SUBSS(&x5_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x12_, 4);
    x_SUBSS(&x8_, x7_);
    x12_ = XLDS((R(4)+0x5cull), 4);
    x1_ = x13_;
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x_SUBSS(&x1_, x4_);
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x13_, x11_);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x6_ = x12_;
    x4_ = XLDS((R(4)+0x4cull), 4);
    x7_ = x11_;
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(14)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(14)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    XST((R(5)+0xffffffffffffffbcull), x5_, 4);
    x5_ = x15_;
    XST((R(5)+0xffffffffffffffd0ull), x13_, 4);
    x13_ = x10_;
    XST((R(5)+0xffffffffffffffccull), x8_, 4);
    x8_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = XLD((R(14)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(12)+0x28ull), 4);
    x0_ = XLD((R(12)+0x24ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x7_, x1_);
    x1_ = XLD((R(12)+0x20ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x14_, x1_);
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x13_, x1_);
    x1_ = XLD((R(12)+0x30ull), 4);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x13_, x2_);
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x14_, x6_);
    x6_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x6_, x1_);
    XST((R(5)+0x310ull), x0_, 4);
    x_ADDSS(&x13_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x0_ = XLD((R(12)+0x2cull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = XLD((R(12)+0x34ull), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x5_, x1_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    R(0) = (R(5)+0x20ull);
    x4_ = XLD((R(5)+0x310ull), 4);
    R(9) = (R(5)+0xffffffffffffffe8ull);
    x_ANDPS(&x6_, x0_);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(6));
    x_ANDPS(&x5_, x0_);
    STS64((R(4)+0x28ull), R(0));
    x_ANDPS(&x2_, x0_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x_ANDPS(&x8_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_ANDPS(&x9_, x0_);
    x_ADDSS(&x6_, x8_);
    x_ANDPS(&x10_, x0_);
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x2_, x10_);
    x_ANDPS(&x11_, x0_);
    x_ANDPS(&x12_, x0_);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_ANDPS(&x15_, x0_);
    R(1) = (R(5)+0x70ull);
    x_ADDSS(&x6_, x11_);
    x_ADDSS(&x5_, x12_);
    x_ADDSS(&x2_, x15_);
    x3_ = x6_;
    x_ADDSS(&x3_, x4_);
    x1_ = x5_;
    x0_ = x2_;
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x0_, x13_);
    x_SUBSS(&x13_, x2_);
    x_XORPS(&x2_, x2_);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x14_, x5_);
    XST((R(5)+0xffffffffffffff9cull), x3_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XST((R(5)+0xffffffffffffff98ull), x13_, 4);
    XST((R(5)+0xffffffffffffff90ull), x4_, 4);
    XST((R(5)+0xffffffffffffff94ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7fb7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aabf90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x70ull);
    R(8) = R(7);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(6));
    R(1) = (R(5)+0xb0ull);
    STS64((R(4)+0x28ull), R(14));
    R(2) = R(12);
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1a7fba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7d5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LD16((R(13)+0x8ull)));
    R(0) = 0x1d3b158ull;
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS8((R(4)+0x20ull), 0x0ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(5)+0xb0ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (R(5)+0x70ull);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1a7fbd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = (uint32_t)(LD8((R(5)+0x230ull)));
    R(11) = (R(4)+0x3e0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a7fc40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a7fc40:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x10ull), 4);
    R(0) = 0x1d3b128ull;
    x1_ = XLD((R(2)+0x14ull), 4);
    R(11) = R(9);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(9) = (R(8)+0x4ull);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = LD64((R(8)+0x28ull));
    R(8) = R(11);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    R(10) = (uint32_t)(LD16((R(2)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x20ull), 0x0ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1a7fca3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a7fcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x3_ = c->x[3], x6_ = c->x[6];
L_1a7fcb0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(5) = R(2);
    R(1) = (R(4)+0x30ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x100ull);
    x6_ = x3_;
    R(4) -= 8; STS64(R(4), 0x1a7fce8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; 
    R(11) = (uint32_t)(0x1full);
    R(9) = (R(4)+0x30ull);
    { uint64_t a_ = R(5), b_ = 0x500ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(5));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a7fd0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; F_1a80a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; 
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7fd55; }
    goto L_1a7fd16;
L_1a7fd16:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(4)+0x30ull);
    R(1) = (R(1)+R(0)*8);
    goto L_1a7fd22;
L_1a7fd22:
    { uint64_t a_ = LD64((R(1))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7fd35; }
    goto L_1a7fd27;
L_1a7fd27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7fd31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7fd22; }
    goto L_1a7fd33;
L_1a7fd33:
    goto L_1a7fd52;
L_1a7fd35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a7fd55; }
    goto L_1a7fd3a;
L_1a7fd3a:
    goto L_1a7fd40;
L_1a7fd40:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD64((R(4)+R(0)*8+0x30ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a7fd52; }
    goto L_1a7fd4a;
L_1a7fd4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7fd50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7fd40; }
    goto L_1a7fd52;
L_1a7fd52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_1a7fd55;
L_1a7fd55:
    if (CC_E(&F)) { goto L_1a7fd71; }
    goto L_1a7fd57;
L_1a7fd57:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = LD64((R(4)+R(1)*8+0x30ull));
    R(2) = LD64((R(4)+R(8)*8+0x30ull));
    ST64((R(4)+R(8)*8+0x30ull), R(0));
    ST64((R(4)+R(1)*8+0x30ull), R(2));
    goto L_1a7fd71;
L_1a7fd71:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7fd74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7fd16; }
    goto L_1a7fd76;
L_1a7fd76:
    R(6) = LDS64((R(4)+0x180ull));
    R(0) = (uint32_t)(LD32((R(5))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(6)), r_);
    }
    { uint64_t a_ = LD32((R(5))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7fddd; }
    goto L_1a7fd88;
L_1a7fd88:
    goto L_1a7fd90;
L_1a7fd90:
    R(7) = LD64((R(4)+R(3)*8+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LDS64((R(4)+0x168ull));
    R(9) = R(7);
    R(1) = LDS64((R(4)+0x160ull));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7fdb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; F_1a829b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7fdd6; }
    goto L_1a7fdbb;
L_1a7fdbb:
    R(1) = LDS64((R(4)+0x160ull));
    x3_ = x6_;
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a7fdd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; F_1a7fcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; 
    goto L_1a7fdd6;
L_1a7fdd6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1a7fddbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a7fd90; }
    goto L_1a7fddd;
L_1a7fddd:
    R(3) = LDS64((R(4)+0x170ull));
    x6_ = XLDS((R(4)+0x130ull), 16);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1a7fe00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x1_ = c->x[1], x2_ = c->x[2], x5_ = c->x[5];
L_1a7fe00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a7ff82; }
    goto L_1a7fe14;
L_1a7fe14:
    STS64((R(4)+0x28ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a7fe20;
L_1a7fe20:
    R(11) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x40ull), 0x1ull);
    STS32((R(4)+0x58ull), 0x1ull);
    R(10) = LD64((R(11)+0x18ull));
    R(3) = (R(11)+0x30ull);
    if (CC_E(&F)) {
    R(3) = R(7);
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7fe5e; }
    goto L_1a7fe48;
L_1a7fe48:
    R(8) = (R(4)+0x40ull);
    R(1) = R(10);
    R(2) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1a7fe5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[5] = x5_; F_1a7ff90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x40ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(4)+0x40ull), r_);
    }
    goto L_1a7fe5e;
L_1a7fe5e:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(10)+0x30ull);
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7fe8c; }
    goto L_1a7fe6e;
L_1a7fe6e:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(10)+0x30ull);
    R(8) = (R(4)+0x40ull);
    if (CC_E(&F)) {
    R(1) = R(7);
    }
    R(2) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1a7fe88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[5] = x5_; F_1a7ff90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x40ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(4)+0x40ull), r_);
    }
    goto L_1a7fe8c;
L_1a7fe8c:
    R(9) = LD64((R(3)+0x18ull));
    STS32((R(4)+0x48ull), 0x1ull);
    STS32((R(4)+0x50ull), 0x1ull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7febb; }
    goto L_1a7fea5;
L_1a7fea5:
    R(8) = (R(4)+0x48ull);
    R(1) = R(9);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a7feb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[5] = x5_; F_1a7ff90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x48ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(4)+0x48ull), r_);
    }
    goto L_1a7febb;
L_1a7febb:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(9)+0x30ull);
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7fee9; }
    goto L_1a7fecb;
L_1a7fecb:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(9)+0x30ull);
    R(8) = (R(4)+0x48ull);
    if (CC_E(&F)) {
    R(1) = R(7);
    }
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a7fee5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[5] = x5_; F_1a7ff90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x48ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    STS32((R(4)+0x48ull), r_);
    }
    goto L_1a7fee9;
L_1a7fee9:
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = LDS32((R(4)+0x58ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a7ff6b; }
    goto L_1a7fef3;
L_1a7fef3:
    R(0) = (uint32_t)(LD32((R(3))));
    x5_ = XLD((R(11)), 16);
    R(8) = LD64((R(11)+0x20ull));
    x1_ = XLD((R(11)+0x10ull), 4);
    x2_ = XLD((R(11)+0x14ull), 4);
    R(2) = (uint32_t)(LD32((R(11)+0x28ull)));
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(11)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(11)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(11)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(11)+0x18ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    ST64((R(11)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(11)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    XST((R(3)), x5_, 16);
    R(11) = R(3);
    XST((R(3)+0x10ull), x1_, 4);
    XST((R(3)+0x14ull), x2_, 4);
    ST64((R(3)+0x18ull), R(10));
    ST64((R(3)+0x20ull), R(8));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(3) = R(0);
    goto L_1a7ff6b;
L_1a7ff6b:
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0x1a7ff73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[5] = x5_; F_1a7fe00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[5] = x5_; rt_loop_tick(c, 0x1a7ff77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x1_ = c->x[1]; x2_ = c->x[2]; x5_ = c->x[5];  } goto L_1a7fe20; }
    goto L_1a7ff7d;
L_1a7ff7d:
    R(7) = LDS64((R(4)+0x28ull));
    goto L_1a7ff82;
L_1a7ff82:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[1] = x1_; c->x[2] = x2_; c->x[5] = x5_; return;
}

void F_1a7ff90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a7ff90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    R(6) = R(1);
    R(0) = (uint32_t)(LD32((R(2))));
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_B(&F)) {
    R(0) = (uint32_t)(LD32((R(8))));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7ffc6; }
    goto L_1a7ffbf;
L_1a7ffbf:
    R(4) -= 8; STS64(R(4), 0x1a7ffc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a7ff90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(3))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)), r_);
    }
    goto L_1a7ffc6;
L_1a7ffc6:
    R(2) = LD64((R(6)+0x18ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(2)+0x30ull);
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7fff5; }
    goto L_1a7ffdd;
L_1a7ffdd:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(2)+0x30ull);
    R(2) = R(7);
    if (CC_E(&F)) {
    R(1) = R(8);
    }
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a7fff3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1a7ff90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(3))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)), r_);
    }
    goto L_1a7fff5;
L_1a7fff5:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}
