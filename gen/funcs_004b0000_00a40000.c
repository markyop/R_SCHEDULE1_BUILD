#define LIFTED 1
#include "rt.h"
void F_1c97110(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1cd465c(CPU* __restrict);
void F_1cd47ac(CPU* __restrict);
void F_1cd91d4(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce13a0(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f6190(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_601c50(CPU* __restrict);
void F_60c0f0(CPU* __restrict);
void F_60c110(CPU* __restrict);
void F_60c290(CPU* __restrict);
void F_7f9320(CPU* __restrict);
void F_7fe790(CPU* __restrict);
void F_7ff4b0(CPU* __restrict);
void F_804fc0(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_8e64e0(CPU* __restrict);
void F_a2ea10(CPU* __restrict);
void F_a2edd0(CPU* __restrict);
void F_a2f040(CPU* __restrict);
void F_a30330(CPU* __restrict);
void F_a303e0(CPU* __restrict);
void F_a304a0(CPU* __restrict);
void F_a30580(CPU* __restrict);
void F_a31070(CPU* __restrict);
void F_a31720(CPU* __restrict);
void F_a326a0(CPU* __restrict);
void F_a37690(CPU* __restrict);
void F_a39cd0(CPU* __restrict);
void F_a3fc60(CPU* __restrict);
void F_a3fd20(CPU* __restrict);
void F_a3fe70(CPU* __restrict);
void F_a40110(CPU* __restrict);
void F_a401e0(CPU* __restrict);
void F_a40490(CPU* __restrict);
void F_a40710(CPU* __restrict);
void F_a407f0(CPU* __restrict);
void F_a40c90(CPU* __restrict);
void F_a412d0(CPU* __restrict);
void F_a413a0(CPU* __restrict);
void F_a417f0(CPU* __restrict);
void F_a41d90(CPU* __restrict);
void F_a41da0(CPU* __restrict);
void F_a41db0(CPU* __restrict);
void F_a41f20(CPU* __restrict);
void F_a41fc0(CPU* __restrict);
void F_a42190(CPU* __restrict);
void F_a42290(CPU* __restrict);
void F_a42400(CPU* __restrict);
void F_a42840(CPU* __restrict);
void F_a42a90(CPU* __restrict);
void F_a432e0(CPU* __restrict);
void F_a433c0(CPU* __restrict);
void F_a436c0(CPU* __restrict);
void F_a43820(CPU* __restrict);
void F_a43be0(CPU* __restrict);
void F_a440b0(CPU* __restrict);
void F_a441f0(CPU* __restrict);
void F_a44290(CPU* __restrict);
void F_a44510(CPU* __restrict);
void F_a449c0(CPU* __restrict);
void F_a44c20(CPU* __restrict);
void F_a44d20(CPU* __restrict);
void F_a44e60(CPU* __restrict);
void F_a450b0(CPU* __restrict);
void F_a458a0(CPU* __restrict);
void F_a458e0(CPU* __restrict);
void F_a458f0(CPU* __restrict);
void F_a45b10(CPU* __restrict);
void F_a45c40(CPU* __restrict);
void F_a45d90(CPU* __restrict);
void F_a46050(CPU* __restrict);
void F_a46710(CPU* __restrict);
void F_a467a0(CPU* __restrict);
void F_a467e0(CPU* __restrict);
void F_a46910(CPU* __restrict);
void F_a46980(CPU* __restrict);
void F_a46b20(CPU* __restrict);
void F_a46d40(CPU* __restrict);
void F_a46e80(CPU* __restrict);
void F_a472b0(CPU* __restrict);
void F_a47460(CPU* __restrict);
void F_a47960(CPU* __restrict);
void F_a47c10(CPU* __restrict);
void F_a48550(CPU* __restrict);
void F_a543d0(CPU* __restrict);
void F_a54ca0(CPU* __restrict);
void F_a54f80(CPU* __restrict);
void F_a55010(CPU* __restrict);
void F_b32dd0(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b33830(CPU* __restrict);
void F_b38040(CPU* __restrict);
void F_b38190(CPU* __restrict);
void F_b38240(CPU* __restrict);
void F_b3c250(CPU* __restrict);
void F_b3c980(CPU* __restrict);
void F_b3d120(CPU* __restrict);
void F_b3def0(CPU* __restrict);
void F_b3e0e0(CPU* __restrict);
void F_b3fdf0(CPU* __restrict);
void F_b40090(CPU* __restrict);
void F_b63cb0(CPU* __restrict);
void F_eaf560(CPU* __restrict);
void F_ee2240(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_a40110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_a40110:
    R(10) = LD64((R(1)+0x38ull));
    R(11) = 0x6db6db6db6db6db7ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = R(1);
    R(9) = R(10);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a4016f; }
    goto L_a4013c;
L_a4013c:
    goto L_a40140;
L_a40140:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+R(9)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a40167; }
    goto L_a40151;
L_a40151:
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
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
    goto L_a4016a;
L_a40167:
    R(2) = R(1);
    goto L_a4016a;
L_a4016a:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0xa4016dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_a40140; }
    goto L_a4016f;
L_a4016f:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(8)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a40183; }
    goto L_a4017c;
L_a4017c:
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; return;
L_a40183:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(10)), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x_SUBSS(&x2_, x1_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x0_ = XLD((R(2)+R(10)), 4);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_a401e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a401e0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(14) = LDS64((R(4)+0xe0ull));
    R(3) = R(9);
    R(5) = LDS64((R(4)+0xe8ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x7_ = x2_;
    XST((R(14)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(14)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)), 16);
    XST((R(5)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(5)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    x5_ = XLD((R(1)+0x4ull), 4);
    x8_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a4029c; }
    goto L_a4025c;
L_a4025c:
    if (CC_NE(&F)) { goto L_a4029c; }
    goto L_a4025e;
L_a4025e:
    x0_ = XLD((R(1)+0xcull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a4029c; }
    goto L_a4026b;
L_a4026b:
    if (CC_NE(&F)) { goto L_a4029c; }
    goto L_a4026d;
L_a4026d:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a4029c; }
    goto L_a40277;
L_a40277:
    if (CC_NE(&F)) { goto L_a4029c; }
    goto L_a40279;
L_a40279:
    x0_ = XLD((R(1)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(9)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x7_, 4);
    goto L_a40468;
L_a4029c:
    x0_ = XLDS(0x1f6e144ull, 4);
    x4_ = x7_;
    x_SUBSS(&x4_, XLD((R(1)), 4));
    XSTS((R(4)+0x90ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x1_ = x4_;
    x_DIVSS(&x1_, x6_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_a402d5; }
    goto L_a402c7;
L_a402c7:
    x0_ = XLD((R(1)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    goto L_a402ea;
L_a402d5:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6db8cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a40314; }
    goto L_a402de;
L_a402de:
    x0_ = XLD((R(2)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    goto L_a402ea;
L_a402ea:
    XST((R(9)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(9)+0x8ull), R(0));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x7_, 4);
    ST32((R(9)+0x14ull), 0x3eaaaaabull);
    ST32((R(9)+0x18ull), 0x3eaaaaabull);
    goto L_a40460;
L_a40314:
    { uint64_t a_ = LD8((R(1)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xcull), 4));
    STS64((R(4)+0xc8ull), R(15));
    x0_ = XLDS(0x1f6da40ull, 4);
    x_DIVSS(&x4_, x6_);
    if (CC_E(&F)) { goto L_a4033d; }
    goto L_a40336;
L_a40336:
    x3_ = XLD((R(1)+0x18ull), 4);
    goto L_a40340;
L_a4033d:
    x3_ = x0_;
    goto L_a40340;
L_a40340:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    if (CC_E(&F)) { goto L_a40353; }
    goto L_a4034e;
L_a4034e:
    x0_ = XLD((R(2)+0x14ull), 4);
    goto L_a40353;
L_a40353:
    R(0) = (R(9)+0x18ull);
    STS64((R(4)+0x60ull), R(0));
    R(1) = (R(9)+0x14ull);
    STS64((R(4)+0x58ull), R(1));
    R(0) = (R(4)+0xe0ull);
    STS64((R(4)+0x50ull), R(0));
    R(15) = (R(9)+0x4ull);
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(4)+0xc0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0xe8ull);
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x4_;
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = x5_;
    XSTS((R(4)+0x20ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0xa403b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a39cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_DIVSS(&x0_, x6_);
    ST32((R(3)+0x10ull), 0x3ull);
    XST((R(3)), x7_, 4);
    XST((R(3)+0xcull), x0_, 4);
    XST((R(3)+0x8ull), x0_, 4);
    R(1) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a403f0; }
    goto L_a403e1;
L_a403e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x18ull), 0x3eaaaaabull);
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(1));
    goto L_a403f0;
L_a403f0:
    { uint64_t a_ = LD8((R(5)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a403fa; }
    goto L_a403f6;
L_a403f6:
    { uint64_t a_ = LD32((R(5)+0x10ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(5)+0x10ull), r_);
    }
    goto L_a403fa;
L_a403fa:
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x1_ = XLDS((R(4)+0xc0ull), 4);
    XST((R(14)+0x18ull), x0_, 4);
    x0_ = XLDS(0x1f6e0e8ull, 4);
    XST((R(5)+0x14ull), x1_, 4);
    x2_ = XLD((R(7)+0xcull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a4042b; }
    goto L_a40429;
L_a40429:
    if (CC_E(&F)) { goto L_a40437; }
    goto L_a4042b;
L_a4042b:
    x1_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a4043c; }
    goto L_a40435;
L_a40435:
    if (CC_NE(&F)) { goto L_a4043c; }
    goto L_a40437;
L_a40437:
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    goto L_a40455;
L_a4043c:
    x0_ = XLDS(0x1f6e290ull, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a4044b; }
    goto L_a40449;
L_a40449:
    if (CC_E(&F)) { goto L_a40452; }
    goto L_a4044b;
L_a4044b:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a40458; }
    goto L_a40450;
L_a40450:
    if (CC_NE(&F)) { goto L_a40458; }
    goto L_a40452;
L_a40452:
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    goto L_a40455;
L_a40455:
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    goto L_a40458;
L_a40458:
    R(15) = LDS64((R(4)+0xc8ull));
    goto L_a40460;
L_a40460:
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_a40468;
L_a40468:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a40490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_a40490:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x80ull), x7_, 16);
    x7_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    XSTS((R(4)+0x70ull), x8_, 16);
    x8_ = x2_;
    if (CC_P(&F)) { goto L_a404fc; }
    goto L_a404b4;
L_a404b4:
    if (CC_NE(&F)) { goto L_a404fc; }
    goto L_a404b6;
L_a404b6:
    x0_ = XLD((R(1)+0xcull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a404fc; }
    goto L_a404c3;
L_a404c3:
    if (CC_NE(&F)) { goto L_a404fc; }
    goto L_a404c5;
L_a404c5:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a404fc; }
    goto L_a404cf;
L_a404cf:
    if (CC_NE(&F)) { goto L_a404fc; }
    goto L_a404d1;
L_a404d1:
    XST((R(9)), x8_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(9)+0x8ull), R(0));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x18ull), 0x3eaaaaabull);
    ST32((R(9)+0x14ull), 0x3eaaaaabull);
    goto L_a406f4;
L_a404fc:
    x5_ = XLD((R(2)), 4);
    x4_ = x8_;
    x_SUBSS(&x5_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)), 4));
    x0_ = XLDS(0x1f6e144ull, 4);
    x_DIVSS(&x4_, x5_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_a40553; }
    goto L_a4051d;
L_a4051d:
    x0_ = XLD((R(1)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    goto L_a40529;
L_a40529:
    XST((R(9)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(9)+0x8ull), R(0));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x8_, 4);
    ST32((R(9)+0x14ull), 0x3eaaaaabull);
    ST32((R(9)+0x18ull), 0x3eaaaaabull);
    goto L_a406f4;
L_a40553:
    rt_ucomi(&F, x4_.f[0], (XLDS(0x1f6db8cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a4056a; }
    goto L_a4055c;
L_a4055c:
    x0_ = XLD((R(2)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xa40568ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_a40529;
L_a4056a:
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6d89cull, 4)).f[0]);
    XSTS((R(4)+0x90ull), x6_, 16);
    x6_ = x4_;
    XSTS((R(4)+0x60ull), x9_, 16);
    x9_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x50ull), x10_, 16);
    x10_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x40ull), x11_, 16);
    x11_ = x9_;
    XSTS((R(4)+0x30ull), x12_, 16);
    x12_ = x10_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x6_, x4_);
    if (CC_BE(&F)) { goto L_a4062b; }
    goto L_a405b8;
L_a405b8:
    x1_ = x6_;
    x0_ = x4_;
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x2_ = x4_;
    x_MULSS(&x6_, XLDS(0x1f6dd90ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6de88ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6de88ull, 4));
    x3_ = x6_;
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x3_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_ADDSS(&x0_, x4_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x2_);
    x_DIVSS(&x3_, x5_);
    goto L_a40633;
L_a4062b:
    x3_ = XLDS(0x1f6e090ull, 4);
    goto L_a40633;
L_a40633:
    x7_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    x6_ = XLDS(0x1f6e290ull, 4);
    if (CC_P(&F)) { goto L_a4064b; }
    goto L_a40649;
L_a40649:
    if (CC_E(&F)) { goto L_a40653; }
    goto L_a4064b;
L_a4064b:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a40658; }
    goto L_a40651;
L_a40651:
    if (CC_NE(&F)) { goto L_a40658; }
    goto L_a40653;
L_a40653:
    x3_ = x7_;
    goto L_a4066b;
L_a40658:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a40660; }
    goto L_a4065e;
L_a4065e:
    if (CC_E(&F)) { goto L_a40668; }
    goto L_a40660;
L_a40660:
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a4066b; }
    goto L_a40666;
L_a40666:
    if (CC_NE(&F)) { goto L_a4066b; }
    goto L_a40668;
L_a40668:
    x3_ = x6_;
    goto L_a4066b;
L_a4066b:
    XST((R(9)+0x8ull), x3_, 4);
    x2_ = x11_;
    XST((R(9)+0xcull), x3_, 4);
    x0_ = x4_;
    XST((R(9)), x8_, 4);
    x3_ = x12_;
    x1_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    R(4) -= 8; STS64(R(4), 0xa4069cull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a3fc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    XST((R(9)+0x4ull), x0_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a406c6; }
    goto L_a406c4;
L_a406c4:
    if (CC_E(&F)) { goto L_a406d2; }
    goto L_a406c6;
L_a406c6:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a406d7; }
    goto L_a406d0;
L_a406d0:
    if (CC_NE(&F)) { goto L_a406d7; }
    goto L_a406d2;
L_a406d2:
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    goto L_a406e8;
L_a406d7:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a406de; }
    goto L_a406dc;
L_a406dc:
    if (CC_E(&F)) { goto L_a406e5; }
    goto L_a406de;
L_a406de:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a406ec; }
    goto L_a406e3;
L_a406e3:
    if (CC_NE(&F)) { goto L_a406ec; }
    goto L_a406e5;
L_a406e5:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    goto L_a406e8;
L_a406e8:
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_a406ec;
L_a406ec:
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_a406f4;
L_a406f4:
    x7_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_a40710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_a40710:
    R(10) = LD64((R(1)+0x98ull));
    R(11) = 0x2e8ba2e8ba2e8ba3ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = R(1);
    R(9) = R(10);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a4077f; }
    goto L_a40742;
L_a40742:
    goto L_a40750;
L_a40750:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+R(9)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a40777; }
    goto L_a40761;
L_a40761:
    { uint64_t a_ = R(0), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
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
    goto L_a4077a;
L_a40777:
    R(2) = R(1);
    goto L_a4077a;
L_a4077a:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0xa4077dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_a40750; }
    goto L_a4077f;
L_a4077f:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(8)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a40799; }
    goto L_a4078f;
L_a4078f:
    R(0) = (uint32_t)(LD32((R(8)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; return;
L_a40799:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(10)), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x_SUBSS(&x2_, x1_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x0_ = XLD((R(2)+R(10)), 4);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_a407f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_a407f0:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(13) = LDS64((R(4)+0x140ull));
    R(6) = R(2);
    R(12) = LDS64((R(4)+0x148ull));
    R(3) = R(1);
    XSTS((R(4)+0xa0ull), x9_, 16);
    x9_ = x2_;
    XST((R(13)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(13)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(13)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(13)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(13)+0x40ull), x0_, 16);
    x1_ = XLD((R(1)+0x50ull), 8);
    XST((R(13)+0x50ull), x1_, 8);
    x0_ = XLD((R(2)), 16);
    XST((R(12)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(12)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(12)+0x30ull), x1_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    XST((R(12)+0x40ull), x0_, 16);
    x1_ = XLD((R(2)+0x50ull), 8);
    XST((R(12)+0x50ull), x1_, 8);
    x0_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a408a8;
L_a408a8:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a408ae;
L_a408ae:
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a408bd;
L_a408bd:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a408c3;
L_a408c3:
    x0_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a408d2;
L_a408d2:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a408d8;
L_a408d8:
    x0_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x10ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a408e7;
L_a408e7:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a408ed;
L_a408ed:
    x0_ = XLD((R(1)+0x24ull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a408fe;
L_a408fe:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a40904;
L_a40904:
    x0_ = XLD((R(1)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a40912;
L_a40912:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a40918;
L_a40918:
    x0_ = XLD((R(1)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a40922;
L_a40922:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a40924;
L_a40924:
    x0_ = XLD((R(1)+0x30ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a4092e;
L_a4092e:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a40930;
L_a40930:
    x0_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a4093a;
L_a4093a:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a4093c;
L_a4093c:
    x0_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a40946;
L_a40946:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a40948;
L_a40948:
    x0_ = XLD((R(2)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a40952;
L_a40952:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a40954;
L_a40954:
    x0_ = XLD((R(2)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a409a0; }
    goto L_a4095e;
L_a4095e:
    if (CC_NE(&F)) { goto L_a409a0; }
    goto L_a40960;
L_a40960:
    x0_ = XLD((R(1)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(9)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(9)+0x40ull), x0_, 16);
    x1_ = XLD((R(1)+0x50ull), 8);
    XST((R(9)+0x50ull), x1_, 8);
    XST((R(9)), x9_, 4);
    goto L_a40c77;
L_a409a0:
    x0_ = XLDS(0x1f6e144ull, 4);
    XSTS((R(4)+0xd0ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    x_SUBSS(&x6_, XLD((R(1)), 4));
    XSTS((R(4)+0xb0ull), x8_, 16);
    x8_ = x9_;
    x_SUBSS(&x8_, XLD((R(1)), 4));
    x1_ = x8_;
    x_DIVSS(&x1_, x6_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_a409ff; }
    goto L_a409d7;
L_a409d7:
    x0_ = XLD((R(1)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(9)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    goto L_a40a2e;
L_a409ff:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6db8cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a40a69; }
    goto L_a40a08;
L_a40a08:
    x0_ = XLD((R(2)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(9)+0x30ull), x1_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    goto L_a40a2e;
L_a40a2e:
    XST((R(9)+0x40ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    XST((R(9)), x9_, 4);
    XST((R(9)+0x14ull), x0_, 16);
    ST32((R(9)+0x34ull), 0x0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(9)+0x24ull), x1_, 16);
    XST((R(9)+0x38ull), x0_, 16);
    x1_ = x0_;
    XST((R(9)+0x48ull), x0_, 16);
    goto L_a40c66;
L_a40a69:
    STS64((R(4)+0x130ull), R(5));
    R(12) = (R(4)+0x70ull);
    STS64((R(4)+0xe8ull), R(14));
    R(13) = (R(4)+0x90ull);
    STS64((R(4)+0xe0ull), R(15));
    R(0) = (R(4)+0x80ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0xc0ull), x7_, 16);
    x7_ = XLDS(0x1f6da40ull, 4);
    R(5) = (R(1)+0x48ull);
    { uint64_t a_ = R(12), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x120ull), 0x4ull);
    { uint64_t a_ = R(13), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(15) = (R(9)+0x38ull);
    R(14) = R(6);
    R(7) = R(0);
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_DIVSS(&x8_, x6_);
    goto L_a40ad1;
L_a40ad1:
    { uint64_t a_ = LD8((R(3)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffdcull), 4));
    if (CC_E(&F)) { goto L_a40ae6; }
    goto L_a40adf;
L_a40adf:
    x3_ = XLD((R(5)), 4);
    goto L_a40ae9;
L_a40ae6:
    x3_ = x7_;
    goto L_a40ae9;
L_a40ae9:
    { uint64_t a_ = LD8((R(6)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(14)+R(5)+0xffffffffffffffccull), 4));
    if (CC_E(&F)) { goto L_a40b02; }
    goto L_a40af9;
L_a40af9:
    x1_ = XLD((R(14)+R(5)+0xfffffffffffffff0ull), 4);
    goto L_a40b05;
L_a40b02:
    x1_ = x7_;
    goto L_a40b05;
L_a40b05:
    R(0) = (R(15)+0x10ull);
    STS64((R(4)+0x60ull), R(0));
    R(2) = (R(15)+0xffffffffffffffccull);
    STS64((R(4)+0x58ull), R(15));
    R(1) = (R(12)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(13)+0xffffffffffffffc8ull);
    STS64((R(4)+0x50ull), R(1));
    R(9) = (R(7)+0xffffffffffffffc8ull);
    STS64((R(4)+0x48ull), R(2));
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x40ull), R(8));
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x38ull), R(9));
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(14)+R(5)+0xffffffffffffffbcull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0xa40b68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a39cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x120ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x120ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0xa40b79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_a40ad1; }
    goto L_a40b7f;
L_a40b7f:
    R(7) = LDS64((R(4)+0x138ull));
    x3_ = XLDS((R(4)+0x70ull), 4);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x2_ = XLDS((R(4)+0x7cull), 4);
    R(13) = LDS64((R(4)+0x140ull));
    x7_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0xe8ull));
    R(5) = LDS64((R(4)+0x130ull));
    R(12) = LDS64((R(4)+0x148ull));
    x_DIVSS(&x3_, x6_);
    ST32((R(7)+0x34ull), 0x3ull);
    x_DIVSS(&x0_, x6_);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    XST((R(7)), x9_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    x_DIVSS(&x1_, x6_);
    x_DIVSS(&x2_, x6_);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(7)+0x24ull), x3_, 16);
    XST((R(7)+0x14ull), x3_, 16);
    R(1) = (uint32_t)(LD32((R(13)+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a40c2e; }
    goto L_a40c1b;
L_a40c1b:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(13)+0x48ull), x0_, 16);
    ST32((R(13)+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_a40c2e;
L_a40c2e:
    { uint64_t a_ = LD8((R(12)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a40c3c; }
    goto L_a40c36;
L_a40c36:
    { uint64_t a_ = LD32((R(12)+0x34ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(12)+0x34ull), r_);
    }
    goto L_a40c3c;
L_a40c3c:
    x0_ = XLDS((R(4)+0x80ull), 16);
    R(8) = (R(7)+0x4ull);
    R(2) = R(6);
    x1_ = XLDS((R(4)+0x90ull), 16);
    R(1) = R(3);
    XST((R(13)+0x48ull), x0_, 16);
    XST((R(12)+0x38ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xa40c66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a304a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a40c66;
L_a40c66:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    goto L_a40c77;
L_a40c77:
    x9_ = XLDS((R(4)+0xa0ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_a40c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a40c90:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x4ull), 4);
    R(10) = R(9);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    R(3) = R(1);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40cbd;
L_a40cbd:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40cc3;
L_a40cc3:
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40cd2;
L_a40cd2:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40cd8;
L_a40cd8:
    x0_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40ce7;
L_a40ce7:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40ced;
L_a40ced:
    x0_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x10ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40cfc;
L_a40cfc:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d02;
L_a40d02:
    x0_ = XLD((R(1)+0x24ull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d13;
L_a40d13:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d19;
L_a40d19:
    x0_ = XLD((R(1)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d27;
L_a40d27:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d2d;
L_a40d2d:
    x0_ = XLD((R(1)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d37;
L_a40d37:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d39;
L_a40d39:
    x0_ = XLD((R(1)+0x30ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d43;
L_a40d43:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d45;
L_a40d45:
    x0_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d4f;
L_a40d4f:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d51;
L_a40d51:
    x0_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d5b;
L_a40d5b:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d5d;
L_a40d5d:
    x0_ = XLD((R(2)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d67;
L_a40d67:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d69;
L_a40d69:
    x0_ = XLD((R(2)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a40db3; }
    goto L_a40d73;
L_a40d73:
    if (CC_NE(&F)) { goto L_a40db3; }
    goto L_a40d75;
L_a40d75:
    XST((R(9)), x2_, 4);
    x0_ = XLD((R(1)+0x4ull), 16);
    ST32((R(9)+0x34ull), 0x0ull);
    XST((R(9)+0x24ull), x1_, 16);
    XST((R(9)+0x4ull), x0_, 16);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(9)+0x48ull), x0_, 16);
    XST((R(9)+0x38ull), x0_, 16);
    XST((R(9)+0x14ull), x1_, 16);
    R(3) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_a40db3:
    x1_ = XLD((R(2)), 4);
    x5_ = x2_;
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_SUBSS(&x5_, XLD((R(1)), 4));
    x0_ = XLDS(0x1f6e144ull, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x_DIVSS(&x5_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x6cull), x5_, 4);
    if (CC_BE(&F)) { goto L_a40e4c; }
    goto L_a40ddf;
L_a40ddf:
    x0_ = XLD((R(1)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(9)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    goto L_a40e05;
L_a40e05:
    XST((R(9)+0x40ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    XST((R(9)), x2_, 4);
    XST((R(9)+0x14ull), x0_, 16);
    ST32((R(9)+0x34ull), 0x0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(9)+0x24ull), x1_, 16);
    XST((R(9)+0x38ull), x0_, 16);
    x1_ = x0_;
    XST((R(9)+0x48ull), x0_, 16);
    R(3) = LDS64((R(4)+0x168ull));
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_a40e4c:
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6db8cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a40e7d; }
    goto L_a40e55;
L_a40e55:
    x0_ = XLD((R(2)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(9)+0x30ull), x1_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa40e7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a40e05;
L_a40e7d:
    x4_ = XLD((R(2)+0x4ull), 16);
    XSTS((R(4)+0x130ull), x6_, 16);
    x3_ = x5_;
    XSTS((R(4)+0x120ull), x7_, 16);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    x6_ = x1_;
    x_MULSS(&x6_, XLD((R(1)+0x24ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLDS(0x1f6de88ull, 4));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    x9_ = x1_;
    x_MULSS(&x9_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    XSTS((R(4)+0xf0ull), x10_, 16);
    x10_ = x1_;
    x_MULSS(&x10_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x3_, x5_);
    XSTS((R(4)+0xe0ull), x11_, 16);
    x11_ = x9_;
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(2)+0x20ull), 4));
    x1_ = x3_;
    x_MULSS(&x3_, XLDS(0x1f6dd90ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6de88ull, 4));
    XST((R(5)+0x58ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x7_ = x3_;
    XSTS((R(4)+0xd0ull), x12_, 16);
    x8_ = x1_;
    XSTS((R(4)+0xc0ull), x13_, 16);
    x_SUBSS(&x8_, x2_);
    x13_ = XLD((R(1)+0x4ull), 16);
    x_SUBSS(&x7_, x0_);
    XSTS((R(4)+0xb0ull), x14_, 16);
    x14_ = x4_;
    XSTS((R(4)+0xa0ull), x15_, 16);
    x15_ = x4_;
    x_SHUFPS(&x14_, x4_, 170);
    x0_ = x5_;
    XSTS((R(4)+0x60ull), x9_, 4);
    x9_ = XLD((R(5)+0x58ull), 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x7_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x2_, x1_);
    XSTS((R(4)+0x64ull), x10_, 4);
    x12_ = x10_;
    XSTS((R(4)+0x68ull), x6_, 4);
    x10_ = XLD((R(5)+0x50ull), 4);
    x5_ = x6_;
    x6_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x5_, x7_);
    x_SHUFPS(&x0_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x70ull), x4_, 16);
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x12_, x3_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x15_, x2_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_MULSS(&x14_, x2_);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x3_, x7_);
    x2_ = x13_;
    x_SHUFPS(&x2_, x13_, 85);
    x7_ = x13_;
    x_MULSS(&x2_, x8_);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x7_, x8_);
    x_SHUFPS(&x13_, x13_, 255);
    x_MULSS(&x13_, x8_);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x0_ = x7_;
    x_SHUFPS(&x0_, x0_, 225);
    x_ADDSS(&x7_, x5_);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x13_, 4);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x0_, x6_);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x2_, x3_);
    x6_ = XLDS((R(4)+0x130ull), 16);
    x_ADDSS(&x1_, x4_);
    x3_ = x7_;
    x_ADDSS(&x7_, x11_);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x30ull), x3_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x3_ = x7_;
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x0_, x12_);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x1_, x10_);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x_ADDSS(&x2_, x9_);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x_ADDSS(&x7_, x15_);
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d89cull, 4)).f[0]);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XSTS((R(4)+0x30ull), x3_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x2_, x14_);
    x3_ = XLDS((R(4)+0x3cull), 4);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x_ADDSS(&x1_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x70ull), 4));
    if (CC_BE(&F)) { goto L_a411ce; }
    goto L_a411a4;
L_a411a4:
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x1_, x0_);
    x_DIVSS(&x2_, x0_);
    x_DIVSS(&x3_, x0_);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x4cull), x3_, 4);
    goto L_a411da;
L_a411ce:
    x0_ = XLDS(0x1f6fef0ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    goto L_a411da;
L_a411da:
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xa411e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a30580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (R(4)+0x70ull);
    x1_ = XLD((R(5)+0x60ull), 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x2_ = XLDS((R(4)+0x64ull), 4);
    XST((R(9)+0x14ull), x0_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    XST((R(9)+0x24ull), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(9)), x1_, 4);
    R(9) = (R(4)+0x30ull);
    x0_ = XLD((R(2)+0x4ull), 16);
    x1_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(5)+0x50ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x6cull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(4)+0x44ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0xa41298ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a3fe70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(10)+0x4ull);
    R(1) = R(3);
    x0_ = XLD((R(0)), 16);
    XST((R(8)), x0_, 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    R(3) = LDS64((R(4)+0x168ull));
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL F_a304a0(c); return;
}

void F_a412d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_a412d0:
    R(10) = LD64((R(1)+0x78ull));
    R(11) = 0xf0f0f0f0f0f0f0f1ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(8) = R(1);
    R(9) = R(10);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a4132f; }
    goto L_a412ff;
L_a412ff:
    goto L_a41300;
L_a41300:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+R(9)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a41327; }
    goto L_a41311;
L_a41311:
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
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
    goto L_a4132a;
L_a41327:
    R(2) = R(1);
    goto L_a4132a;
L_a4132a:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0xa4132dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_a41300; }
    goto L_a4132f;
L_a4132f:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(8)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a41349; }
    goto L_a4133f;
L_a4133f:
    R(0) = (uint32_t)(LD32((R(8)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; return;
L_a41349:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(10)), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x_SUBSS(&x2_, x1_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x0_ = XLD((R(2)+R(10)), 4);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_a413a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_a413a0:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(13) = LDS64((R(5)+0x7full));
    R(3) = R(1);
    R(1) = LDS64((R(5)+0x77ull));
    R(6) = R(9);
    XSTS((R(4)+0xb0ull), x9_, 16);
    R(14) = R(2);
    x9_ = x2_;
    x_XORPS(&x2_, x2_);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)), 16);
    XST((R(13)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(13)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(13)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(13)+0x30ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    ST32((R(13)+0x40ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a41436;
L_a41436:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a4143c;
L_a4143c:
    x0_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a4144b;
L_a4144b:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a41451;
L_a41451:
    x0_ = XLD((R(3)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a4145c;
L_a4145c:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a4145e;
L_a4145e:
    x0_ = XLD((R(3)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a41468;
L_a41468:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a4146a;
L_a4146a:
    x0_ = XLD((R(3)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a41474;
L_a41474:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a41476;
L_a41476:
    x0_ = XLD((R(3)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a41480;
L_a41480:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a41482;
L_a41482:
    x0_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a4148c;
L_a4148c:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a4148e;
L_a4148e:
    x0_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a41498;
L_a41498:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a4149a;
L_a4149a:
    x0_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_a414d9; }
    goto L_a414a4;
L_a414a4:
    if (CC_NE(&F)) { goto L_a414d9; }
    goto L_a414a6;
L_a414a6:
    x0_ = XLD((R(3)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(9)+0x30ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x9_, 4);
    goto L_a417d2;
L_a414d9:
    x0_ = XLDS(0x1f6e144ull, 4);
    STS64((R(4)+0xf0ull), R(15));
    R(15) = (R(9)+0x2cull);
    XSTS((R(4)+0xe0ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    x_SUBSS(&x6_, XLD((R(3)), 4));
    XSTS((R(4)+0xc0ull), x8_, 16);
    x8_ = x9_;
    x_SUBSS(&x8_, XLD((R(3)), 4));
    x1_ = x8_;
    x_DIVSS(&x1_, x6_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_a4153b; }
    goto L_a4151c;
L_a4151c:
    x0_ = XLD((R(3)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    goto L_a41565;
L_a4153b:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6db8cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a415eb; }
    goto L_a41548;
L_a41548:
    x0_ = XLD((R(2)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    goto L_a41565;
L_a41565:
    XST((R(9)+0x30ull), x1_, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6da40ull, 4);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)+0x10ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)+0x1cull), x0_, 8);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(15)), x0_, 8);
    x0_ = x1_;
    STS32((R(5)+0xffffffffffffffc7ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffc7ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffc7ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    x_UNPCKLPS(&x0_, x1_);
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffc7ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    XST((R(9)+0x38ull), x0_, 8);
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x9_, 4);
    ST32((R(9)+0x28ull), 0x0ull);
    goto L_a417b9;
L_a415eb:
    STS64((R(4)+0x140ull), R(7));
    R(13) = (R(5)+0xffffffffffffff9full);
    STS64((R(4)+0xf8ull), R(12));
    R(0) = (R(5)+0xffffffffffffffbfull);
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = XLDS(0x1f6da40ull, 4);
    R(9) = (R(5)+0xffffffffffffffafull);
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(5)+0x57ull), 0x3ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffff97ull), R(9));
    R(12) = R(14);
    R(7) = (R(3)+0x38ull);
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(6) = R(0);
    x_DIVSS(&x8_, x6_);
    goto L_a41640;
L_a41640:
    { uint64_t a_ = LD8((R(3)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(7)+0xffffffffffffffe4ull), 4));
    if (CC_E(&F)) { goto L_a41654; }
    goto L_a4164e;
L_a4164e:
    x3_ = XLD((R(7)), 4);
    goto L_a41657;
L_a41654:
    x3_ = x7_;
    goto L_a41657;
L_a41657:
    { uint64_t a_ = LD8((R(14)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(12)+R(7)+0xffffffffffffffd8ull), 4));
    if (CC_E(&F)) { goto L_a41671; }
    goto L_a41668;
L_a41668:
    x1_ = XLD((R(12)+R(7)+0xfffffffffffffff4ull), 4);
    goto L_a41674;
L_a41671:
    x1_ = x7_;
    goto L_a41674;
L_a41674:
    R(0) = (R(15)+0xcull);
    { uint64_t a_ = R(9), b_ = 0xffffffffffffffd4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x60ull), R(0));
    R(2) = (R(15)+0xffffffffffffffd8ull);
    STS64((R(4)+0x58ull), R(15));
    R(1) = (R(13)+0xffffffffffffffd4ull);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(6)+0xffffffffffffffd4ull);
    STS64((R(4)+0x50ull), R(1));
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x48ull), R(2));
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x40ull), R(8));
    STS64((R(4)+0x38ull), R(9));
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(7)+0xffffffffffffffccull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(12)+R(7)+0xffffffffffffffccull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0xa416d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a39cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = LDS64((R(5)+0xffffffffffffff97ull));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0x57ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0x57ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0xa416e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_a41640; }
    goto L_a416ed;
L_a416ed:
    R(6) = LDS64((R(5)+0x6full));
    x2_ = XLDS((R(5)+0xffffffffffffff9full), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa3ull), 4);
    R(1) = LDS64((R(5)+0x77ull));
    R(12) = LDS64((R(4)+0xf8ull));
    R(7) = LDS64((R(4)+0x140ull));
    R(13) = LDS64((R(5)+0x7full));
    x_DIVSS(&x2_, x6_);
    ST32((R(6)+0x28ull), 0x3ull);
    x_DIVSS(&x1_, x6_);
    x_DIVSS(&x0_, x6_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(6)+0x1cull), x2_, 8);
    XST((R(6)+0x10ull), x2_, 8);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa7ull)));
    ST32((R(6)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(6)), x9_, 4);
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a41774; }
    goto L_a41756;
L_a41756:
    x0_ = x7_;
    STS32((R(5)+0xffffffffffffffa7ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa7ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x0_, x7_);
    XST((R(1)+0x38ull), x0_, 8);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(2));
    goto L_a41774;
L_a41774:
    { uint64_t a_ = LD8((R(13)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x7_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_NE(&F)) { goto L_a41788; }
    goto L_a41783;
L_a41783:
    { uint64_t a_ = LD32((R(13)+0x28ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x28ull), r_);
    }
    goto L_a41788;
L_a41788:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 8);
    R(8) = (R(6)+0x4ull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb7ull)));
    R(2) = R(14);
    XST((R(1)+0x38ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 8);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    XST((R(13)+0x2cull), x0_, 8);
    ST32((R(13)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xa417b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_a30330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a417b9;
L_a417b9:
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    x8_ = XLDS((R(4)+0xc0ull), 16);
    goto L_a417d2;
L_a417d2:
    x9_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_a417f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a417f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x4ull), 4);
    R(10) = R(9);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    R(11) = R(1);
    XSTS((R(4)+0xa0ull), x14_, 16);
    x_XORPS(&x3_, x3_);
    x14_ = x2_;
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a41823;
L_a41823:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a41829;
L_a41829:
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a41838;
L_a41838:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a4183e;
L_a4183e:
    x0_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a4184d;
L_a4184d:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a41853;
L_a41853:
    x0_ = XLD((R(1)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a41861;
L_a41861:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a41867;
L_a41867:
    x0_ = XLD((R(1)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a41875;
L_a41875:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a4187b;
L_a4187b:
    x0_ = XLD((R(1)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a41889;
L_a41889:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a4188f;
L_a4188f:
    x0_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a4189d;
L_a4189d:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a418a3;
L_a418a3:
    x0_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a418b1;
L_a418b1:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a418b7;
L_a418b7:
    x0_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a41950; }
    goto L_a418c5;
L_a418c5:
    if (CC_NE(&F)) { goto L_a41950; }
    goto L_a418cb;
L_a418cb:
    x_XORPS(&x1_, x1_);
    XST((R(9)), x14_, 4);
    x0_ = XLD((R(1)+0x4ull), 8);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(9)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLDS(0x1f6da40ull, 4);
    XST((R(9)+0x1cull), x1_, 8);
    XST((R(9)+0x10ull), x1_, 8);
    x1_ = x0_;
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x38ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x1_, x0_);
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(9)+0x38ull), x1_, 8);
    XST((R(9)+0x2cull), x1_, 8);
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x34ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x28ull), 0x0ull);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_a41950:
    x0_ = XLDS(0x1f6e144ull, 4);
    XSTS((R(4)+0xc0ull), x12_, 16);
    x12_ = x14_;
    x_SUBSS(&x12_, XLD((R(1)), 4));
    XSTS((R(4)+0xb0ull), x13_, 16);
    x13_ = XLD((R(2)), 4);
    x_SUBSS(&x13_, XLD((R(1)), 4));
    x_DIVSS(&x12_, x13_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_a419a7; }
    goto L_a41988;
L_a41988:
    x0_ = XLD((R(1)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    goto L_a419d2;
L_a419a7:
    rt_ucomi(&F, x12_.f[0], (XLDS(0x1f6db8cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a41a61; }
    goto L_a419b5;
L_a419b5:
    x0_ = XLD((R(2)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    goto L_a419d2;
L_a419d2:
    XST((R(9)+0x30ull), x1_, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6da40ull, 4);
    x_UNPCKLPS(&x0_, x3_);
    XST((R(9)+0x10ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x0_, x3_);
    XST((R(9)+0x1cull), x0_, 8);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(9)+0x2cull), x0_, 8);
    x0_ = x1_;
    STS32((R(4)+0x38ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x38ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x0_, x1_);
    ST32((R(9)+0x34ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(9)+0x38ull), x0_, 8);
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x14_, 4);
    ST32((R(9)+0x28ull), 0x0ull);
    goto L_a41d63;
L_a41a61:
    rt_ucomi(&F, x13_.f[0], (XLDS(0x1f6d89cull, 4)).f[0]);
    XSTS((R(4)+0x120ull), x6_, 16);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLDS(0x1f6de88ull, 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x5_ = x13_;
    x_MULSS(&x5_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x110ull), x7_, 16);
    x7_ = x12_;
    XSTS((R(5)+0x40ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(1)+0x20ull), 4));
    XSTS((R(4)+0x100ull), x8_, 16);
    x_MULSS(&x7_, x12_);
    XSTS((R(5)+0x48ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x1_ = x7_;
    XSTS((R(4)+0xf0ull), x9_, 16);
    x_MULSS(&x7_, XLDS(0x1f6dd90ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6de88ull, 4));
    x9_ = XLD((R(2)+0x4ull), 4);
    x6_ = x7_;
    XSTS((R(4)+0xe0ull), x10_, 16);
    x10_ = XLD((R(2)+0x8ull), 4);
    x8_ = x1_;
    XSTS((R(4)+0x50ull), x0_, 4);
    x_SUBSS(&x8_, x2_);
    x_SUBSS(&x2_, x1_);
    XSTS((R(4)+0xd0ull), x11_, 16);
    x11_ = XLD((R(2)+0xcull), 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x1_ = XLDS((R(5)+0x48ull), 4);
    XSTS((R(4)+0x90ull), x15_, 16);
    x15_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x9_, x2_);
    x0_ = x12_;
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x11_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x40ull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x15_, x8_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x54ull), x3_, 4);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x58ull), x4_, 4);
    x_MULSS(&x4_, x7_);
    XSTS((R(4)+0x5cull), x5_, 4);
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x5_, x7_);
    x7_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x6_, x4_);
    x_MULSS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x_ADDSS(&x15_, x9_);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x10_);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x7_, x11_);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_BE(&F)) { goto L_a41c36; }
    goto L_a41c12;
L_a41c12:
    x_DIVSS(&x15_, x13_);
    x_DIVSS(&x6_, x13_);
    x_DIVSS(&x7_, x13_);
    XSTS((R(4)+0x40ull), x15_, 4);
    XSTS((R(4)+0x44ull), x6_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    goto L_a41c4e;
L_a41c36:
    STS32((R(4)+0x40ull), 0x4aaeda54ull);
    STS32((R(4)+0x44ull), 0x4aaeda54ull);
    STS32((R(4)+0x48ull), 0x4aaeda54ull);
    goto L_a41c4e;
L_a41c4e:
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xa41c58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a303e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x40ull), 8);
    R(8) = (R(4)+0x30ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x2_ = XLDS((R(4)+0x58ull), 4);
    XST((R(9)+0x10ull), x5_, 8);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x1cull), x5_, 8);
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x40ull);
    XST((R(9)), x14_, 4);
    R(9) = (R(4)+0x70ull);
    x0_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(5)+0x40ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(5)+0x48ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLDS((R(4)+0x54ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa41d2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a3fd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(10)+0x4ull);
    R(1) = R(11);
    x0_ = XLD((R(0)), 8);
    XST((R(8)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xa41d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a30330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    goto L_a41d63;
L_a41d63:
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a41d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_a41d90:
    R(2) = (uint32_t)(0x58ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffacull));
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_a41da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_a41da0:
    R(2) = (uint32_t)(0x44ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_a41db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_a41db0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(2);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(7) = R(1);
    ST64((R(11)+0xffffffffffffffd8ull), R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x28ull), 0x4bull);
    R(14) = 0x6db6db6db6db6db7ull;
    ST64((R(11)+0xffffffffffffffe8ull), R(5));
    ST64((R(11)+0xfffffffffffffff0ull), 0x1ull);
    { uint64_t a_ = LD32((R(6)+0x48ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a41e29; }
    goto L_a41dfd;
L_a41dfd:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(2) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(11)+0xffffffffffffffd8ull), R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    ST64((R(11)+0xffffffffffffffe8ull), R(8));
    R(0) = (R(8)+R(8));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(11)+0xfffffffffffffff0ull), R(0));
    goto L_a41e29;
L_a41e29:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa41e39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_601c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa41e41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_a37690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LD64((R(7)+0x38ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x4ull), 0x7f800000ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(5));
    ST32((R(7)+0x20ull), 0x7f800000ull);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa41e76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_a43820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(4)+0x20ull);
    ST32((R(7)+0x4ull), 0x7f800000ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(5));
    ST32((R(7)+0x20ull), 0x7f800000ull);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0xa41e93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LD32((R(6)+0x58ull)));
    R(0) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a41eb7; }
    goto L_a41ea0;
L_a41ea0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a41eb3; }
    goto L_a41ea4;
L_a41ea4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a41eac; }
    goto L_a41ea8;
L_a41ea8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_a41ebc;
L_a41eac:
    R(1) = (uint32_t)(0x2ull);
    goto L_a41ebc;
L_a41eb3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_a41ebc;
L_a41eb7:
    R(1) = (uint32_t)(0x1ull);
    goto L_a41ebc;
L_a41ebc:
    ST32((R(7)+0x58ull), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+0x4ull), 0x7f800000ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(5));
    ST32((R(7)+0x20ull), 0x7f800000ull);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)(LD32((R(6)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a41eed; }
    goto L_a41eda;
L_a41eda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a41ee9; }
    goto L_a41ede;
L_a41ede:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a41ef2; }
    goto L_a41ee2;
L_a41ee2:
    R(0) = (uint32_t)(0x2ull);
    goto L_a41ef2;
L_a41ee9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_a41ef2;
L_a41eed:
    R(0) = (uint32_t)(0x1ull);
    goto L_a41ef2;
L_a41ef2:
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x60ull));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x58ull));
    ST32((R(7)+0x5cull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x20ull), 0x7f800000ull);
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_a41f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_a41f20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(2)+0x10ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = LD64((R(2)));
    R(4) -= 8; STS64(R(4), 0xa41f46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_601c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa41f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a37690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x4ull), 0x7f800000ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(6));
    R(0) = 0x6db6db6db6db6db7ull;
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x20ull), 0x7f800000ull);
    R(1) = LD64((R(7)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa41f8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a43820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(7)), (uint64_t)(uint32_t)R(6));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(7)+0x4ull), 0x7f800000ull);
    ST32((R(7)+0x20ull), 0x7f800000ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_a41fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_a41fc0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e018ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    XSTS((R(4)), x9_, 16);
    if (CC_BE(&F)) { goto L_a41fe6; }
    goto L_a41fe1;
L_a41fe1:
    x2_ = x0_;
    goto L_a41ff2;
L_a41fe6:
    x2_ = XLDS(0x1f6e068ull, 4);
    x_MINSS(&x2_, x1_);
    goto L_a41ff2;
L_a41ff2:
    x9_ = XLDS(0x1f6de9cull, 4);
    x_XORPS(&x5_, x5_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    x8_ = x2_;
    x_MULSS(&x8_, x2_);
    if (CC_BE(&F)) { goto L_a4201e; }
    goto L_a42019;
L_a42019:
    x7_ = x3_;
    goto L_a42069;
L_a4201e:
    x4_ = x2_;
    x0_ = x8_;
    x_MULSS(&x4_, XLDS(0x1f6da14ull, 4));
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d910ull, 4));
    x_ADDSS(&x4_, XLDS(0x1f6dbd4ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6db44ull, 4));
    x_SUBSS(&x1_, XLDS(0x1f6ddc0ull, 4));
    x_ADDSS(&x4_, x0_);
    x_DIVSS(&x4_, x1_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_a42062; }
    goto L_a4205d;
L_a4205d:
    x_XORPS(&x7_, x7_);
    goto L_a42069;
L_a42062:
    x7_ = x3_;
    x_MINSS(&x7_, x4_);
    goto L_a42069;
L_a42069:
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x30ull), x6_, 16);
    x0_ = x8_;
    x6_ = x2_;
    x1_ = x2_;
    if (CC_BE(&F)) { goto L_a420bc; }
    goto L_a4207e;
L_a4207e:
    x_MULSS(&x0_, XLDS(0x1f6df84ull, 4));
    x_MULSS(&x6_, XLDS(0x1f6dffcull, 4));
    x_MULSS(&x1_, XLDS(0x1f6dfb4ull, 4));
    x_SUBSS(&x6_, XLDS(0x1f6dff8ull, 4));
    x_ADDSS(&x1_, XLDS(0x1f6e030ull, 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS(0x1f6df78ull, 4));
    x_ADDSS(&x1_, x0_);
    goto L_a420e8;
L_a420bc:
    x_MULSS(&x6_, XLDS(0x1f6e014ull, 4));
    x_MULSS(&x0_, XLDS(0x1f6dae4ull, 4));
    x_ADDSS(&x6_, XLDS(0x1f6e020ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6e024ull, 4));
    x_SUBSS(&x1_, XLDS(0x1f6e03cull, 4));
    x_ADDSS(&x6_, x0_);
    goto L_a420e8;
L_a420e8:
    x_DIVSS(&x6_, x1_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a420f6; }
    goto L_a420f1;
L_a420f1:
    x_XORPS(&x4_, x4_);
    goto L_a420fd;
L_a420f6:
    x4_ = x3_;
    x_MINSS(&x4_, x6_);
    goto L_a420fd;
L_a420fd:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    x9_ = XLDS((R(4)), 16);
    if (CC_A(&F)) { goto L_a42163; }
    goto L_a42108;
L_a42108:
    x6_ = XLDS(0x1f6dfe8ull, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6e010ull, 4));
    x1_ = x8_;
    x_MULSS(&x2_, XLDS(0x1f6dfc8ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6dfc4ull, 4));
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS(0x1f6e034ull, 4);
    x_MULSS(&x8_, XLDS(0x1f6df70ull, 4));
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x0_, x8_);
    x_DIVSS(&x6_, x0_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a4215f; }
    goto L_a4215a;
L_a4215a:
    x_XORPS(&x3_, x3_);
    goto L_a42163;
L_a4215f:
    x_MINSS(&x3_, x6_);
    goto L_a42163;
L_a42163:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = R(1);
    x8_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)), x7_, 4);
    x7_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x4ull), x4_, 4);
    XST((R(1)+0x8ull), x3_, 4);
    ST32((R(1)+0xcull), 0x3f800000ull);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_a42190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a42190:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 4);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    x1_ = XLD((R(1)+0x4ull), 4);
    R(3) = R(1);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(1)+0x1cull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    STS32((R(5)+0xffffffffffffffccull), 0x0ull);
    STS32((R(5)+0xffffffffffffffdcull), 0x0ull);
    STS32((R(5)+0xffffffffffffffecull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xa42226ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; F_a326a0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(3)), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(3)+0x8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    XST((R(3)+0x4ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(3)+0x10ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    XST((R(3)+0xcull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    XST((R(3)+0x18ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(3)+0x14ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(3)+0x20ull), x0_, 4);
    XST((R(3)+0x1cull), x1_, 4);
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a42290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_a42290:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x2_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x2_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0xa422d1ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa422dcull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(3)+0x4ull), 4);
    R(11) = (R(4)+0x90ull);
    x11_ = XLD((R(3)+0x8ull), 4);
    x12_ = x0_;
    x1_ = XLD((R(3)), 4);
    x2_ = x9_;
    x6_ = XLDS(0x1f6db88ull, 4);
    x10_ = x1_;
    R(3) = LD64((R(11)+0x10ull));
    x_SUBSS(&x6_, x12_);
    x_MULSS(&x2_, x1_);
    x4_ = x11_;
    R(0) = R(7);
    x_MULSS(&x4_, x1_);
    x8_ = x11_;
    x_MULSS(&x1_, x1_);
    x3_ = x11_;
    x_MULSS(&x8_, x9_);
    x5_ = x9_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x1_, x12_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x5_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    XST((R(7)), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x2_ = x6_;
    x_MULSS(&x9_, x9_);
    x0_ = x1_;
    x_MULSS(&x11_, x11_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x11_, x6_);
    XST((R(7)+0xcull), x0_, 4);
    x0_ = x2_;
    XST((R(7)+0x4ull), x1_, 4);
    x_ADDSS(&x9_, x12_);
    x_ADDSS(&x0_, x5_);
    x1_ = x6_;
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_ADDSS(&x11_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x1_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(7)+0x18ull), x0_, 4);
    x0_ = x1_;
    XST((R(7)+0x10ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_SUBSS(&x0_, x10_);
    x_ADDSS(&x1_, x10_);
    XST((R(7)+0x20ull), x11_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(7)+0x8ull), x2_, 4);
    XST((R(7)+0x1cull), x0_, 4);
    XST((R(7)+0x14ull), x1_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_a42400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a42400:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x4ull), 4);
    R(3) = R(1);
    x3_ = XLD((R(8)+0x8ull), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x1_ = XLD((R(8)), 4);
    x0_ = x2_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x3_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x1_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x7_, x4_);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLD((R(2)), 4);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x9_, x14_);
    x0_ = x15_;
    XSTS((R(4)+0xd0ull), x4_, 4);
    x_MULSS(&x0_, x3_);
    x6_ = x15_;
    x_MULSS(&x6_, x1_);
    x8_ = x15_;
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x8_, x2_);
    x0_ = x1_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x2_);
    x_SUBSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x0_);
    x_CVTPS2PD(&x0_, x6_);
    rt_ucomi(&F, x0_.g[0], (XLDS(0x1f6dc70ull, 8)).g[0]);
    if (CC_BE(&F)) { goto L_a424f8; }
    goto L_a424cc;
L_a424cc:
    x11_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x10_ = x11_;
    ST64((R(1)+0x18ull), R(0));
    x_XORPS(&x7_, x7_);
    ST32((R(1)), 0x3f800000ull);
    x_XORPS(&x12_, x12_);
    x_XORPS(&x8_, x8_);
    goto L_a427d8;
L_a424f8:
    x0_ = XLDS(0x1f6e1e0ull, 8);
    x_CVTPS2PD(&x1_, x6_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_BE(&F)) { goto L_a4271a; }
    goto L_a4250d;
L_a4250d:
    x3_ = XLDS(0x1f70010ull, 4);
    x8_ = x4_;
    x_XORPS(&x8_, x3_);
    XSTS((R(4)+0x40ull), x13_, 16);
    x0_ = x8_;
    x1_ = x14_;
    x_MULSS(&x1_, x14_);
    x_XORPS(&x2_, x2_);
    x_MULSS(&x0_, x8_);
    x_XORPS(&x7_, x7_);
    x_ADDSS(&x1_, x2_);
    x9_ = x14_;
    x13_ = x8_;
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_a42567; }
    goto L_a42558;
L_a42558:
    x7_ = x14_;
    x_XORPS(&x9_, x9_);
    x_XORPS(&x7_, x3_);
    x13_ = x15_;
    goto L_a42567;
L_a42567:
    x0_ = x7_;
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x1_ = x13_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a42599; }
    goto L_a42590;
L_a42590:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_a425b2;
L_a42599:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xa425a1ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0xd0ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    goto L_a425b2;
L_a425b2:
    x1_ = XLDS(0x1f6db88ull, 4);
    x6_ = x8_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x8_, x14_);
    x5_ = x14_;
    x_MULSS(&x7_, x1_);
    x_XORPS(&x5_, x3_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x9_, x1_);
    x11_ = x7_;
    x_MULSS(&x11_, x4_);
    x1_ = x15_;
    x_XORPS(&x1_, x3_);
    XSTS((R(4)+0xd0ull), x8_, 4);
    x3_ = x7_;
    x_MULSS(&x6_, x4_);
    x12_ = x9_;
    x_MULSS(&x5_, x14_);
    x_MULSS(&x12_, x14_);
    x2_ = x1_;
    x0_ = x13_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x4_);
    x10_ = x13_;
    x_MULSS(&x10_, x15_);
    x4_ = x1_;
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x15_);
    x0_ = x7_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x0_, x14_);
    x14_ = XLDS(0x1f70010ull, 4);
    x8_ = x12_;
    x_XORPS(&x3_, x14_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x7_, x3_);
    x0_ = x9_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x8_, x10_);
    x_SUBSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x12_, x11_);
    x1_ = x9_;
    x_XORPS(&x1_, x14_);
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x0_, x7_);
    x7_ = x11_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x7_, XLDS((R(4)+0xd0ull), 4));
    XST((R(3)), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x9_, x1_);
    x0_ = x13_;
    x_ADDSS(&x10_, x6_);
    x_MULSS(&x0_, x3_);
    XST((R(3)+0xcull), x8_, 4);
    x_ADDSS(&x12_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x7_, x0_);
    XST((R(3)+0x18ull), x12_, 4);
    x0_ = x13_;
    x_XORPS(&x0_, x14_);
    x_MULSS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x1cull), x7_, 4);
    x_ADDSS(&x11_, x0_);
    goto L_a427d8;
L_a4271a:
    x5_ = XLDS(0x1f6db88ull, 4);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x5_, x6_);
    x1_ = x8_;
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x4_ = x9_;
    x_MULSS(&x1_, x8_);
    x3_ = x8_;
    x_ADDSS(&x2_, x0_);
    x12_ = x8_;
    x0_ = x7_;
    x11_ = x8_;
    x10_ = x9_;
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_DIVSS(&x5_, x2_);
    x2_ = x9_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x2_, x3_);
    x1_ = x9_;
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x1_, x12_);
    XST((R(1)), x0_, 4);
    x_SUBSS(&x12_, x9_);
    x0_ = x4_;
    x_MULSS(&x11_, x3_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x10_, x9_);
    XST((R(1)+0x18ull), x1_, 4);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x11_, x6_);
    x_ADDSS(&x10_, x6_);
    XST((R(1)+0xcull), x0_, 4);
    x0_ = x2_;
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x7_, x2_);
    XST((R(1)+0x1cull), x0_, 4);
    goto L_a427d8;
L_a427d8:
    XST((R(3)+0x4ull), x8_, 4);
    R(11) = (R(4)+0xc0ull);
    XST((R(3)+0x10ull), x10_, 4);
    R(0) = R(3);
    XST((R(3)+0x8ull), x12_, 4);
    XST((R(3)+0x14ull), x7_, 4);
    XST((R(3)+0x20ull), x11_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a42840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_a42840:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(8);
    x6_ = XLD((R(1)), 4);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x2_ = x6_;
    x7_ = XLD((R(1)+0x4ull), 4);
    x0_ = x7_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x1_ = x8_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a428a6; }
    goto L_a4289d;
L_a4289d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_a428ae;
L_a428a6:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xa428aeull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a428ae;
L_a428ae:
    x9_ = XLDS(0x1f6d8c8ull, 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    XSTS((R(4)+0x20ull), x12_, 16);
    if (CC_A(&F)) { goto L_a42a2b; }
    goto L_a428d3;
L_a428d3:
    x1_ = XLD((R(7)+0x4ull), 4);
    x10_ = XLD((R(7)+0x8ull), 4);
    x12_ = x1_;
    x11_ = XLD((R(7)), 4);
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    x0_ = x10_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x10_, x6_);
    x_SUBSS(&x12_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x11_, x7_);
    x_SUBSS(&x10_, x0_);
    x2_ = x12_;
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x11_, x1_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a4295b; }
    goto L_a42952;
L_a42952:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_a42963;
L_a4295b:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xa42963ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a42963;
L_a42963:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a42a2b; }
    goto L_a4296d;
L_a4296d:
    x_DIVSS(&x10_, x0_);
    x_DIVSS(&x11_, x0_);
    x_DIVSS(&x12_, x0_);
    x3_ = x7_;
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x4_ = x8_;
    x_MULSS(&x3_, x11_);
    x5_ = x6_;
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x5_, x10_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x2_ = x3_;
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x1_ = x5_;
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLDS(0x1f6db88ull, 4));
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_a429f7; }
    goto L_a429f3;
L_a429f3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a42a4b;
L_a429f7:
    XST((R(3)), x12_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0xcull), x3_, 4);
    XST((R(3)+0x18ull), x6_, 4);
    XST((R(3)+0x4ull), x10_, 4);
    XST((R(3)+0x10ull), x4_, 4);
    XST((R(3)+0x1cull), x7_, 4);
    XST((R(3)+0x8ull), x11_, 4);
    XST((R(3)+0x14ull), x5_, 4);
    XST((R(3)+0x20ull), x8_, 4);
    goto L_a42a4b;
L_a42a2b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), 0x3f800000ull);
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x18ull), R(0));
    ST64((R(3)+0x10ull), 0x3f800000ull);
    ST32((R(3)+0x20ull), 0x3f800000ull);
    goto L_a42a4b;
L_a42a4b:
    x12_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_a42a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a42a90:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6f360ull, 16);
    R(6) = R(1);
    ST64((R(0)+0x8ull), R(3));
    R(3) = (uint32_t)(LD8((R(2)+0xa1ull)));
    ST64((R(0)+0x10ull), R(7));
    R(7) = R(2);
    ST64((R(0)+0x18ull), R(14));
    R(14) = (uint32_t)(LD8((R(2)+0xa0ull)));
    ST64((R(0)+0x20ull), R(15));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a42b39; }
    goto L_a42ad6;
L_a42ad6:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(6)+0x40ull);
    goto L_a42ae0;
L_a42ae0:
    R(0) = (uint32_t)(LD16((R(7)+R(1)*2+0x86ull)));
    R(2) = (R(2)+0x10ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD16((R(7)+R(1)*2+0x84ull)));
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)(LD16((R(7)+R(1)*2+0x82ull)));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD16((R(7)+R(1)*2+0x80ull)));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_UNPCKLPS(&x2_, x1_);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    x_MULPS(&x3_, x4_);
    XST((R(2)+0xfffffffffffffff0ull), x3_, 16);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42b37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42ae0; }
    goto L_a42b39;
L_a42b39:
    x2_ = XLDS(0x1f6e078ull, 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(3);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a42be5; }
    goto L_a42b51;
L_a42b51:
    R(9) = (R(3)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(1) = (R(6)+0x44ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(1)+R(14)*4);
    R(2) = (R(7)+0x92ull);
    R(11) = (R(9)*4);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_a42b80;
L_a42b80:
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffeull)));
    R(1) = (R(1)+0x10ull);
    R(2) = (R(2)+0x8ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xffffffffffffffecull), x0_, 4);
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffff8ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 4);
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffaull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x2_);
    XST((R(1)+0xfffffffffffffff4ull), x0_, 4);
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffffcull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_DIVSS(&x1_, x2_);
    XST((R(1)+0xfffffffffffffff8ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42bdcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42b80; }
    goto L_a42bde;
L_a42bde:
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a42be9; }
    goto L_a42be3;
L_a42be3:
    goto L_a42c20;
L_a42be5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a42c20; }
    goto L_a42be9;
L_a42be9:
    R(1) = (R(7)+0x90ull);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(6)+0x40ull);
    R(1) = (R(1)+R(11)*2);
    R(2) = (R(2)+R(10)*4);
    goto L_a42bff;
L_a42bff:
    R(0) = (uint32_t)(LD16((R(1))));
    R(2) = (R(2)+0x4ull);
    R(1) = (R(1)+0x2ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x2_);
    XST((R(2)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42c1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42bff; }
    goto L_a42c20;
L_a42c20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(11) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a42ca1; }
    goto L_a42c31;
L_a42c31:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = (R(6)+0x40ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_a42c40;
L_a42c40:
    R(9) = R(14);
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a42c8f; }
    goto L_a42c48;
L_a42c48:
    R(2) = (R(6)+0x3cull);
    R(2) = (R(2)+R(8)*4);
    R(1) = (R(10)+0x4ull);
    goto L_a42c60;
L_a42c60:
    x1_ = XLD((R(1)), 4);
    x0_ = XLD((R(10)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a42c83; }
    goto L_a42c6e;
L_a42c6e:
    if (CC_NE(&F)) { goto L_a42c83; }
    goto L_a42c70;
L_a42c70:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    XST((R(2)), x1_, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a42c8a;
L_a42c83:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a42c8a;
L_a42c8a:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42c8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42c60; }
    goto L_a42c8f;
L_a42c8f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42c9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42c40; }
    goto L_a42ca1;
L_a42ca1:
    { uint64_t a_ = LD8((R(7)+0xa2ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a42cd2; }
    goto L_a42caa;
L_a42caa:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a42cd2; }
    goto L_a42cb1;
L_a42cb1:
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(0) = (R(6)+0x40ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_a42cc0;
L_a42cc0:
    x0_ = XLD((R(0)), 16);
    x_SUBPS(&x0_, x4_);
    XST((R(0)), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42cd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42cc0; }
    goto L_a42cd2;
L_a42cd2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a42d1e; }
    goto L_a42cd7;
L_a42cd7:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(6)+0x40ull);
    R(1) = (R(6)+0x44ull);
    goto L_a42ce1;
L_a42ce1:
    x1_ = XLD((R(0)), 4);
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_a42d0b; }
    goto L_a42cee;
L_a42cee:
    XST((R(0)), x0_, 4);
    XST((R(1)), x1_, 4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a42d0b; }
    goto L_a42cfb;
L_a42cfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_a42d0b;
L_a42d0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42d1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42ce1; }
    goto L_a42d1e;
L_a42d1e:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a42d32; }
    goto L_a42d26;
L_a42d26:
    ST32((R(6)+R(0)*4+0x40ull), 0x3f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_a42d3a;
L_a42d32:
    ST32((R(6)+R(0)*4+0x3cull), 0x3f800000ull);
    goto L_a42d3a;
L_a42d3a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a42d61; }
    goto L_a42d41;
L_a42d41:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (R(6)+R(1)*4);
    goto L_a42d50;
L_a42d50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)), 0x3f800000ull);
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa42d5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42d50; }
    goto L_a42d61;
L_a42d61:
    XSTS((R(4)+0x150ull), x6_, 16);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a43205; }
    goto L_a42d74;
L_a42d74:
    x6_ = XLDS(0x1f6f6c0ull, 16);
    R(15) = (R(6)+0xd0ull);
    XSTS((R(4)+0x140ull), x7_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x130ull), x8_, 16);
    x8_ = XLDS(0x1f6f190ull, 16);
    XSTS((R(4)+0x120ull), x9_, 16);
    x9_ = XLDS(0x1f6f200ull, 16);
    XSTS((R(4)+0x110ull), x10_, 16);
    x10_ = XLDS(0x1f703c0ull, 16);
    XSTS((R(4)+0x100ull), x11_, 16);
    XSTS((R(4)+0xf0ull), x12_, 16);
    XSTS((R(4)+0xe0ull), x13_, 16);
    x13_ = XLDS(0x1f6fe30ull, 16);
    XSTS((R(4)+0xd0ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0xc0ull), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    goto L_a42e04;
L_a42e04:
    R(0) = (uint32_t)(LD8((R(7)+0xa2ull)));
    R(8) = (R(4)+0x70ull);
    x0_ = XLD((R(6)+R(14)*4+0x40ull), 16);
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a42e2e; }
    goto L_a42e27;
L_a42e27:
    R(4) -= 8; STS64(R(4), 0xa42e2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2ea10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a42e3e;
L_a42e2e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a42e39; }
    goto L_a42e32;
L_a42e32:
    R(4) -= 8; STS64(R(4), 0xa42e37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2edd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a42e3e;
L_a42e39:
    R(4) -= 8; STS64(R(4), 0xa42e3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a2f040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a42e3e;
L_a42e3e:
    x12_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x14_;
    x11_ = XLDS((R(4)+0x50ull), 16);
    x4_ = x15_;
    x7_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x15_;
    x_MAXPS(&x0_, x12_);
    x1_ = x14_;
    x2_ = x15_;
    x_MINPS(&x4_, x0_);
    x_MAXPS(&x1_, x7_);
    x0_ = x14_;
    x5_ = x13_;
    x_MAXPS(&x0_, x11_);
    x_MULPS(&x5_, x4_);
    x_MINPS(&x3_, x0_);
    x0_ = x14_;
    x_ADDPS(&x5_, x6_);
    x_MAXPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_CVTTPS2DQ(&x5_, x5_);
    x_MINPS(&x2_, x0_);
    x0_ = x15_;
    { XMM t_ = x5_; x_PSLLD(&t_, immx(24)); x5_ = t_; }
    x_MINPS(&x0_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x1_, x6_);
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x2_, x6_);
    x_CVTTPS2DQ(&x1_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x0_ = XLDS(0x1f6f110ull, 16);
    x_PAND(&x0_, x1_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(8)); x3_ = t_; }
    x_CVTTPS2DQ(&x4_, x2_);
    x2_ = x8_;
    x1_ = x8_;
    x_PAND(&x1_, x3_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PANDN(&x2_, x0_);
    x3_ = x9_;
    x_POR(&x2_, x1_);
    x0_ = x9_;
    x_PAND(&x0_, x4_);
    x_PANDN(&x3_, x2_);
    x_POR(&x3_, x0_);
    x1_ = x10_;
    x0_ = x10_;
    x_PANDN(&x1_, x3_);
    x_PAND(&x0_, x5_);
    x_POR(&x1_, x0_);
    XST((R(6)+R(14)*4), x1_, 16);
    { uint64_t a_ = LD8((R(7)+0xa2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a431a4; }
    goto L_a42f33;
L_a42f33:
    x_UNPCKLPS(&x7_, XLDS((R(4)+0x40ull), 16));
    R(2) = (R(4)+0x20ull);
    x_UNPCKLPS(&x11_, x12_);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x7_.q[1] = x11_.q[0];
    XSTS((R(4)+0x20ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0xa42f53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a31070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS(0x1f6e7d0ull, 16);
    x11_ = XLDS(0x1f6e7a0ull, 16);
    x1_ = x10_;
    x12_ = XLDS(0x1f6e780ull, 16);
    x3_ = x11_;
    x4_ = XLD((R(0)), 16);
    x9_ = x12_;
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x2_, x4_, 170);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x8_, x7_, 255);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x9_, x3_);
    x0_ = x9_;
    x0_.q[0] = x9_.q[1];
    R(4) -= 8; STS64(R(4), 0xa42fadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_PSHUFD(&x0_, x9_, 85);
    R(4) -= 8; STS64(R(4), 0xa42fbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0xa42fc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_UNPCKLPS(&x0_, x6_);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_UNPCKLPS(&x6_, XLDS((R(4)+0x60ull), 16));
    x_UNPCKLPS(&x7_, x8_);
    x0_.q[1] = x7_.q[0];
    XST((R(15)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKLPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x6_.q[0] = x0_.q[1];
    XSTS((R(4)+0x20ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0xa43000ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a31070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x8_, x6_, 255);
    x2_ = XLD((R(0)), 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_MULPS(&x0_, x10_);
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x11_);
    x_PSHUFD(&x9_, x2_, 0);
    x_MULPS(&x9_, x12_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x9_, x1_);
    x0_ = x9_;
    x0_.q[0] = x9_.q[1];
    R(4) -= 8; STS64(R(4), 0xa43039ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_PSHUFD(&x0_, x9_, 85);
    R(4) -= 8; STS64(R(4), 0xa43047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0xa43053ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_UNPCKLPS(&x0_, x6_);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x_UNPCKHPS(&x6_, XLDS((R(4)+0x40ull), 16));
    x_UNPCKLPS(&x7_, x8_);
    x0_.q[1] = x7_.q[0];
    XST((R(15)), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_UNPCKHPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x6_.q[1] = x0_.q[0];
    XSTS((R(4)+0x20ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0xa4308bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a31070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x10_;
    x3_ = XLD((R(0)), 16);
    x_PSHUFD(&x0_, x3_, 170);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x2_, x0_);
    x9_ = x12_;
    x0_ = x11_;
    x_PSHUFD(&x8_, x6_, 255);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x9_, x2_);
    x0_ = x9_;
    x0_.q[0] = x9_.q[1];
    R(4) -= 8; STS64(R(4), 0xa430cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_PSHUFD(&x0_, x9_, 85);
    R(4) -= 8; STS64(R(4), 0xa430dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0xa430e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_UNPCKLPS(&x0_, x6_);
    R(2) = (R(4)+0x20ull);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x_UNPCKHPS(&x6_, XLDS((R(4)+0x60ull), 16));
    x_UNPCKLPS(&x7_, x8_);
    x0_.q[1] = x7_.q[0];
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKHPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x6_.q[0] = x0_.q[1];
    XSTS((R(4)+0x20ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0xa43120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a31070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x8_, x6_, 255);
    x2_ = XLD((R(0)), 16);
    x_PSHUFD(&x0_, x2_, 85);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x10_, x1_);
    x_ADDPS(&x11_, x10_);
    x_ADDPS(&x12_, x11_);
    x0_ = x12_;
    x0_.q[0] = x12_.q[1];
    R(4) -= 8; STS64(R(4), 0xa43159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_PSHUFD(&x0_, x12_, 85);
    R(4) -= 8; STS64(R(4), 0xa43167ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0xa43173ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS(0x1f6f200ull, 16);
    x10_ = XLDS(0x1f703c0ull, 16);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLDS(0x1f6f6c0ull, 16);
    x_UNPCKLPS(&x7_, x8_);
    x8_ = XLDS(0x1f6f190ull, 16);
    x0_.q[1] = x7_.q[0];
    XST((R(15)+0x20ull), x0_, 16);
    goto L_a431a4;
L_a431a4:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa431afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a42e04; }
    goto L_a431b5;
L_a431b5:
    x15_ = XLDS((R(4)+0xc0ull), 16);
    x14_ = XLDS((R(4)+0xd0ull), 16);
    x13_ = XLDS((R(4)+0xe0ull), 16);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    x11_ = XLDS((R(4)+0x100ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    x7_ = XLDS((R(4)+0x140ull), 16);
    goto L_a43205;
L_a43205:
    R(15) = LDS64((R(4)+0x198ull));
    R(14) = LDS64((R(4)+0x190ull));
    R(7) = LDS64((R(4)+0x188ull));
    ST32((R(6)+0x1c0ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x180ull));
    ST32((R(6)+0x80ull), 0x0ull);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a432c1; }
    goto L_a4323f;
L_a4323f:
    x4_ = XLDS(0x1f6f340ull, 16);
    R(0) = (R(13)+0xfffffffffffffffeull);
    x5_ = XLDS(0x1f6fb10ull, 16);
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x6_ = XLDS(0x1f6fb00ull, 16);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_a43270;
L_a43270:
    x1_ = XLD((R(6)+0x4ull), 16);
    x2_ = x5_;
    x_SUBPS(&x1_, XLD((R(6)), 16));
    x_MAXPS(&x1_, x4_);
    x_RCPPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x2_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x0_, x1_);
    XST((R(6)+0x44ull), x0_, 16);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa432bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a43270; }
    goto L_a432c1;
L_a432c1:
    x6_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a432e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_a432e0:
    STS64((R(4)+0x8ull), R(3));
    R(10) = LD64((R(1)+0x48ull));
    R(11) = R(1);
    { uint64_t a_ = R(10), b_ = LD64((R(2)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a432f6;
L_a432f6:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43394; }
    goto L_a43302;
L_a43302:
    R(3) = LD64((R(1)+0x38ull));
    R(8) = LD64((R(2)+0x38ull));
    R(1) = (R(3)+0x8ull);
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_a43320;
L_a43320:
    x0_ = XLD((R(3)+R(8)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_P(&F)) { goto L_a433b7; }
    goto L_a43330;
L_a43330:
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a43336;
L_a43336:
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a433b7; }
    goto L_a43342;
L_a43342:
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a43344;
L_a43344:
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a433b7; }
    goto L_a4334f;
L_a4334f:
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a43351;
L_a43351:
    x0_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a433b7; }
    goto L_a4335d;
L_a4335d:
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a4335f;
L_a4335f:
    x0_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x14ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a433b7; }
    goto L_a4336b;
L_a4336b:
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a4336d;
L_a4336d:
    x0_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x18ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_a433b7; }
    goto L_a43379;
L_a43379:
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a4337b;
L_a4337b:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a43384;
L_a43384:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa43392ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_a43320; }
    goto L_a43394;
L_a43394:
    R(0) = (uint32_t)(LD32((R(2)+0x58ull)));
    { uint64_t a_ = LD32((R(11)+0x58ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a4339d;
L_a4339d:
    R(0) = (uint32_t)(LD32((R(2)+0x5cull)));
    { uint64_t a_ = LD32((R(11)+0x5cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a433a6;
L_a433a6:
    R(0) = (uint32_t)(LD32((R(2)+0x60ull)));
    { uint64_t a_ = LD32((R(11)+0x60ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a433b7; }
    goto L_a433af;
L_a433af:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_a433b7:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_a433c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a433c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    XSTS((R(4)+0x50ull), x8_, 16);
    R(1) = (uint32_t)(LD32((R(1)+0x1c0ull)));
    R(3) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x20ull), x11_, 16);
    R(15) = R(8);
    R(14) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a4341e; }
    goto L_a433f2;
L_a433f2:
    x1_ = XLD((R(8)), 16);
    goto L_a43400;
L_a43400:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(7)+R(0)*4+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4341e; }
    goto L_a43418;
L_a43418:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xa4341cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_a43400; }
    goto L_a4341e;
L_a4341e:
    x0_ = XLDS(0x1f70500ull, 16);
    x_XORPS(&x11_, x11_);
    XST((R(2)), x0_, 16);
    x_XORPS(&x8_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x1c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a4363f; }
    goto L_a4343e;
L_a4343e:
    STS64((R(4)+0xc0ull), R(12));
    R(12) = (uint32_t)(LD32(0x213e4acull));
    STS64((R(4)+0x80ull), R(13));
    R(13) = LD64((c->gsbase+(0x58ull)));
    STS64((R(4)+0xb0ull), R(5));
    STS64((R(4)+0xb8ull), R(6));
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    R(8) = (uint32_t)(0x10ull);
    goto L_a43490;
L_a43490:
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a435ec; }
    goto L_a4349d;
L_a4349d:
    x1_ = XLD((R(15)), 16);
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    x0_ = XLD((R(7)+R(0)*4+0x40ull), 4);
    x9_ = XLD((R(7)+R(0)*4), 4);
    R(5) = LD64((R(13)+R(12)*8));
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_XORPS(&x0_, x0_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x9_, x9_, 0);
    x2_ = XLD((R(7)+R(2)*4+0x80ull), 4);
    x10_ = XLD((R(7)+R(2)*4+0x40ull), 4);
    x6_ = XLD((R(7)+R(2)*4), 4);
    R(0) = (uint32_t)(LD32((R(6)+R(5))));
    { uint64_t a_ = LD32(0x21cf278ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_MINPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x1_, XLDS(0x1f6fe30ull, 16));
    x_CVTTPS2DQ(&x7_, x1_);
    x0_ = x7_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_POR(&x7_, x0_);
    x0_ = x7_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(8)); x0_ = t_; }
    x_POR(&x7_, x0_);
    if (CC_G(&F)) { goto L_a43644; }
    goto L_a4352f;
L_a4352f:
    R(0) = (uint32_t)(LD32((R(6)+R(5))));
    { uint64_t a_ = LD32(0x21cf290ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a4367e; }
    goto L_a4353e;
L_a4353e:
    x3_ = x6_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PUNPCKLBW(&x3_, x11_);
    x2_ = x9_;
    x_PUNPCKHBW(&x6_, x11_);
    x0_ = x7_;
    x_PUNPCKLBW(&x0_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_PUNPCKLBW(&x2_, x11_);
    x_PSUBW(&x3_, x2_);
    x_PUNPCKHBW(&x9_, x11_);
    x_PMULLW(&x3_, x0_);
    x_PSUBW(&x6_, x9_);
    x0_ = x8_;
    x_PUNPCKHBW(&x7_, x11_);
    x_PAND(&x8_, XLD((R(14)), 16));
    x_PMULLW(&x6_, x7_);
    R(8) = (uint32_t)(0x10ull);
    x_PADDW(&x3_, XLD(0x21cf280ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(8)); x3_ = t_; }
    x_PADDW(&x3_, x2_);
    x_PADDW(&x6_, XLD(0x21cf280ull, 16));
    x_PAND(&x3_, XLD(0x21cf2a0ull, 16));
    { XMM t_ = x6_; x_PSRAW(&t_, immx(8)); x6_ = t_; }
    x_PADDW(&x6_, x9_);
    x_PAND(&x6_, XLD(0x21cf2a0ull, 16));
    x_PACKUSWB(&x3_, x6_);
    x_PANDN(&x0_, x3_);
    x_POR(&x0_, x8_);
    XST((R(14)), x0_, 16);
    x8_ = XLD((R(15)), 16);
    x_CMPPS(&x8_, x10_, 1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x1c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xa435e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_a43490; }
    goto L_a435ec;
L_a435ec:
    x9_ = XLDS((R(4)+0x40ull), 16);
    R(0) = R(14);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(5) = LDS64((R(4)+0xb0ull));
    R(6) = LDS64((R(4)+0xb8ull));
    x10_ = XLDS((R(4)+0x30ull), 16);
    R(12) = LDS64((R(4)+0xc0ull));
    R(13) = LDS64((R(4)+0x80ull));
    goto L_a43625;
L_a43625:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_a4363f:
    R(0) = R(14);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xa43642ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_a43625;
L_a43644:
    R(1) = 0x21cf278ull;
    R(4) -= 8; STS64(R(4), 0xa43650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cf278ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xa43657ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_a4352f; }
    goto L_a4365d;
L_a4365d:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21cf278ull;
    XST(0x21cf280ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa43679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xa43679ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_a4352f;
L_a4367e:
    R(1) = 0x21cf290ull;
    R(4) -= 8; STS64(R(4), 0xa4368aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cf290ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xa43691ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_a4353e; }
    goto L_a43697;
L_a43697:
    x0_ = XLDS(0x1f6f210ull, 16);
    R(1) = 0x21cf290ull;
    XST(0x21cf2a0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa436b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0xa436b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_a4353e;
}

void F_a436c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_a436c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(1) = (uint32_t)(LD32((R(1)+0x1c0ull)));
    R(3) = (uint32_t)(0x1ull);
    R(5) = R(8);
    R(6) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a4371e; }
    goto L_a436f1;
L_a436f1:
    x1_ = XLD((R(8)), 16);
    goto L_a43700;
L_a43700:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(7)+R(0)*4+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4371e; }
    goto L_a43718;
L_a43718:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa4371cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a43700; }
    goto L_a4371e;
L_a4371e:
    x0_ = XLDS(0x1f70500ull, 16);
    x_XORPS(&x7_, x7_);
    XST((R(2)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x1c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a4380f; }
    goto L_a43739;
L_a43739:
    XSTS((R(4)+0x50ull), x6_, 16);
    goto L_a43740;
L_a43740:
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a437ea; }
    goto L_a4374c;
L_a4374c:
    x1_ = XLD((R(5)), 16);
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    x0_ = XLD((R(7)+R(0)*4+0x40ull), 4);
    R(9) = (R(4)+0x20ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (R(4)+0x30ull);
    x_SUBPS(&x1_, x0_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x6_ = XLD((R(7)+R(8)*4+0x40ull), 4);
    x_MAXPS(&x2_, x1_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(7)+R(8)*4+0x80ull), 4);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MINPS(&x0_, x2_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x20ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xa437bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_a31720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x0_ = x7_;
    x_PAND(&x7_, XLD((R(6)), 16));
    x_PANDN(&x0_, XLD((R(0)), 16));
    x_POR(&x0_, x7_);
    XST((R(6)), x0_, 16);
    x7_ = XLD((R(5)), 16);
    x_CMPPS(&x7_, x6_, 1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x1c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa437e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a43740; }
    goto L_a437ea;
L_a437ea:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(0) = R(6);
    goto L_a437f2;
L_a437f2:
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
L_a4380f:
    R(0) = R(6);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa43812ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a437f2;
}

void F_a43820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_a43820:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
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
    R(5) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a438ec; }
    goto L_a43855;
L_a43855:
    R(13) = 0x6db6db6db6db6db7ull;
    goto L_a43860;
L_a43860:
    R(8) = R(5);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a43964; }
    goto L_a4386c;
L_a4386c:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(4)+0x30ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xa4387dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a43be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(15) = LDS64((R(4)+0x30ull));
    R(1) = R(6);
    R(14) = LDS64((R(4)+0x38ull));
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
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(5);
    R(8) = R(6);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a438cc; }
    goto L_a438bc;
L_a438bc:
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa438c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a43820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(7) = R(14);
    goto L_a438da;
L_a438cc:
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa438d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a43820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(5) = R(15);
    goto L_a438da;
L_a438da:
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x39cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa438e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a43860; }
    goto L_a438ec;
L_a438ec:
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43bb9; }
    goto L_a438f5;
L_a438f5:
    R(3) = (R(7)+0x1cull);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43bb9; }
    goto L_a43902;
L_a43902:
    R(14) = (uint32_t)(0x1cull);
    XSTS((R(4)+0x60ull), x6_, 16);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    XSTS((R(4)+0x50ull), x7_, 16);
    goto L_a43920;
L_a43920:
    x6_ = XLD((R(3)), 16);
    R(2) = R(3);
    R(6) = (uint32_t)(LD32((R(3)+0x18ull)));
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x7_ = XLD((R(3)+0x10ull), 8);
    if (CC_BE(&F)) { goto L_a43b60; }
    goto L_a4393b;
L_a4393b:
    R(8) = (R(3)+0xffffffffffffffe4ull);
    R(1) = R(3);
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(7);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa43954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    XST((R(7)), x6_, 16);
    XST((R(7)+0x10ull), x7_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(6));
    goto L_a43ba2;
L_a43964:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(14) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    R(10) = R(14);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a43abc; }
    goto L_a43981;
L_a43981:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(6) = (R(14)+0xffffffffffffffffull);
    STS64((R(4)+0xa0ull), R(12));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_a439a0;
L_a439a0:
    x3_ = XLD((R(11)+0xffffffffffffffe4ull), 16);
    R(11) = (R(11)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x4_ = XLD((R(11)+0x10ull), 8);
    R(9) = R(10);
    R(15) = (uint32_t)(LD32((R(11)+0x18ull)));
    R(2) = R(10);
    XSTS((R(4)+0x30ull), x3_, 16);
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a43a1a; }
    goto L_a439c6;
L_a439c6:
    goto L_a439d0;
L_a439d0:
    R(1) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(7)+0x38ull), 4)).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(9) = R(2);
    x0_ = XLD((R(0)+R(7)), 16);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa43a18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a439d0; }
    goto L_a43a1a;
L_a43a1a:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a43a4e; }
    goto L_a43a1f;
L_a43a1f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a43a4e; }
    goto L_a43a25;
L_a43a25:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(7)+0xffffffffffffffe4ull), 16);
    R(9) = (R(14)+0xffffffffffffffffull);
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0xfffffffffffffff4ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0xfffffffffffffffcull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a43a4e;
L_a43a4e:
    R(2) = (R(9)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a43a98; }
    goto L_a43a5a;
L_a43a5a:
    x2_ = XLDS((R(4)+0x30ull), 4);
    goto L_a43a60;
L_a43a60:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(7)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a43a98; }
    goto L_a43a6a;
L_a43a6a:
    x0_ = XLD((R(0)+R(7)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(9) = R(2);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XST((R(1)+R(7)), x0_, 16);
    x1_ = XLD((R(0)+R(7)+0x10ull), 8);
    XST((R(1)+R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(7)+0x18ull)));
    ST32((R(1)+R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa43a96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a43a60; }
    goto L_a43a98;
L_a43a98:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(7)), x3_, 16);
    XST((R(0)+R(7)+0x10ull), x4_, 8);
    ST32((R(0)+R(7)+0x18ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa43aaeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a439a0; }
    goto L_a43ab4;
L_a43ab4:
    R(12) = LDS64((R(4)+0xa0ull));
    goto L_a43abc;
L_a43abc:
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a43bb9; }
    goto L_a43ac6;
L_a43ac6:
    R(6) = (R(5)+0xffffffffffffffe4ull);
    R(5) = 0x2492492492492493ull;
    goto L_a43ae0;
L_a43ae0:
    R(0) = R(5);
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a43b4a; }
    goto L_a43af9;
L_a43af9:
    x0_ = XLD((R(6)), 16);
    R(9) = (R(4)+0x30ull);
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    x1_ = XLD((R(6)+0x10ull), 8);
    R(8) = R(6);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x40ull), x1_, 8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    x0_ = XLD((R(7)), 16);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 8);
    XST((R(6)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xa43b4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a440b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a43b4a;
L_a43b4a:
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = R(6);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa43b5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a43ae0; }
    goto L_a43b5e;
L_a43b5e:
    goto L_a43bb9;
L_a43b60:
    x0_ = XLD((R(3)+0xffffffffffffffe4ull), 4);
    R(1) = (R(3)+0xffffffffffffffe4ull);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a43b97; }
    goto L_a43b6e;
L_a43b6e:
    goto L_a43b70;
L_a43b70:
    x0_ = XLD((R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(1);
    x0_ = XLD((R(1)+0xffffffffffffffe4ull), 4);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa43b95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a43b70; }
    goto L_a43b97;
L_a43b97:
    XST((R(2)), x6_, 16);
    XST((R(2)+0x10ull), x7_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(6));
    goto L_a43ba2;
L_a43ba2:
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa43ba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a43920; }
    goto L_a43baf;
L_a43baf:
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    goto L_a43bb9;
L_a43bb9:
    R(11) = (R(4)+0x70ull);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_a43be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a43be0:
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
    R(15) = R(1);
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = 0x6db6db6db6db6db7ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(14) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = (R(8)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a43c8b; }
    goto L_a43c3b;
L_a43c3b:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(3) = (R(10)+R(2));
    R(8) = (R(11)+R(2));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xa43c5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a441f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    R(8) = (R(10)+R(7));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xa43c6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a441f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(6)+0xffffffffffffffe4ull);
    R(1) = (R(6)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(6)+0xffffffffffffffe4ull);
    R(4) -= 8; STS64(R(4), 0xa43c83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a441f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = R(2);
    R(1) = R(3);
    goto L_a43c8f;
L_a43c8b:
    { uint64_t a_ = R(8), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_a43c8f;
L_a43c8f:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xa43c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a441f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(7)+0x1cull);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a43cbf; }
    goto L_a43ca0;
L_a43ca0:
    x0_ = XLD((R(7)+0xffffffffffffffe4ull), 4);
    R(0) = (R(7)+0xffffffffffffffe4ull);
    x1_ = XLD((R(7)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43cbf; }
    goto L_a43cb2;
L_a43cb2:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43cbf; }
    goto L_a43cb7;
L_a43cb7:
    R(7) = R(0);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43cbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43ca0; }
    goto L_a43cbf;
L_a43cbf:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a43ce7; }
    goto L_a43cc4;
L_a43cc4:
    x1_ = XLD((R(7)), 4);
    goto L_a43cd0;
L_a43cd0:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43ce7; }
    goto L_a43cd9;
L_a43cd9:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43ce7; }
    goto L_a43cde;
L_a43cde:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43ce5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43cd0; }
    goto L_a43ce7;
L_a43ce7:
    R(8) = R(2);
    R(11) = R(7);
    goto L_a43cf0;
L_a43cf0:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a43ed7; }
    goto L_a43cf9;
L_a43cf9:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1bull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a43e80; }
    goto L_a43d0d;
L_a43d0d:
    R(9) = (R(8)+0x38ull);
    goto L_a43d11;
L_a43d11:
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(8)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43d63; }
    goto L_a43d1f;
L_a43d1f:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43ed7; }
    goto L_a43d28;
L_a43d28:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43d5f; }
    goto L_a43d2d;
L_a43d2d:
    x0_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(2)+0x10ull), 8);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a43d5f;
L_a43d5f:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a43d63;
L_a43d63:
    x1_ = XLD((R(9)+0xffffffffffffffe4ull), 4);
    R(10) = (R(9)+0xffffffffffffffe4ull);
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43dba; }
    goto L_a43d76;
L_a43d76:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43fc1; }
    goto L_a43d7f;
L_a43d7f:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43db6; }
    goto L_a43d84;
L_a43d84:
    x0_ = XLD((R(10)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(2)+0x10ull), 8);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x3_, 16);
    XST((R(10)+0x10ull), x2_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a43db6;
L_a43db6:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a43dba;
L_a43dba:
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(9)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43e0c; }
    goto L_a43dc8;
L_a43dc8:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43fc9; }
    goto L_a43dd1;
L_a43dd1:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43e08; }
    goto L_a43dd6;
L_a43dd6:
    x0_ = XLD((R(9)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(2)+0x10ull), 8);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 8);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a43e08;
L_a43e08:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a43e0c;
L_a43e0c:
    x1_ = XLD((R(9)+0x1cull), 4);
    R(10) = (R(9)+0x1cull);
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43e63; }
    goto L_a43e1f;
L_a43e1f:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43fc1; }
    goto L_a43e28;
L_a43e28:
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43e5f; }
    goto L_a43e2d;
L_a43e2d:
    x0_ = XLD((R(10)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(2)+0x10ull), 8);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(10)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)), x3_, 16);
    XST((R(10)+0x10ull), x2_, 8);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a43e5f;
L_a43e5f:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a43e63;
L_a43e63:
    { uint64_t a_ = R(8), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(6)+0xffffffffffffffacull);
    { uint64_t a_ = R(9), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43e72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43d11; }
    goto L_a43e78;
L_a43e78:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a43ed7; }
    goto L_a43e7d;
L_a43e7d:
    goto L_a43e80;
L_a43e80:
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(8)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43ece; }
    goto L_a43e8e;
L_a43e8e:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43ed7; }
    goto L_a43e93;
L_a43e93:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43eca; }
    goto L_a43e98;
L_a43e98:
    x0_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(2)+0x18ull)));
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(2)+0x10ull), 8);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a43eca;
L_a43eca:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a43ece;
L_a43ece:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43ed5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43e80; }
    goto L_a43ed7;
L_a43ed7:
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a43f3e; }
    goto L_a43edc;
L_a43edc:
    R(9) = (R(11)+0xffffffffffffffe4ull);
    goto L_a43ee0;
L_a43ee0:
    x0_ = XLD((R(9)), 4);
    x1_ = XLD((R(7)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a43f2e; }
    goto L_a43eee;
L_a43eee:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a43f3b; }
    goto L_a43ef3;
L_a43ef3:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43f2e; }
    goto L_a43efc;
L_a43efc:
    x0_ = XLD((R(9)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x3_ = XLD((R(7)), 16);
    x2_ = XLD((R(7)+0x10ull), 8);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 8);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 8);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a43f2e;
L_a43f2e:
    { uint64_t a_ = R(11), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43f39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43ee0; }
    goto L_a43f3b;
L_a43f3b:
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_a43f3e;
L_a43f3e:
    if (CC_NE(&F)) { goto L_a43fd1; }
    goto L_a43f44;
L_a43f44:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4408c; }
    goto L_a43f4d;
L_a43f4d:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a43f7e; }
    goto L_a43f52;
L_a43f52:
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x3_ = XLD((R(7)), 16);
    x2_ = XLD((R(7)+0x10ull), 8);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)), x3_, 16);
    XST((R(2)+0x10ull), x2_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a43f7e;
L_a43f7e:
    x0_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(7)), 16);
    x2_ = XLD((R(7)+0x10ull), 8);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 8);
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43fbcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43cf0;
L_a43fc1:
    R(8) = R(10);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43fc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43ed7;
L_a43fc9:
    R(8) = R(9);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa43fccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43ed7;
L_a43fd1:
    { uint64_t a_ = R(11), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4404b; }
    goto L_a43fda;
L_a43fda:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44015; }
    goto L_a43fe3;
L_a43fe3:
    x0_ = XLD((R(7)), 16);
    R(1) = (uint32_t)(LD32((R(11)+0x18ull)));
    x3_ = XLD((R(11)), 16);
    x2_ = XLD((R(11)+0x10ull), 8);
    XST((R(11)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 8);
    XST((R(11)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(7)), x3_, 16);
    XST((R(7)+0x10ull), x2_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a44015;
L_a44015:
    x0_ = XLD((R(2)+0xffffffffffffffe4ull), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(7)), 16);
    x2_ = XLD((R(7)+0x10ull), 8);
    XST((R(7)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(7)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)), x3_, 16);
    XST((R(2)+0x10ull), x2_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa44046ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43cf0;
L_a4404b:
    x3_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(LD32((R(8)+0x18ull)));
    x2_ = XLD((R(8)+0x10ull), 8);
    x0_ = XLD((R(11)), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(11)+0x10ull), 8);
    XST((R(8)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(11)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(11)), x3_, 16);
    XST((R(11)+0x10ull), x2_, 8);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa44087ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a43cf0;
L_a4408c:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(15);
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    ST64((R(15)), R(7));
    ST64((R(15)+0x8ull), R(2));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a440b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a440b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(3) = (R(8)+0xffffffffffffffffull);
    R(11) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(10) = R(1);
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a44126; }
    goto L_a440d4;
L_a440d4:
    R(1) = (R(2)+R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(10)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(10)+0x38ull), 4)).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(11) = R(2);
    x0_ = XLD((R(0)+R(10)), 16);
    XST((R(1)+R(10)), x0_, 16);
    x1_ = XLD((R(0)+R(10)+0x10ull), 8);
    XST((R(1)+R(10)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(10)+0x18ull)));
    ST32((R(1)+R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa44124ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a440d4; }
    goto L_a44126;
L_a44126:
    if (CC_NE(&F)) { goto L_a4415d; }
    goto L_a44128;
L_a44128:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4415d; }
    goto L_a4412e;
L_a4412e:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(10)+0xffffffffffffffe4ull), 16);
    R(11) = (R(8)+0xffffffffffffffffull);
    XST((R(1)+R(10)), x0_, 16);
    x1_ = XLD((R(0)+R(10)+0xfffffffffffffff4ull), 8);
    XST((R(1)+R(10)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(10)+0xfffffffffffffffcull)));
    ST32((R(1)+R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a4415d;
L_a4415d:
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a441b5; }
    goto L_a44162;
L_a44162:
    goto L_a44170;
L_a44170:
    x0_ = XLD((R(9)), 4);
    R(2) = (R(11)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(10)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a441b5; }
    goto L_a44187;
L_a44187:
    x0_ = XLD((R(0)+R(10)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(11) = R(2);
    XST((R(1)+R(10)), x0_, 16);
    x1_ = XLD((R(0)+R(10)+0x10ull), 8);
    XST((R(1)+R(10)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(10)+0x18ull)));
    ST32((R(1)+R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa441b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a44170; }
    goto L_a441b5;
L_a441b5:
    x0_ = XLD((R(9)), 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(1)+R(10)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 8);
    XST((R(1)+R(10)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(1)+R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a441f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a441f0:
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a44227; }
    goto L_a441f9;
L_a441f9:
    x0_ = XLD((R(1)), 16);
    R(9) = (uint32_t)(LD32((R(2)+0x18ull)));
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(2)+0x10ull), 8);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x3_, 16);
    XST((R(1)+0x10ull), x2_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(9));
    goto L_a44227;
L_a44227:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a4428f; }
    goto L_a44231;
L_a44231:
    x0_ = XLD((R(2)), 16);
    R(9) = (uint32_t)(LD32((R(8)+0x18ull)));
    x2_ = XLD((R(8)), 16);
    x3_ = XLD((R(8)+0x10ull), 8);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(8)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x3_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a4428f; }
    goto L_a4426d;
L_a4426d:
    x0_ = XLD((R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x2_, 16);
    XST((R(1)+0x10ull), x3_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(9));
    goto L_a4428f;
L_a4428f:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a44290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a44290:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6f390ull, 16);
    R(9) = 0x1e4a4f0ull;
    x2_ = XLDS(0x1f6f830ull, 16);
    R(8) = R(1);
    x3_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x_MAXPS(&x3_, x1_);
    XSTS((R(4)+0x70ull), x6_, 16);
    x_MINPS(&x3_, x2_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLDS(0x1f6f110ull, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x9_ = XLDS(0x1f6f190ull, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    x10_ = XLD((R(2)), 16);
    x_MAXPS(&x10_, x1_);
    x_MAXPS(&x4_, x1_);
    x_MINPS(&x10_, x2_);
    x_MINPS(&x4_, x2_);
    x2_ = XLDS(0x1f6fe30ull, 16);
    x0_ = x10_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(20)); x0_ = t_; }
    x_XORPS(&x1_, x1_);
    x_MAXPS(&x1_, XLD((R(2)+0x30ull), 16));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(20)); x0_ = t_; }
    XSTS((R(4)), x0_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(12)); x3_ = t_; }
    x_PAND(&x3_, x8_);
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x24ull)));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x2cull)));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(20)); x0_ = t_; }
    XSTS((R(4)+0x10ull), x0_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x4ull)));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xcull)));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    x5_ = XLDS((R(4)), 16);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_MINPS(&x0_, x1_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x14ull)));
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f250ull, 16);
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    x_POR(&x3_, x0_);
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x18ull)));
    x_PMADDWD(&x5_, x3_);
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x1cull)));
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS(0x1f6f200ull, 16);
    x_ADDPS(&x7_, x2_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    R(0) = R(8);
    x3_ = XLDS((R(4)+0x10ull), 16);
    { XMM t_ = x4_; x_PSRLD(&t_, immx(12)); x4_ = t_; }
    x_PAND(&x4_, x8_);
    { XMM t_ = x10_; x_PSRLD(&t_, immx(12)); x10_ = t_; }
    x_POR(&x4_, x0_);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(16)); x5_ = t_; }
    x_PMADDWD(&x3_, x4_);
    x_PAND(&x10_, x8_);
    x4_ = XLDS(0x1f703c0ull, 16);
    x_POR(&x10_, x0_);
    x_PMADDWD(&x1_, x10_);
    x0_ = x9_;
    x10_ = XLDS((R(4)+0x30ull), 16);
    x_CVTTPS2DQ(&x2_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(16)); x1_ = t_; }
    x_PAND(&x1_, x8_);
    { XMM t_ = x5_; x_PSLLD(&t_, immx(8)); x5_ = t_; }
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_PANDN(&x0_, x1_);
    x1_ = x6_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(16)); x3_ = t_; }
    x_PAND(&x9_, x5_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(16)); x3_ = t_; }
    x_POR(&x0_, x9_);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(24)); x2_ = t_; }
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_PANDN(&x1_, x0_);
    x_PAND(&x6_, x3_);
    x0_ = x4_;
    x_POR(&x1_, x6_);
    x_PAND(&x4_, x2_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_PANDN(&x0_, x1_);
    x_POR(&x0_, x4_);
    XST((R(8)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_a44510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a44510:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32(0x213e4acull));
    R(6) = R(1);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(7));
    R(7) = R(2);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(5) = (uint32_t)(0x10ull);
    R(3) = LD64((R(0)+R(8)*8));
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cf2b8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a4482d; }
    goto L_a44561;
L_a44561:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cf2d0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a44865; }
    goto L_a44570;
L_a44570:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cf2f0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a4489d; }
    goto L_a4457f;
L_a4457f:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cf310ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a448d5; }
    goto L_a4458e;
L_a4458e:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cf330ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a4490d; }
    goto L_a4459d;
L_a4459d:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cf350ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a44945; }
    goto L_a445ac;
L_a445ac:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cf370ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0xe8ull));
    R(3) = LDS64((R(4)+0xe0ull));
    if (CC_G(&F)) { goto L_a4497d; }
    goto L_a445cb;
L_a445cb:
    x14_ = XLD((R(7)), 16);
    x_XORPS(&x5_, x5_);
    x_MAXPS(&x14_, x5_);
    XST((R(7)), x14_, 16);
    x15_ = XLD(0x21cf360ull, 16);
    R(7) = LDS64((R(4)+0xf0ull));
    x_CMPPS(&x15_, x14_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x15_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4469b; }
    goto L_a445fb;
L_a445fb:
    x_MAXPS(&x14_, XLDS(0x1f6f390ull, 16));
    R(2) = 0x1e4a4f0ull;
    x_MINPS(&x14_, XLDS(0x1f6f830ull, 16));
    x0_ = x14_;
    { XMM t_ = x14_; x_PSRLD(&t_, immx(12)); x14_ = t_; }
    x_PAND(&x14_, XLDS(0x1f6f110ull, 16));
    x_POR(&x14_, XLDS(0x1f6f250ull, 16));
    { XMM t_ = x0_; x_PSRLD(&t_, immx(20)); x0_ = t_; }
    XSTS((R(4)+0x20ull), x0_, 16);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x24ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x2cull)));
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4+0xfffffffffffff1c0ull)));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_PMADDWD(&x0_, x14_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULPS(&x0_, XLDS(0x1f6f3e0ull, 16));
    goto L_a44812;
L_a4469b:
    XSTS((R(4)+0xc0ull), x6_, 16);
    x_XORPS(&x2_, x2_);
    XSTS((R(4)+0xb0ull), x7_, 16);
    x4_ = x14_;
    x_SUBPS(&x4_, XLD(0x21cf340ull, 16));
    XSTS((R(4)+0xa0ull), x8_, 16);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)+0x90ull), x9_, 16);
    x7_ = x14_;
    XSTS((R(4)+0x80ull), x10_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_CMPPS(&x3_, x4_, 1);
    x_CMPPS(&x4_, x2_, 1);
    x_PSUBD(&x4_, x3_);
    { XMM t_ = x15_; x_PSRAD(&t_, immx(31)); x15_ = t_; }
    x_CVTDQ2PS(&x2_, x4_);
    XSTS((R(4)+0x50ull), x13_, 16);
    x12_ = x15_;
    x_ANDPS(&x12_, XLD(0x21cf380ull, 16));
    x0_ = x15_;
    x_ANDNPS(&x0_, XLD(0x21cf300ull, 16));
    x13_ = x14_;
    x_MULPS(&x13_, XLD(0x21cf2c0ull, 16));
    x_ORPS(&x12_, x0_);
    x_MAXPS(&x5_, x2_);
    x10_ = x12_;
    x_PSHUFD(&x1_, x12_, 255);
    x_PSHUFD(&x0_, x14_, 255);
    XSTS((R(4)+0x20ull), x5_, 16);
    x10_.q[0] = x12_.q[1];
    x7_.q[0] = x14_.q[1];
    x_PSHUFD(&x9_, x12_, 85);
    x_PSHUFD(&x6_, x14_, 85);
    R(4) -= 8; STS64(R(4), 0xa44762ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x1_ = x10_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xa44772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x1_ = x9_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa44781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x1_ = x12_;
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0xa44791ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MINPS(&x11_, XLDS((R(4)+0x20ull), 16));
    x12_ = XLDS((R(4)+0x60ull), 16);
    x2_ = x15_;
    x_ANDPS(&x2_, XLD(0x21cf360ull, 16));
    x1_ = x15_;
    x_ANDNPS(&x1_, XLD(0x21cf2e0ull, 16));
    x_ANDNPS(&x15_, XLD(0x21cf320ull, 16));
    x_ORPS(&x2_, x1_);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x_UNPCKLPS(&x7_, x8_);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x0_.q[1] = x7_.q[0];
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x15_);
    x_SUBPS(&x0_, x13_);
    x_MULPS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x50ull), 16);
    goto L_a44812;
L_a44812:
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(0) = R(6);
    x15_ = XLDS((R(4)+0x30ull), 16);
    XST((R(6)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_a4482d:
    R(1) = 0x21cf2b8ull;
    R(4) -= 8; STS64(R(4), 0xa44839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21cf2b8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44840ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a44561; }
    goto L_a44846;
L_a44846:
    x0_ = XLDS(0x1f6fc30ull, 16);
    R(1) = 0x21cf2b8ull;
    XST(0x21cf2c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa44860ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44860ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a44561;
L_a44865:
    R(1) = 0x21cf2d0ull;
    R(4) -= 8; STS64(R(4), 0xa44871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21cf2d0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44878ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a44570; }
    goto L_a4487e;
L_a4487e:
    x0_ = XLDS(0x1f6fa10ull, 16);
    R(1) = 0x21cf2d0ull;
    XST(0x21cf2e0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa44898ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44898ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a44570;
L_a4489d:
    R(1) = 0x21cf2f0ull;
    R(4) -= 8; STS64(R(4), 0xa448a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21cf2f0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa448b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a4457f; }
    goto L_a448b6;
L_a448b6:
    x0_ = XLDS(0x1f6f610ull, 16);
    R(1) = 0x21cf2f0ull;
    XST(0x21cf300ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa448d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa448d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a4457f;
L_a448d5:
    R(1) = 0x21cf310ull;
    R(4) -= 8; STS64(R(4), 0xa448e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21cf310ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa448e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a4458e; }
    goto L_a448ee;
L_a448ee:
    x0_ = XLDS(0x1f700f0ull, 16);
    R(1) = 0x21cf310ull;
    XST(0x21cf320ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa44908ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44908ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a4458e;
L_a4490d:
    R(1) = 0x21cf330ull;
    R(4) -= 8; STS64(R(4), 0xa44919ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21cf330ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44920ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a4459d; }
    goto L_a44926;
L_a44926:
    x0_ = XLDS(0x1f6f3d0ull, 16);
    R(1) = 0x21cf330ull;
    XST(0x21cf340ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa44940ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44940ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a4459d;
L_a44945:
    R(1) = 0x21cf350ull;
    R(4) -= 8; STS64(R(4), 0xa44951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21cf350ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44958ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a445ac; }
    goto L_a4495e;
L_a4495e:
    x0_ = XLDS(0x1f6f970ull, 16);
    R(1) = 0x21cf350ull;
    XST(0x21cf360ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa44978ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44978ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a445ac;
L_a4497d:
    R(1) = 0x21cf370ull;
    R(4) -= 8; STS64(R(4), 0xa44989ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21cf370ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa44990ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a445cb; }
    goto L_a44996;
L_a44996:
    x0_ = XLDS(0x1f6f640ull, 16);
    R(1) = 0x21cf370ull;
    XST(0x21cf380ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa449b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa449b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a445cb;
}

void F_a449c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_a449c0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1f6db88ull, 4);
    R(11) = 0x1e4a690ull;
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = x1_;
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    x1_ = x5_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = x0_;
    x_ANDPS(&x7_, XLDS(0x1f6ffe0ull, 16));
    XSTS((R(4)+0x10ull), x8_, 16);
    R(0) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    XSTS((R(4)), x9_, 16);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+R(2)*4)));
    x_SUBSS(&x6_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(2)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x2_, x2_);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(1)*4)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(1)*4+0x4ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x7_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(1)*4+0x4ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(1)*4)));
    R(1) = (uint32_t)(LD32((R(11)+R(0)*4)));
    x_MINSS(&x1_, x7_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x4_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBSS(&x4_, x5_);
    x0_ = x1_;
    x8_ = x1_;
    x_MULSS(&x8_, XLDS(0x1f6de88ull, 4));
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x8_, XLDS(0x1f6df00ull, 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x8_, x1_);
    x1_ = x5_;
    x_MINSS(&x1_, x6_);
    x_ADDSS(&x8_, XLDS(0x1f6dedcull, 4));
    x9_ = x1_;
    x_MULSS(&x9_, XLDS(0x1f6de88ull, 4));
    x_MULSS(&x8_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x9_, XLDS(0x1f6df00ull, 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x9_, x1_);
    x1_ = x6_;
    x_SUBSS(&x1_, x5_);
    x_ADDSS(&x9_, XLDS(0x1f6dedcull, 4));
    x_MULSS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44ae7; }
    goto L_a44ada;
L_a44ada:
    x2_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44af4; }
    goto L_a44ae2;
L_a44ae2:
    x0_ = x1_;
    goto L_a44afc;
L_a44ae7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44af9; }
    goto L_a44af4;
L_a44af4:
    x_XORPS(&x0_, x0_);
    goto L_a44afc;
L_a44af9:
    x0_ = x4_;
    goto L_a44afc;
L_a44afc:
    x3_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44b0c; }
    goto L_a44b09;
L_a44b09:
    x_XORPS(&x2_, x3_);
    goto L_a44b0c;
L_a44b0c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44b14; }
    goto L_a44b11;
L_a44b11:
    x_XORPS(&x0_, x3_);
    goto L_a44b14;
L_a44b14:
    R(1) = (uint32_t)(LD32((R(11)+R(9)*4)));
    x_ADDSS(&x0_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44b30; }
    goto L_a44b26;
L_a44b26:
    x2_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44b3d; }
    goto L_a44b2e;
L_a44b2e:
    goto L_a44b45;
L_a44b30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44b42; }
    goto L_a44b3d;
L_a44b3d:
    x_XORPS(&x1_, x1_);
    goto L_a44b45;
L_a44b42:
    x1_ = x7_;
    goto L_a44b45;
L_a44b45:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44b4d; }
    goto L_a44b4a;
L_a44b4a:
    x_XORPS(&x2_, x3_);
    goto L_a44b4d;
L_a44b4d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44b55; }
    goto L_a44b52;
L_a44b52:
    x_XORPS(&x1_, x3_);
    goto L_a44b55;
L_a44b55:
    R(1) = (uint32_t)(LD32((R(11)+R(2)*4)));
    x_ADDSS(&x1_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44b81; }
    goto L_a44b74;
L_a44b74:
    x2_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44b8e; }
    goto L_a44b7c;
L_a44b7c:
    x1_ = x6_;
    goto L_a44b96;
L_a44b81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44b93; }
    goto L_a44b8e;
L_a44b8e:
    x_XORPS(&x1_, x1_);
    goto L_a44b96;
L_a44b93:
    x1_ = x4_;
    goto L_a44b96;
L_a44b96:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44b9e; }
    goto L_a44b9b;
L_a44b9b:
    x_XORPS(&x2_, x3_);
    goto L_a44b9e;
L_a44b9e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44ba6; }
    goto L_a44ba3;
L_a44ba3:
    x_XORPS(&x1_, x3_);
    goto L_a44ba6;
L_a44ba6:
    R(1) = (uint32_t)(LD32((R(11)+R(10)*4)));
    x_ADDSS(&x1_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44bc2; }
    goto L_a44bb8;
L_a44bb8:
    x2_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44bcf; }
    goto L_a44bc0;
L_a44bc0:
    goto L_a44bd7;
L_a44bc2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44bd4; }
    goto L_a44bcf;
L_a44bcf:
    x_XORPS(&x6_, x6_);
    goto L_a44bd7;
L_a44bd4:
    x6_ = x7_;
    goto L_a44bd7;
L_a44bd7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44bdf; }
    goto L_a44bdc;
L_a44bdc:
    x_XORPS(&x2_, x3_);
    goto L_a44bdf;
L_a44bdf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44be7; }
    goto L_a44be4;
L_a44be4:
    x_XORPS(&x6_, x3_);
    goto L_a44be7;
L_a44be7:
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x6_, x2_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x9_);
    x9_ = XLDS((R(4)), 16);
    x_ADDSS(&x0_, x1_);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_a44c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_a44c20:
    x2_ = XLDS(0x1f6db88ull, 4);
    R(9) = 0x1e4a690ull;
    x3_ = x0_;
    x1_ = x2_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x4ull)));
    x_SUBSS(&x3_, x0_);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(0)*4)));
    x_MINSS(&x1_, x3_);
    R(2) = (uint32_t)(LD32((R(9)+R(1)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x1_;
    x4_ = x1_;
    x_MULSS(&x4_, XLDS(0x1f6de88ull, 4));
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, XLDS(0x1f6df00ull, 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x4_, XLDS(0x1f6dedcull, 4));
    x_MULSS(&x4_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44cab; }
    goto L_a44ca6;
L_a44ca6:
    x1_ = x0_;
    goto L_a44cb8;
L_a44cab:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44cbb; }
    goto L_a44cb3;
L_a44cb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44cbb; }
    goto L_a44cb8;
L_a44cb8:
    x_XORPS(&x0_, x0_);
    goto L_a44cbb;
L_a44cbb:
    x2_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44ccb; }
    goto L_a44cc8;
L_a44cc8:
    x_XORPS(&x1_, x2_);
    goto L_a44ccb;
L_a44ccb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44cd3; }
    goto L_a44cd0;
L_a44cd0:
    x_XORPS(&x0_, x2_);
    goto L_a44cd3;
L_a44cd3:
    R(1) = (uint32_t)(LD32((R(9)+R(8)*4)));
    x_ADDSS(&x0_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a44cea; }
    goto L_a44ce5;
L_a44ce5:
    x1_ = x3_;
    goto L_a44cf7;
L_a44cea:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44cfa; }
    goto L_a44cf2;
L_a44cf2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44cfa; }
    goto L_a44cf7;
L_a44cf7:
    x_XORPS(&x3_, x3_);
    goto L_a44cfa;
L_a44cfa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44d02; }
    goto L_a44cff;
L_a44cff:
    x_XORPS(&x1_, x2_);
    goto L_a44d02;
L_a44d02:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a44d0a; }
    goto L_a44d07;
L_a44d07:
    x_XORPS(&x3_, x2_);
    goto L_a44d0a;
L_a44d0a:
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x0_, x3_);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_a44d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a44d20:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)), 4);
    R(0) = R(1);
    x4_ = XLD((R(8)+0xcull), 4);
    x0_ = x5_;
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(8)), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x2_ = x6_;
    x7_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x0_, x4_);
    x3_ = x7_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x10ull), x10_, 16);
    x1_ = x9_;
    x10_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)), x11_, 16);
    x11_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x8_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x0_);
    XST((R(1)), x2_, 4);
    x0_ = x9_;
    x2_ = x9_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x10_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    XST((R(1)+0x4ull), x3_, 4);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x11_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x11_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x8ull), x2_, 4);
    x_SUBSS(&x11_, x10_);
    x10_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)+0xcull), x11_, 4);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_a44e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a44e60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    XST((R(0)+0x20ull), x3_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x8_ = x3_;
    x10_ = XLD((R(8)), 4);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x4_ = x10_;
    x11_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x0_ = x11_;
    x12_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x13_, 16);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x13_ = XLD((R(8)+0xcull), 4);
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = XLD((R(2)), 4);
    x_MULSS(&x4_, x14_);
    XSTS((R(4)+0x30ull), x15_, 16);
    x15_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_a44f37; }
    goto L_a44efe;
L_a44efe:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x11_, x0_);
    x_XORPS(&x12_, x0_);
    XSTS((R(4)+0x20ull), x10_, 4);
    x_XORPS(&x13_, x0_);
    XSTS((R(4)+0x24ull), x11_, 4);
    XSTS((R(4)+0x28ull), x12_, 4);
    x_XORPS(&x4_, x0_);
    XSTS((R(4)+0x2cull), x13_, 4);
    goto L_a44f60;
L_a44f37:
    x2_ = XLD((R(8)), 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    x12_ = XLDS((R(4)+0x28ull), 4);
    x1_ = x2_;
    x11_ = XLDS((R(4)+0x24ull), 4);
    x10_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 255);
    x13_ = x1_;
    goto L_a44f60;
L_a44f60:
    x1_ = XLDS(0x1f6db48ull, 4);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_a4506b; }
    goto L_a44f71;
L_a44f71:
    XSTS((R(4)+0xc0ull), x6_, 16);
    x0_ = x4_;
    XSTS((R(4)+0xb0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0xa44f92ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0xa44f9aull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = XLDS(0x1f6db88ull, 4);
    x9_ = x6_;
    x_DIVSS(&x9_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa44fb8ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_SUBSS(&x6_, XLDS((R(4)+0xf8ull), 4));
    x8_ = x0_;
    x_MULSS(&x6_, x7_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa44fd1ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = XLD((R(3)+0x8ull), 4);
    x2_ = XLD((R(3)+0xcull), 4);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x10_, x8_);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x14_, x10_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x15_, x11_);
    x_MULSS(&x13_, x8_);
    x_ADDSS(&x1_, x12_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x15_, x9_);
    x_ADDSS(&x2_, x13_);
    x_SHUFPS(&x14_, x14_, 225);
    x_MULSS(&x1_, x9_);
    memcpy(&x14_, &x15_, 4);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x_SHUFPS(&x14_, x14_, 198);
    memcpy(&x14_, &x1_, 4);
    x_SHUFPS(&x14_, x14_, 39);
    memcpy(&x14_, &x2_, 4);
    x_SHUFPS(&x14_, x14_, 57);
    XST((R(7)), x14_, 16);
    goto L_a45075;
L_a4506b:
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xa45075ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a45075;
L_a45075:
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = R(7);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a450b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a450b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(1);
    x6_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6da9cull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x_MULSS(&x6_, x7_);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x30ull), x15_, 16);
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(2);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa45115ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa45121ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(3)+0x4ull), 4);
    x11_ = x0_;
    x_MULSS(&x6_, x7_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa45136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa45142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(3)+0x8ull), 4);
    x12_ = x0_;
    x_MULSS(&x6_, x7_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa45157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    XST((R(5)+0x77ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0xa45169ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0xe0ull));
    x13_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_a4583f; }
    goto L_a4517e;
L_a4517e:
    XSTS((R(4)+0xa0ull), x8_, 16);
    R(2) = 0x4b0000ull;
    XSTS((R(4)+0x80ull), x10_, 16);
    R(1) = (uint32_t)(LD32((R(2)+R(7)*4+0x595884ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0xa451a3ull: goto L_a451a3;
    case 0xa452c7ull: goto L_a452c7;
    case 0xa453fbull: goto L_a453fb;
    case 0xa4549dull: goto L_a4549d;
    case 0xa455c1ull: goto L_a455c1;
    case 0xa456f5ull: goto L_a456f5;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_a451a3:
    x_XORPS(&x6_, x6_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x4_ = x13_;
    x5_ = x11_;
    x3_ = x13_;
    x_MULSS(&x11_, x12_);
    x0_ = x14_;
    x_MULSS(&x0_, x6_);
    x8_ = x14_;
    x_MULSS(&x8_, x12_);
    x7_ = x12_;
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x5_, x15_);
    x2_ = x15_;
    x_MULSS(&x14_, x15_);
    x_ADDSS(&x5_, x7_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x6_);
    x_SUBSS(&x11_, x2_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x7_, x14_);
    x_SUBSS(&x8_, x2_);
    x_SUBSS(&x11_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x0_, x5_);
    x2_ = x11_;
    x_MULSS(&x3_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x4_, x1_);
    x1_ = x13_;
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x13_, x11_);
    x0_ = x9_;
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x3_, 4);
    x_MULSS(&x0_, x11_);
    x_SHUFPS(&x4_, x4_, 198);
    x_SUBSS(&x13_, x8_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x13_, x5_);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x13_, x9_);
    x_SUBSS(&x1_, x5_);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x13_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(6)), x4_, 16);
    goto L_a4582d;
L_a452c7:
    x_XORPS(&x3_, x3_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x2_ = x9_;
    x_MULSS(&x2_, x3_);
    x7_ = x11_;
    x_MULSS(&x7_, XLD((R(5)+0x77ull), 4));
    x8_ = x12_;
    x_MULSS(&x11_, x13_);
    x1_ = x13_;
    x_MULSS(&x1_, x3_);
    x10_ = x14_;
    x_MULSS(&x10_, x13_);
    x_ADDSS(&x7_, x1_);
    x9_ = x1_;
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(5)+0x77ull), 4));
    x_MULSS(&x14_, x3_);
    x_ADDSS(&x10_, x2_);
    x_ADDSS(&x9_, x3_);
    x_SUBSS(&x11_, x14_);
    x_ADDSS(&x7_, x14_);
    x_SUBSS(&x10_, x3_);
    x_SUBSS(&x9_, x0_);
    x0_ = x15_;
    x_SUBSS(&x11_, x3_);
    x_SUBSS(&x7_, x3_);
    x_MULSS(&x8_, x10_);
    x1_ = x10_;
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x7_);
    x6_ = x9_;
    x_MULSS(&x6_, x3_);
    x2_ = x12_;
    x_MULSS(&x2_, x7_);
    x5_ = x11_;
    x_MULSS(&x5_, x3_);
    x4_ = x7_;
    x_MULSS(&x4_, x3_);
    x3_ = x12_;
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x12_, x11_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x8_, x6_);
    x_SUBSS(&x12_, x1_);
    x_SUBSS(&x8_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x11_);
    x_SHUFPS(&x8_, x8_, 225);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x15_, x9_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x4_);
    x_SUBSS(&x12_, x15_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x2_, x6_);
    memcpy(&x8_, &x3_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x2_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x12_, 4);
    goto L_a45824;
L_a453fb:
    x_XORPS(&x3_, x3_);
    x1_ = x12_;
    x7_ = x12_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x7_, XLD((R(5)+0x77ull), 4));
    x2_ = x13_;
    x_MULSS(&x2_, x3_);
    x0_ = x15_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x12_, x13_);
    x10_ = x2_;
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x12_, x3_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x10_, x0_);
    x0_ = x9_;
    x9_ = x15_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x15_, x3_);
    x_SUBSS(&x10_, x3_);
    x_ADDSS(&x9_, x1_);
    x_SUBSS(&x12_, x15_);
    x_SUBSS(&x7_, x15_);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x9_, x3_);
    x_SUBSS(&x12_, x0_);
    x5_ = x7_;
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x9_, x0_);
    x2_ = x12_;
    x_MULSS(&x2_, x3_);
    x6_ = x9_;
    x_MULSS(&x6_, x3_);
    goto L_a45792;
L_a4549d:
    x_XORPS(&x6_, x6_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x4_ = x13_;
    x5_ = x11_;
    x3_ = x13_;
    x_MULSS(&x11_, x12_);
    x0_ = x14_;
    x_MULSS(&x0_, x6_);
    x8_ = x14_;
    x_MULSS(&x8_, x12_);
    x7_ = x12_;
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x5_, x15_);
    x2_ = x15_;
    x_MULSS(&x14_, x15_);
    x_ADDSS(&x5_, x7_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_SUBSS(&x11_, x2_);
    x_ADDSS(&x7_, x6_);
    x_SUBSS(&x8_, x6_);
    x_SUBSS(&x5_, x6_);
    x_SUBSS(&x11_, x6_);
    x_SUBSS(&x7_, x14_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x0_, x5_);
    x2_ = x11_;
    x_MULSS(&x3_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x4_, x1_);
    x1_ = x13_;
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x13_, x11_);
    x0_ = x9_;
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x3_, 4);
    x_MULSS(&x0_, x11_);
    x_SHUFPS(&x4_, x4_, 198);
    x_SUBSS(&x13_, x8_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x13_, x5_);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x13_, x9_);
    x_SUBSS(&x1_, x5_);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x13_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(6)), x4_, 16);
    goto L_a4582d;
L_a455c1:
    x_XORPS(&x3_, x3_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x2_ = x9_;
    x_MULSS(&x2_, x3_);
    x7_ = x11_;
    x_MULSS(&x7_, XLD((R(5)+0x77ull), 4));
    x8_ = x12_;
    x_MULSS(&x11_, x13_);
    x1_ = x13_;
    x_MULSS(&x1_, x3_);
    x10_ = x14_;
    x_MULSS(&x10_, x13_);
    x_ADDSS(&x7_, x1_);
    x9_ = x1_;
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(5)+0x77ull), 4));
    x_MULSS(&x14_, x3_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = x15_;
    x_ADDSS(&x10_, x3_);
    x_SUBSS(&x11_, x14_);
    x_SUBSS(&x7_, x14_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x10_, x2_);
    x_SUBSS(&x11_, x3_);
    x_MULSS(&x0_, x7_);
    x4_ = x7_;
    x_MULSS(&x4_, x3_);
    x6_ = x9_;
    x_MULSS(&x8_, x10_);
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x6_, x3_);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    x2_ = x12_;
    x_MULSS(&x2_, x7_);
    x5_ = x11_;
    x_MULSS(&x5_, x3_);
    x3_ = x12_;
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x12_, x11_);
    x_ADDSS(&x2_, x5_);
    x_SUBSS(&x12_, x1_);
    x_ADDSS(&x8_, x6_);
    x_SUBSS(&x8_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x11_);
    x_SHUFPS(&x8_, x8_, 225);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x15_, x9_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x4_);
    x_SUBSS(&x12_, x15_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x2_, x6_);
    memcpy(&x8_, &x3_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x2_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x12_, 4);
    goto L_a45824;
L_a456f5:
    x_XORPS(&x4_, x4_);
    x2_ = x9_;
    x1_ = x12_;
    x_MULSS(&x2_, x4_);
    x7_ = x12_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x7_, XLD((R(5)+0x77ull), 4));
    x0_ = x15_;
    x_MULSS(&x0_, x9_);
    x3_ = x13_;
    x_MULSS(&x12_, x13_);
    x9_ = x15_;
    x_MULSS(&x9_, x13_);
    x_SUBSS(&x12_, x4_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x7_, x3_);
    x10_ = x3_;
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x12_, x15_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x7_, x15_);
    x_ADDSS(&x10_, x4_);
    x_SUBSS(&x12_, x2_);
    x_SUBSS(&x9_, x4_);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x10_, x0_);
    x2_ = x12_;
    x6_ = x9_;
    x_MULSS(&x2_, x4_);
    x5_ = x7_;
    x_MULSS(&x6_, x4_);
    x1_ = x10_;
    x_MULSS(&x5_, x4_);
    x_MULSS(&x1_, x4_);
    goto L_a45792;
L_a45792:
    x8_ = x11_;
    x4_ = x11_;
    x_MULSS(&x8_, x10_);
    x3_ = x11_;
    x0_ = x14_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x11_, x12_);
    x0_ = x14_;
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x14_;
    x_MULSS(&x14_, x10_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x8_, x5_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x11_, x14_);
    x_SUBSS(&x4_, x1_);
    x_SUBSS(&x3_, x0_);
    x_SHUFPS(&x8_, x8_, 225);
    x_SUBSS(&x11_, x6_);
    memcpy(&x8_, &x4_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x3_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    x_SUBSS(&x11_, x5_);
    memcpy(&x8_, &x11_, 4);
    goto L_a45824;
L_a45824:
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(6)), x8_, 16);
    goto L_a4582d;
L_a4582d:
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    goto L_a4583f;
L_a4583f:
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xd0ull);
    R(7) = LD64((R(11)+0x28ull));
    R(0) = R(6);
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a458a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_a458a0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x0_;
    x0_ = XLDS(0x1f6e1d0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a458c5; }
    goto L_a458b9;
L_a458b9:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_a458c5;
L_a458c5:
    R(4) -= 8; STS64(R(4), 0xa458caull); c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_1cd91d4(c); r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_a458e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_a458e0:
    TAIL F_1cd9804(c); return;
}

void F_a458f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a458f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x4ull), 4);
    R(6) = 0xa458e0ull;
    x1_ = XLD((R(2)+0x8ull), 4);
    R(7) = 0x52e970ull;
    x3_ = XLD((R(2)), 4);
    x5_ = x1_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x4_ = x3_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x2_ = x3_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x8_, x8_);
    x10_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x7_ = x10_;
    x_MULSS(&x4_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x3_;
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x13_ = x0_;
    x_MULSS(&x6_, x1_);
    x14_ = x10_;
    x_MULSS(&x14_, x1_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x12_, x3_);
    x9_ = x13_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x9_, x6_);
    x1_ = x5_;
    x_MULSS(&x2_, x0_);
    x_SUBSS(&x1_, x3_);
    XSTS((R(4)+0xf0ull), x4_, 4);
    x4_ = x14_;
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x7_, x0_);
    x0_ = XLDS(0x1f6da98ull, 4);
    x_SUBSS(&x9_, x12_);
    x15_ = x1_;
    x_ADDSS(&x15_, x1_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x11_ = x4_;
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x11_, x4_);
    if (CC_BE(&F)) { goto L_a45a31; }
    goto L_a459fd;
L_a459fd:
    x_SUBSS(&x6_, x12_);
    x_ADDSS(&x7_, XLDS((R(4)+0xf0ull), 4));
    x_SUBSS(&x6_, x13_);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x6_, x10_);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a45a62; }
    goto L_a45a1e;
L_a45a1e:
    x1_ = x9_;
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0xa45a2bull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a458e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    goto L_a45a66;
L_a45a31:
    x6_ = x5_;
    x_SUBSS(&x2_, x14_);
    x_ADDSS(&x6_, x3_);
    x1_ = x3_;
    x_SUBSS(&x1_, x5_);
    x7_ = x2_;
    x_MULSS(&x2_, x4_);
    x0_ = x6_;
    x_MULSS(&x7_, x1_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x7_, x0_);
    x_SUBSS(&x6_, x2_);
    goto L_a45a62;
L_a45a62:
    x_XORPS(&x9_, x9_);
    goto L_a45a66;
L_a45a66:
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a45a70; }
    goto L_a45a6b;
L_a45a6b:
    x_XORPS(&x6_, x6_);
    goto L_a45a7e;
L_a45a70:
    x1_ = x6_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xa45a7bull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a458e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_a45a7e;
L_a45a7e:
    R(0) = 0xa458a0ull;
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a45a9f; }
    goto L_a45a8a;
L_a45a8a:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    x1_ = x15_;
    R(4) -= 8; STS64(R(4), 0xa45a9bull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a458a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    goto L_a45a9f;
L_a45a9f:
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xd0ull);
    R(6) = LD64((R(11)+0x18ull));
    x0_ = x8_;
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x28ull), x9_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a45b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a45b10:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x4_ = x2_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x2_;
    x7_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = x7_;
    x_ADDSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)), 4);
    XSTS((R(4)), x11_, 16);
    x3_ = x10_;
    x11_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x7_, x0_);
    x1_ = x11_;
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x2_, x0_);
    x8_ = x11_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x11_, x0_);
    x9_ = x10_;
    x_MULSS(&x8_, x1_);
    x5_ = x10_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x5_, x1_);
    x1_ = x7_;
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x9_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x0_ = x3_;
    x_ADDSS(&x7_, x9_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x8_, x9_);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    x_SUBSS(&x5_, x2_);
    XST((R(2)), x0_, 4);
    x0_ = x10_;
    x_SUBSS(&x0_, x4_);
    XST((R(2)+0x4ull), x1_, 4);
    x1_ = x6_;
    x_ADDSS(&x4_, x10_);
    x10_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x11_, x6_);
    XST((R(2)+0xcull), x5_, 4);
    x6_ = XLD((R(0)+0xffffffffffffffe8ull), 16);
    XST((R(2)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_SUBSS(&x0_, x7_);
    XST((R(2)+0x18ull), x4_, 4);
    x7_ = XLD((R(0)+0xffffffffffffffd8ull), 16);
    x_SUBSS(&x3_, x8_);
    x8_ = XLD((R(0)+0xffffffffffffffc8ull), 16);
    XST((R(2)+0x1cull), x11_, 4);
    x11_ = XLDS((R(4)), 16);
    XST((R(2)+0x10ull), x0_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    XST((R(2)+0x20ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_a45c40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a45c40:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0xcull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x6_, 16);
    x4_ = x2_;
    XSTS((R(4)+0x40ull), x7_, 16);
    x6_ = x2_;
    x7_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x30ull), x8_, 16);
    x0_ = x7_;
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    x10_ = XLD((R(1)), 4);
    XSTS((R(4)), x11_, 16);
    x3_ = x10_;
    x11_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x7_, x0_);
    x1_ = x11_;
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x2_, x0_);
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    x8_ = x11_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x11_, x0_);
    x9_ = x10_;
    x_MULSS(&x8_, x1_);
    x5_ = x10_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x5_, x1_);
    x1_ = x7_;
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x9_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x0_ = x3_;
    x_ADDSS(&x7_, x9_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x8_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_SUBSS(&x5_, x2_);
    XST((R(2)), x0_, 4);
    x0_ = x10_;
    x_SUBSS(&x0_, x4_);
    XST((R(2)+0x4ull), x1_, 4);
    x1_ = x6_;
    x_ADDSS(&x4_, x10_);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x11_, x6_);
    XST((R(2)+0x10ull), x5_, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(2)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_SUBSS(&x0_, x7_);
    XST((R(2)+0x20ull), x4_, 4);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_SUBSS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    XST((R(2)+0x24ull), x11_, 4);
    x11_ = XLDS((R(4)), 16);
    XST((R(2)+0x14ull), x0_, 4);
    XST((R(2)+0x18ull), x1_, 4);
    XST((R(2)+0x28ull), x3_, 4);
    ST64((R(2)+0x2cull), R(0));
    ST64((R(2)+0x34ull), R(0));
    ST32((R(2)+0x3cull), 0x3f800000ull);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_a45d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_a45d90:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(1)), 4);
    x_XORPS(&x0_, x0_);
    x2_ = XLD((R(1)+0x10ull), 4);
    x1_ = x3_;
    x4_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x1_, x2_);
    STS64((R(4)+0x70ull), R(3));
    R(7) = R(2);
    STS64((R(4)+0x78ull), R(5));
    R(3) = R(1);
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_a45e42; }
    goto L_a45dc7;
L_a45dc7:
    x_ADDSS(&x1_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a45ddd; }
    goto L_a45dd4;
L_a45dd4:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_a45de5;
L_a45ddd:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xa45de5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a45de5;
L_a45de5:
    x2_ = XLDS(0x1f6da9cull, 4);
    R(11) = (R(7)+0x4ull);
    x1_ = x0_;
    R(5) = (R(7)+0x8ull);
    x_MULSS(&x1_, x2_);
    x_DIVSS(&x2_, x0_);
    XST((R(7)+0xcull), x1_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x0_, x2_);
    XST((R(7)), x0_, 4);
    x1_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x1_, x2_);
    XST((R(11)), x1_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x0_, x2_);
    XST((R(5)), x0_, 4);
    goto L_a45fa1;
L_a45e42:
    STS64((R(4)+0x80ull), R(6));
    R(0) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x58ull), R(12));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    STS64((R(4)+0x24ull), R(2));
    STS64((R(4)+0x50ull), R(13));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x40ull), R(15));
    if (CC_A(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    R(0) = (uint32_t)((R(6)*4));
    rt_ucomi(&F, x4_.f[0], (XLD((R(1)+R(0)*4), 4)).f[0]);
    if (CC_A(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(6)*4+0x20ull)));
    R(2) = (uint32_t)((R(6)*4));
    x1_ = XLD((R(3)+R(2)*4), 4);
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+R(14)*4+0x20ull)));
    R(0) = (uint32_t)((R(14)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(15)*4));
    x_SUBSS(&x1_, XLD((R(3)+R(1)*4), 4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x1_, XLD((R(3)+R(1)*4), 4));
    x_ADDSS(&x1_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a45ed3; }
    goto L_a45eca;
L_a45eca:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_a45edb;
L_a45ed3:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xa45edbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a45edb;
L_a45edb:
    x2_ = XLDS(0x1f6da9cull, 4);
    R(9) = (uint32_t)((R(14)+R(14)*2));
    R(13) = LDS64((R(4)+0x50ull));
    R(10) = (uint32_t)((R(15)+R(15)*2));
    R(12) = LDS64((R(4)+0x58ull));
    R(8) = (uint32_t)((R(6)+R(6)*2));
    x1_ = x0_;
    STS64((R(4)+0x20ull), R(7));
    x_MULSS(&x1_, x2_);
    R(11) = (R(7)+0x4ull);
    STS64((R(4)+0x28ull), R(11));
    R(5) = (R(7)+0x8ull);
    x_DIVSS(&x2_, x0_);
    STS64((R(4)+0x30ull), R(5));
    R(0) = LD64((R(4)+R(6)*8+0x20ull));
    XST((R(0)), x1_, 4);
    R(0) = (uint32_t)((R(9)+R(15)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+R(14)));
    x0_ = XLD((R(3)+R(2)*4), 4);
    x_SUBSS(&x0_, XLD((R(3)+R(1)*4), 4));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)+R(6)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(4)+R(14)*8+0x20ull));
    R(14) = LDS64((R(4)+0x48ull));
    x_MULSS(&x0_, x2_);
    XST((R(7)+0xcull), x0_, 4);
    x0_ = XLD((R(3)+R(2)*4), 4);
    x_ADDSS(&x0_, XLD((R(3)+R(1)*4), 4));
    x_MULSS(&x0_, x2_);
    XST((R(0)), x0_, 4);
    R(0) = (uint32_t)((R(8)+R(15)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+R(6)));
    R(6) = LDS64((R(4)+0x80ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+R(2)*4), 4);
    x_ADDSS(&x0_, XLD((R(3)+R(1)*4), 4));
    R(1) = LD64((R(4)+R(15)*8+0x20ull));
    R(15) = LDS64((R(4)+0x40ull));
    x_MULSS(&x0_, x2_);
    XST((R(1)), x0_, 4);
    goto L_a45fa1;
L_a45fa1:
    x0_ = XLD((R(11)), 4);
    x1_ = XLD((R(5)), 4);
    x3_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0xcull), 4);
    R(5) = LDS64((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0x70ull));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x2_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_a45feb; }
    goto L_a45fe2;
L_a45fe2:
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x3_);
    goto L_a45ff6;
L_a45feb:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0xa45ff3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = x0_;
    goto L_a45ff6;
L_a45ff6:
    x3_ = XLD((R(7)), 16);
    XSTS((R(4)+0x20ull), x3_, 16);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_DIVSS(&x3_, x4_);
    x_DIVSS(&x1_, x4_);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    x_DIVSS(&x2_, x4_);
    x_DIVSS(&x0_, x4_);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(7)), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_a46050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_a46050:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(2)), 0xffffffffull);
    R(13) = R(2);
    R(6) = (uint32_t)(LD8((R(1)+0x20ull)));
    R(3) = R(1);
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46079; }
    goto L_a46076;
L_a46076:
    R(0) = LD64((R(1)));
    goto L_a46079;
L_a46079:
    { uint64_t a_ = LD8((R(0))), b_ = 0x23ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x98ull), R(7));
    STS64((R(4)+0x60ull), R(15));
    if (CC_NE(&F)) { goto L_a46659; }
    goto L_a4608f;
L_a4608f:
    R(7) = (uint32_t)(0x18ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a460a6; }
    goto L_a4609a;
L_a4609a:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a460aa;
L_a460a6:
    R(1) = LD64((R(1)+0x10ull));
    goto L_a460aa;
L_a460aa:
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_a466e4; }
    goto L_a460b4;
L_a460b4:
    R(15) = (uint32_t)(0x1ull);
    R(8) = (R(3)+0x10ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_a460c1;
L_a460c1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a460d3; }
    goto L_a460c6;
L_a460c6:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a460d6;
L_a460d3:
    R(1) = LD64((R(8)));
    goto L_a460d6;
L_a460d6:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a46109; }
    goto L_a460db;
L_a460db:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a460e6; }
    goto L_a460e3;
L_a460e3:
    R(0) = LD64((R(3)));
    goto L_a460e6;
L_a460e6:
    R(1) = (uint32_t)(LD8((R(0)+R(2))));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a46104; }
    goto L_a460f1;
L_a460f1:
    R(0) = (uint32_t)((R(1)+0xffffffffffffff9full));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a46104; }
    goto L_a460f8;
L_a460f8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_a466e4; }
    goto L_a46104;
L_a46104:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa46107ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a460c1;
L_a46109:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4611b; }
    goto L_a4610e;
L_a4610e:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a4611e;
L_a4611b:
    R(1) = LD64((R(8)));
    goto L_a4611e;
L_a4611e:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a461ad; }
    goto L_a46128;
L_a46128:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4613a; }
    goto L_a4612d;
L_a4612d:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a4613d;
L_a4613a:
    R(1) = LD64((R(8)));
    goto L_a4613d;
L_a4613d:
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a461ad; }
    goto L_a46143;
L_a46143:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46155; }
    goto L_a46148;
L_a46148:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a46158;
L_a46155:
    R(1) = LD64((R(8)));
    goto L_a46158;
L_a46158:
    { uint64_t a_ = R(1), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4617d; }
    goto L_a4615e;
L_a4615e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46170; }
    goto L_a46163;
L_a46163:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a46173;
L_a46170:
    R(1) = LD64((R(8)));
    goto L_a46173;
L_a46173:
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a466e4; }
    goto L_a4617d;
L_a4617d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4618c; }
    goto L_a46182;
L_a46182:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_a46192;
L_a4618c:
    R(3) = LD64((R(3)));
    R(7) = LD64((R(8)));
    goto L_a46192;
L_a46192:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(1) = (R(3)+0x1ull);
    R(2) = R(7);
    R(8) = R(13);
    R(4) -= 8; STS64(R(4), 0xa461a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    goto L_a466f6;
L_a461ad:
    R(8) = R(15);
    STS64((R(4)+0xa8ull), R(14));
    R(2) = 0x1e46c4cull;
    STS32((R(5)+0xffffffffffffffecull), 0x49ull);
    R(1) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(5)+0xffffffffffffffc8ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(7));
    STS8((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint8_t)R(15));
    R(4) -= 8; STS64(R(4), 0xa461dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa461e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a46308; }
    goto L_a461ec;
L_a461ec:
    STS64((R(4)+0xa0ull), R(12));
    goto L_a461f4;
L_a461f4:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = R(3);
    if (CC_E(&F)) { goto L_a46200; }
    goto L_a461fd;
L_a461fd:
    R(0) = LD64((R(3)));
    goto L_a46200;
L_a46200:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    R(12) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4621e; }
    goto L_a4620e;
L_a4620e:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(14) = R(7);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = R(7);
    goto L_a46226;
L_a4621e:
    R(14) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_a46226;
L_a46226:
    R(6) = (R(14)+0x1ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a46240; }
    goto L_a4622f;
L_a4622f:
    R(2) = (R(6)+R(6));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0xa4623cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    goto L_a46240;
L_a46240:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46253; }
    goto L_a46245;
L_a46245:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc8ull);
    goto L_a4625b;
L_a46253:
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    goto L_a4625b;
L_a4625b:
    ST8((R(0)+R(14)), (uint64_t)(uint8_t)R(12));
    R(0) = (R(5)+0xffffffffffffffc8ull);
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffe8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    }
    ST8((R(0)+R(6)), 0x0ull);
    R(0) = R(3);
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4627c; }
    goto L_a46279;
L_a46279:
    R(0) = LD64((R(3)));
    goto L_a4627c;
L_a4627c:
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    R(12) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4629a; }
    goto L_a4628a;
L_a4628a:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(14) = R(7);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = R(7);
    goto L_a462a2;
L_a4629a:
    R(14) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_a462a2;
L_a462a2:
    R(6) = (R(14)+0x1ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a462bc; }
    goto L_a462ab;
L_a462ab:
    R(2) = (R(6)+R(6));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0xa462b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    goto L_a462bc;
L_a462bc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a462cf; }
    goto L_a462c1;
L_a462c1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xffffffffffffffc8ull);
    goto L_a462d7;
L_a462cf:
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    goto L_a462d7;
L_a462d7:
    ST8((R(0)+R(14)), (uint64_t)(uint8_t)R(12));
    R(1) = R(3);
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffe8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(5)+0xffffffffffffffc8ull);
    if (CC_NE(&F)) {
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    ST8((R(0)+R(6)), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xa462f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa462faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a461f4; }
    goto L_a46300;
L_a46300:
    R(12) = LDS64((R(4)+0xa0ull));
    goto L_a46308;
L_a46308:
    R(9) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46328; }
    goto L_a46313;
L_a46313:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffe0ull)));
    R(6) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = (R(5)+0xffffffffffffffc8ull);
    goto L_a4635d;
L_a46328:
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46346; }
    goto L_a46338;
L_a46338:
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0xa46341ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    goto L_a46346;
L_a46346:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46356; }
    goto L_a4634c;
L_a4634c:
    R(6) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(0) = (R(5)+0xffffffffffffffc8ull);
    goto L_a4635d;
L_a46356:
    R(6) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(0) = R(6);
    goto L_a4635d;
L_a4635d:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(0)+0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a463aa; }
    goto L_a4636c;
L_a4636c:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (R(0)+0x2ull);
    goto L_a46373;
L_a46373:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a4637e; }
    goto L_a4637b;
L_a4637b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_a4637e;
L_a4637e:
    R(0) = (uint32_t)(LD8((R(10)+R(2))));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a4638e; }
    goto L_a4638a;
L_a4638a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_a46398;
L_a4638e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x5aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a46396; }
    goto L_a46392;
L_a46392:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x37ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_a46398;
L_a46396:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x57ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_a46398;
L_a46398:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST8((R(8)+R(13)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa463a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a46373; }
    goto L_a463aa;
L_a463aa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4664c; }
    goto L_a463b3;
L_a463b3:
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffecull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4664c; }
    goto L_a463c7;
L_a463c7:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46611; }
    goto L_a463d4;
L_a463d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a4654b; }
    goto L_a463dd;
L_a463dd:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a464f2; }
    goto L_a463ea;
L_a463ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a464f2; }
    goto L_a463f3;
L_a463f3:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46514; }
    goto L_a46404;
L_a46404:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xa4640cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46514; }
    goto L_a46418;
L_a46418:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a464a1; }
    goto L_a46425;
L_a46425:
    R(15) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46449; }
    goto L_a4642e;
L_a4642e:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa4643eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a46453;
L_a46449:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a46453;
L_a46453:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    goto L_a46480;
L_a46480:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4649d; }
    goto L_a46497;
L_a46497:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa4649bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a46480; }
    goto L_a4649d;
L_a4649d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a4650c;
L_a464a1:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a464ee; }
    goto L_a464ad;
L_a464ad:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a464ee; }
    goto L_a464b9;
L_a464b9:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa464c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a4650c;
L_a464ee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a4650c;
L_a464f2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa464fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa4650cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_a4650c;
L_a4650c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4664c; }
    goto L_a46514;
L_a46514:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xa46521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x28ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa46530ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xa4653eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_a466f4;
L_a4654b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa46555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa46565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4664c; }
    goto L_a4656d;
L_a4656d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x28ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa4657cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46611; }
    goto L_a46588;
L_a46588:
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a465f1; }
    goto L_a46593;
L_a46593:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x28ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xa465a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = LDS64((R(5)+0x28ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a465d1; }
    goto L_a465b1;
L_a465b1:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa465c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_a466f4;
L_a465d1:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa465e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_a466f4;
L_a465f1:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa46604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_a466f4;
L_a46611:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa4661cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4663b; }
    goto L_a46621;
L_a46621:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xa4662eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_a466f4;
L_a4663b:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4664c; }
    goto L_a46644;
L_a46644:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa4664cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_a4664c;
L_a4664c:
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_a466f4;
L_a46659:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = 0x4b0000ull;
    goto L_a46670;
L_a46670:
    R(11) = LD64((R(7)+R(15)*8+0x1c17d30ull));
    R(10) = R(3);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46690; }
    goto L_a46681;
L_a46681:
    R(10) = LD64((R(3)));
    goto L_a46690;
L_a46690:
    R(8) = (uint32_t)(LD8((R(10))));
    R(10) = (R(10)+0x1ull);
    R(11) = (R(11)+0x1ull);
    R(2) = (uint32_t)((R(8)+0xffffffffffffffbfull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x19ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(8)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)(LD8((R(11)+0xffffffffffffffffull)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((R(8)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)((R(8)+0xffffffffffffffbfull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x19ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a466d6; }
    goto L_a466d1;
L_a466d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa466d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a46690; }
    goto L_a466d6;
L_a466d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a466e8; }
    goto L_a466db;
L_a466db:
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x17ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa466e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a46670; }
    goto L_a466e4;
L_a466e4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a466f6;
L_a466e8:
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4+0x199af60ull)));
    ST32((R(13)), (uint64_t)(uint32_t)R(0));
    goto L_a466f4;
L_a466f4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a466f6;
L_a466f6:
    R(15) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_a46710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_a46710:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(2) = (uint32_t)(0x10ull);
    STS32((R(4)+0x30ull), 0x1aull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)((R(2)+0x3full));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff4ull));
    R(4) -= 8; STS64(R(4), 0xa4674bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46783; }
    goto L_a46753;
L_a46753:
    R(1) = R(0);
    ST32((R(0)), 0x0ull);
    ST32((R(0)+0x4ull), 0x1ull);
    ST32((R(0)+0x8ull), 0x6c078966ull);
    ST32((R(0)+0xcull), 0x714acb3full);
    R(4) -= 8; STS64(R(4), 0xa46776ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_a467e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64(0x21cc150ull, R(3));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_a46783:
    ST64(0x21cc150ull, 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_a467a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_a467a0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64(0x21cc150ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a467c2; }
    goto L_a467b0;
L_a467b0:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x4full);
    R(4) -= 8; STS64(R(4), 0xa467c2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a467c2;
L_a467c2:
    ST64(0x21cc150ull, 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_a467e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_a467e0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x2ull);
    R(3) = R(1);
    R(2) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((R(9)+0xeull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14fc0ull); R(4) -= 8; STS64(R(4), 0xa46808ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a468f0; }
    goto L_a46810;
L_a46810:
    R(1) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14298ull); R(4) -= 8; STS64(R(4), 0xa4681aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x701ce1722770000ull;
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    R(1) = (R(5)+0x10ull);
    STS64((R(5)+0x10ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0xa4683cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LDS64((R(5)+0x10ull));
    R(9) = (R(5)+0xffffffffffffffa8ull);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(2) = (uint32_t)(0x18ull);
    R(1) = 0x1e7d7b8ull;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa46864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ee2240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffa8ull));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffffa0ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32(0x20c7de8ull, b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d147d8ull); R(4) -= 8; STS64(R(4), 0xa4688bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa46896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_eaf560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = 0xffffffffffffffffull;
    goto L_a468a0;
L_a468a0:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0xa468a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_a468a0; }
    goto L_a468a9;
L_a468a9:
    x_XORPS(&x0_, x0_);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(0);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa468c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ee2240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffffb0ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(5)+0xffffffffffffffc0ull);
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(2) = (uint32_t)(0x30ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa468e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ee2240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(3)), x0_, 16);
    goto L_a468f0;
L_a468f0:
    R(3) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_a46910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_a46910:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)+0x8ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LD64((R(2)));
    R(3) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46940; }
    goto L_a46927;
L_a46927:
    R(2) = (R(8)+0xffffffffffffffffull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a46930;
L_a46930:
    { uint64_t a_ = LD8((R(2))), b_ = 0x2full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46960; }
    goto L_a46935;
L_a46935:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xa4693eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_a46930; }
    goto L_a46940;
L_a46940:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x28ull), R(8));
    goto L_a4694a;
L_a4694a:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa46957ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_b38190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_a46960:
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(9)+R(8));
    STS64((R(4)+0x20ull), R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xa46971ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_a4694a;
}

void F_a46980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_a46980:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x4ull), 0x1ull);
    R(3) = R(1);
    ST32((R(1)+0x34ull), 0x49ull);
    R(2) = (uint32_t)(0xc8ull);
    ST8((R(1)+0x10ull), 0x0ull);
    ST8((R(1)+0x28ull), 0x18ull);
    ST8((R(1)+0x30ull), 0x1ull);
    ST32((R(1)+0x5cull), 0x49ull);
    ST8((R(1)+0x38ull), 0x0ull);
    ST8((R(1)+0x50ull), 0x18ull);
    ST8((R(1)+0x58ull), 0x1ull);
    ST64((R(1)+0x88ull), R(6));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(6));
    ST64((R(1)+0x98ull), R(6));
    ST64((R(1)+0xa0ull), R(6));
    ST8((R(1)+0xa8ull), (uint64_t)(uint8_t)R(6));
    ST8((R(1)+0xa9ull), (uint64_t)(uint8_t)R(6));
    ST32((R(1)+0xacull), 0x2ull);
    ST64((R(1)+0xb0ull), 0x10000ull);
    ST32((R(1)+0xdcull), 0xeull);
    ST8((R(1)+0xb8ull), (uint64_t)(uint8_t)R(6));
    ST8((R(1)+0xd0ull), 0x18ull);
    ST8((R(1)+0xd8ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14440ull); R(4) -= 8; STS64(R(4), 0xa46a32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64(0x21cbb60ull);
    R(7) = 0x1e293e8ull;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((R(6)+0x60ull));
    STS64((R(4)+0x28ull), R(7));
    R(9) = (uint32_t)((R(6)+0xcull));
    R(8) = (uint32_t)((R(6)+0x10ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST64((R(3)+0x110ull), R(6));
    ST64((R(3)+0x118ull), R(6));
    R(4) -= 8; STS64(R(4), 0xa46a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((R(6)+0x50ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((R(6)+0xcull));
    STS64((R(4)+0x28ull), R(7));
    R(8) = (uint32_t)((R(6)+0x10ull));
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    ST64((R(3)+0x110ull), R(0));
    ST64((R(3)+0x120ull), R(6));
    ST64((R(3)+0x128ull), R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0xa46ab5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x130ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    ST64((R(3)+0x120ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa46ad9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_804fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32(0x21cc168ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST8((R(3)+0xcull), (uint64_t)(uint8_t)R(6));
    ST64((R(3)+0x68ull), R(6));
    ST8((R(3)+0x108ull), (uint64_t)(uint8_t)R(6));
    R(6) = LDS64((R(4)+0x58ull));
    ST32(0x21cc168ull, (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x60ull), 0x7fffffffull);
    ST32((R(3)+0x80ull), 0xc5c100ull);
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

void F_a46b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_a46b20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(3));
    R(5) = R(1);
    ST8((R(1)+0x108ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x58ull), R(14));
    R(4) -= 8; STS64(R(4), 0xa46b4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_b63cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(5)+0xe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0xa46b58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(14) = (R(5)+0x120ull);
    R(3) = LD64((R(14)));
    R(3) = LD64((R(3)));
    { uint64_t a_ = R(3), b_ = LD64((R(14))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46c3a; }
    goto L_a46b6e;
L_a46b6e:
    STS64((R(4)+0x48ull), R(6));
    goto L_a46b73;
L_a46b73:
    R(6) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46bdf; }
    goto L_a46b7c;
L_a46b7c:
    R(1) = LD64((R(6)+0x410ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46b9a; }
    goto L_a46b88;
L_a46b88:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)(0x8ull);
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); R(4) -= 8; STS64(R(4), 0xa46b9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_a46b9a;
L_a46b9a:
    R(1) = LD64((R(6)+0x410ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46bb5; }
    goto L_a46ba6;
L_a46ba6:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0xa46bb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_a46bb5;
L_a46bb5:
    R(1) = LD64((R(6)+0x410ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46bca; }
    goto L_a46bc1;
L_a46bc1:
    R(0) = LD64((R(1)));
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x78ull)); R(4) -= 8; STS64(R(4), 0xa46bcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_a46bca;
L_a46bca:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x3cull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xa46bdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a46bdf;
L_a46bdf:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46c0b; }
    goto L_a46be9;
L_a46be9:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46c06; }
    goto L_a46bf3;
L_a46bf3:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46c06; }
    goto L_a46bf9;
L_a46bf9:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xa46c04ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_a46bf3; }
    goto L_a46c06;
L_a46c06:
    R(3) = R(0);
    goto L_a46c2c;
L_a46c0b:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46c2c; }
    goto L_a46c17;
L_a46c17:
    goto L_a46c20;
L_a46c20:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xa46c2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_a46c20; }
    goto L_a46c2c;
L_a46c2c:
    { uint64_t a_ = R(3), b_ = LD64((R(14))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xa46c2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_a46b73; }
    goto L_a46c35;
L_a46c35:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_a46c3a;
L_a46c3a:
    R(1) = (R(5)+0xe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0xa46c47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = (R(5)+0x180ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46c5f; }
    goto L_a46c53;
L_a46c53:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0xa46c5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_a46c5f;
L_a46c5f:
    R(1) = (R(5)+0x138ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46c77; }
    goto L_a46c6b;
L_a46c6b:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0xa46c77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_a46c77;
L_a46c77:
    R(8) = LD64((R(14)));
    R(2) = R(14);
    R(1) = R(14);
    R(8) = LD64((R(8)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xa46c89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a54f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(14)));
    R(2) = (uint32_t)(0x50ull);
    R(4) -= 8; STS64(R(4), 0xa46c96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = LD64((R(5)+0x110ull));
    R(2) = (R(5)+0x110ull);
    R(1) = (R(5)+0x110ull);
    R(8) = LD64((R(8)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xa46cb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a54ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(5)+0x110ull));
    R(2) = (uint32_t)(0x60ull);
    R(4) -= 8; STS64(R(4), 0xa46cc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(5)+0xe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14420ull); R(4) -= 8; STS64(R(4), 0xa46cd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = LD8((R(5)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x40ull));
    if (CC_NE(&F)) { goto L_a46d04; }
    goto L_a46cea;
L_a46cea:
    R(8) = (uint32_t)(LD32((R(5)+0xdcull)));
    R(2) = LD64((R(5)+0xb8ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa46d04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a46d04;
L_a46d04:
    { uint64_t a_ = LD8((R(5)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46d1e; }
    goto L_a46d0a;
L_a46d0a:
    R(8) = (uint32_t)(LD32((R(5)+0x5cull)));
    R(2) = LD64((R(5)+0x38ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa46d1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a46d1e;
L_a46d1e:
    { uint64_t a_ = LD8((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46d38; }
    goto L_a46d24;
L_a46d24:
    R(8) = (uint32_t)(LD32((R(5)+0x34ull)));
    R(2) = LD64((R(5)+0x10ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa46d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a46d38;
L_a46d38:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_a46d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_a46d40:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xa46d57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd47ac(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x80ull)));
    R(8) = (R(5)+0x60ull);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    ST64((R(8)), R(9));
    R(2) = (R(5)+0x38ull);
    R(9) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xa46d7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a47460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46e69; }
    goto L_a46d83;
L_a46d83:
    STS64((R(4)+0x48ull), R(6));
    R(1) = (R(5)+0xe0ull);
    STS64((R(4)+0x50ull), R(7));
    ST8((R(5)+0x108ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0xa46da1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = LD64((R(5)+0x110ull));
    R(2) = (R(5)+0x110ull);
    ST64((R(5)+0x68ull), 0x0ull);
    R(1) = (R(5)+0x110ull);
    R(8) = LD64((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xa46dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a54ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x8ull), R(3));
    R(1) = (R(5)+0xe0ull);
    ST64((R(3)), R(3));
    ST64((R(3)+0x10ull), R(3));
    ST64((R(5)+0x118ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0xa46deaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (R(5)+0xb8ull);
    R(8) = (uint32_t)(0xeull);
    R(2) = 0x1e4afe0ull;
    R(4) -= 8; STS64(R(4), 0xa46e03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(5)+0x88ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0xa472b0ull;
    ST8((R(3)+0x21ull), 0x0ull);
    ST64((R(3)+0x18ull), R(0));
    R(8) = 0xb632f0ull;
    R(0) = (R(3)+0x8ull);
    ST64((R(3)+0x10ull), R(5));
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), 0x4ull);
    ST8((R(3)+0x20ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d145f8ull); R(4) -= 8; STS64(R(4), 0xa46e46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    ST64((R(3)), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d145f0ull); R(4) -= 8; STS64(R(4), 0xa46e52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(4)+0x50ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_a46e69:
    R(3) = LDS64((R(4)+0x58ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x108ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_a46e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a46e80:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x5eull);
    R(0) = 0x1dab61aull;
    STS64((R(5)+0xffffffffffffff9full), R(12));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(8));
    STS64((R(4)+0x28ull), R(0));
    R(13) = R(2);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(6) = R(1);
    R(2) = (uint32_t)((R(12)+0x48ull));
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(12)+0x1ull));
    R(8) = (uint32_t)((R(12)+0x10ull));
    R(4) -= 8; STS64(R(4), 0xa46ed9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(5)+0x2bull), 0x49ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    { uint64_t a_ = LD8((R(6)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    if (CC_NE(&F)) { goto L_a46f0d; }
    goto L_a46efb;
L_a46efb:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(6)+0x18ull)));
    R(1) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(6);
    goto L_a46f14;
L_a46f0d:
    R(2) = LD64((R(6)));
    R(1) = LD64((R(6)+0x10ull));
    goto L_a46f14;
L_a46f14:
    STS64((R(5)+0xfffffffffffffff7ull), R(2));
    R(8) = (R(5)+0xffffffffffffff97ull);
    STS64((R(5)+0xffffffffffffffffull), R(1));
    { uint64_t b_ = (uint64_t)(uint8_t)R(3), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x118ull), R(7));
    R(1) = (R(5)+0xfffffffffffffff7ull);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x120ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xaull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xa46f40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b3c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46f4b; }
    goto L_a46f44;
L_a46f44:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a47253;
L_a46f4b:
    R(0) = LDS64((R(5)+0xffffffffffffff97ull));
    R(14) = R(12);
    R(3) = LD64((R(0)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47251; }
    goto L_a46f5e;
L_a46f5e:
    goto L_a46f60;
L_a46f60:
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46f79; }
    goto L_a46f66;
L_a46f66:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x38ull)));
    R(2) = (R(3)+0x20ull);
    R(1) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a46f81;
L_a46f79:
    R(2) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(3)+0x30ull));
    goto L_a46f81;
L_a46f81:
    STS64((R(5)+0xffffffffffffffffull), R(1));
    R(1) = (R(5)+0xfffffffffffffff7ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(2));
    R(4) -= 8; STS64(R(4), 0xa46f92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b3c250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a46fa7; }
    goto L_a46f96;
L_a46f96:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(3)+0x20ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0xa46fa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a46e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_a46fe0;
L_a46fa7:
    { uint64_t a_ = LD8((R(3)+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a46fc0; }
    goto L_a46fad;
L_a46fad:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x38ull)));
    R(2) = (R(3)+0x20ull);
    R(1) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a46fc8;
L_a46fc0:
    R(2) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(3)+0x30ull));
    goto L_a46fc8;
L_a46fc8:
    STS64((R(5)+0xffffffffffffffd7ull), R(2));
    R(2) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffdfull), R(1));
    R(1) = (R(5)+0x67ull);
    R(4) -= 8; STS64(R(4), 0xa46fddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b3def0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(14), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_a46fe0;
L_a46fe0:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4700c; }
    goto L_a46fea;
L_a46fea:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47007; }
    goto L_a46ff4;
L_a46ff4:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47007; }
    goto L_a46ffa;
L_a46ffa:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa47005ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a46ff4; }
    goto L_a47007;
L_a47007:
    R(3) = R(0);
    goto L_a4702c;
L_a4700c:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4702c; }
    goto L_a47018;
L_a47018:
    goto L_a47020;
L_a47020:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa4702aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a47020; }
    goto L_a4702c;
L_a4702c:
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0xffffffffffffff97ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa47030ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a46f60; }
    goto L_a47036;
L_a47036:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47251; }
    goto L_a4703f;
L_a4703f:
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x128ull), R(15));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x18ull);
    STS8((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint8_t)R(12));
    STS8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(15));
    STS8((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47097; }
    goto L_a47066;
L_a47066:
    { uint64_t a_ = LD8((R(6)+0x20ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4707e; }
    goto L_a4706b;
L_a4706b:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(6)+0x18ull)));
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(6);
    goto L_a47085;
L_a4707e:
    R(2) = LD64((R(6)));
    R(8) = LD64((R(6)+0x10ull));
    goto L_a47085;
L_a47085:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0xa4708eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LDS8((R(5)+0xffffffffffffffc7ull)));
    R(15) = (uint32_t)(LDS8((R(5)+0xffffffffffffffbfull)));
    goto L_a47097;
L_a47097:
    R(6) = LDS64((R(5)+0xffffffffffffffa7ull));
    STS64((R(5)+0xffffffffffffffcfull), R(14));
    R(14) = LD64((R(13)));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(12));
    R(7) = R(14);
    R(9) = LD64((R(14)+0x8ull));
    STS64((R(5)+0xffffffffffffffd7ull), R(9));
    { uint64_t a_ = LD8((R(9)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47163; }
    goto L_a470bc;
L_a470bc:
    R(12) = LDS64((R(5)+0xffffffffffffffb7ull));
    goto L_a470c0;
L_a470c0:
    STS64((R(5)+0xffffffffffffffd7ull), R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a470dc; }
    goto L_a470c9;
L_a470c9:
    R(0) = (uint64_t)(int64_t)(int8_t)((uint64_t)(uint8_t)R(15));
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(11) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_a470e2;
L_a470dc:
    R(11) = R(12);
    R(2) = R(6);
    goto L_a470e2;
L_a470e2:
    { uint64_t a_ = LD8((R(9)+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a470fd; }
    goto L_a470e9;
L_a470e9:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x38ull)));
    R(1) = (R(9)+0x20ull);
    R(10) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_a47105;
L_a470fd:
    R(1) = LD64((R(9)+0x20ull));
    R(10) = LD64((R(9)+0x30ull));
    goto L_a47105;
L_a47105:
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = R(10);
    if (CC_B(&F)) {
    R(8) = R(11);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47127; }
    goto L_a47114;
L_a47114:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4713c; }
    goto L_a4711b;
L_a4711b:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa47125ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a47114; }
    goto L_a47127;
L_a47127:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_a4712a;
L_a4712a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_a47148; }
    goto L_a4712f;
L_a4712f:
    R(9) = LD64((R(9)+0x10ull));
    STS32((R(5)+0xffffffffffffffdfull), 0x0ull);
    goto L_a47155;
L_a4713c:
    R(10) = (uint32_t)(LD8((R(1))));
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa47146ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a4712a;
L_a47148:
    R(7) = R(9);
    STS32((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(9) = LD64((R(9)));
    goto L_a47155;
L_a47155:
    { uint64_t a_ = LD8((R(9)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa4715aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a470c0; }
    goto L_a47160;
L_a47160:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a47163;
L_a47163:
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0x128ull));
    if (CC_NE(&F)) { goto L_a47186; }
    goto L_a47171;
L_a47171:
    R(2) = (R(7)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0xa4717eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7f9320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4723a; }
    goto L_a47186;
L_a47186:
    R(0) = 0x333333333333333ull;
    { uint64_t a_ = LD64((R(13)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a472a0; }
    goto L_a4719a;
L_a4719a:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x50ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffbcull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    R(4) -= 8; STS64(R(4), 0xa471c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LDS8((R(5)+0xffffffffffffffc7ull)));
    R(8) = R(0);
    ST8((R(0)+0x40ull), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcbull)));
    ST32((R(0)+0x44ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(0)+0x30ull), x1_, 8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a471f8; }
    goto L_a471f0;
L_a471f0:
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffbfull)));
    ST8((R(8)+0x38ull), (uint64_t)(uint8_t)R(0));
    goto L_a471f8;
L_a471f8:
    R(0) = LDS64((R(5)+0xffffffffffffffcfull));
    R(2) = (R(5)+0xffffffffffffffd7ull);
    x0_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    STS8((R(5)+0xffffffffffffffa7ull), 0x0ull);
    R(1) = R(13);
    STS8((R(5)+0xffffffffffffffbfull), 0x18ull);
    STS8((R(5)+0xffffffffffffffc7ull), 0x1ull);
    ST64((R(8)+0x48ull), R(0));
    ST64((R(8)), R(14));
    ST64((R(8)+0x8ull), R(14));
    ST64((R(8)+0x10ull), R(14));
    ST16((R(8)+0x18ull), 0x0ull);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa47232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LDS8((R(5)+0xffffffffffffffc7ull)));
    R(6) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_a4723a;
L_a4723a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47251; }
    goto L_a4723e;
L_a4723e:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcbull)));
    R(2) = R(6);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa47251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_a47251;
L_a47251:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a47253;
L_a47253:
    R(8) = LDS64((R(5)+0xffffffffffffff97ull));
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(1) = (R(5)+0xffffffffffffff97ull);
    R(8) = LD64((R(8)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xa47268ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_a55010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(5)+0xffffffffffffff97ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa4727eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x120ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(7) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a472a0:
    R(4) -= 8; STS64(R(4), 0xa472a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xa472a5ull, "int3"); return;
}

void F_a472b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_a472b0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(0) = 0x1e293e8ull;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x48ull), R(1));
    R(2) = (uint32_t)((R(1)+0x50ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)((R(1)+0xcull));
    R(8) = (uint32_t)((R(1)+0x10ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa472efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x38ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (R(4)+0x40ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa47316ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a46e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a473b7; }
    goto L_a4731e;
L_a4731e:
    R(0) = LDS64((R(4)+0x40ull));
    R(3) = LD64((R(0)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a473b7; }
    goto L_a4732f;
L_a4732f:
    goto L_a47330;
L_a47330:
    { uint64_t a_ = LD8((R(7)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a473b7; }
    goto L_a47339;
L_a47339:
    R(0) = LD64((R(3)+0x48ull));
    R(2) = (R(3)+0x20ull);
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x60ull), R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa47353ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a48550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD8((R(7)+0xa9ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a473b7; }
    goto L_a4735e;
L_a4735e:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4738a; }
    goto L_a47368;
L_a47368:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47385; }
    goto L_a47372;
L_a47372:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47385; }
    goto L_a47378;
L_a47378:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xa47383ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_a47372; }
    goto L_a47385;
L_a47385:
    R(3) = R(0);
    goto L_a473ac;
L_a4738a:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a473ac; }
    goto L_a47396;
L_a47396:
    goto L_a473a0;
L_a473a0:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xa473aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_a473a0; }
    goto L_a473ac;
L_a473ac:
    { uint64_t a_ = R(3), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xa473b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_a47330; }
    goto L_a473b7;
L_a473b7:
    R(1) = (R(7)+0xe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0xa473c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa473ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a47960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0xe0ull);
    ST8((R(7)+0x108ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0xa473e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(4)+0x40ull));
    R(3) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(3)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4743c; }
    goto L_a473f1;
L_a473f1:
    R(8) = LD64((R(3)+0x10ull));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xa47404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a54f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(3);
    R(3) = LD64((R(3)));
    { uint64_t a_ = LD8((R(7)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47424; }
    goto L_a47410;
L_a47410:
    R(8) = (uint32_t)(LD32((R(7)+0x44ull)));
    R(2) = LD64((R(7)+0x20ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa47424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_a47424;
L_a47424:
    R(2) = (uint32_t)(0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa47431ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD8((R(3)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xa47435ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_a473f1; }
    goto L_a47437;
L_a47437:
    R(1) = LDS64((R(4)+0x40ull));
    goto L_a4743c;
L_a4743c:
    R(2) = (uint32_t)(0x50ull);
    R(4) -= 8; STS64(R(4), 0xa47446ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_a47460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_a47460:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64(0x20c7df8ull);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(6) = R(8);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = 0xffffffffffffffffull;
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = R(9);
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(0) = R(13);
    ST32((R(5)+0xffffffffffffffacull), 0x1ull);
    ST8((R(5)+0xffffffffffffff88ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffa0ull), 0x18ull);
    ST8((R(5)+0xffffffffffffffa8ull), 0x1ull);
    ST32((R(5)+0xffffffffffffff84ull), 0x1ull);
    STS8((R(4)+0x60ull), 0x0ull);
    STS8((R(4)+0x78ull), 0x18ull);
    ST8((R(5)+0xffffffffffffff80ull), 0x1ull);
    STS64((R(4)+0x30ull), R(1));
    goto L_a474d3;
L_a474d3:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa474daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a474d3; }
    goto L_a474dc;
L_a474dc:
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = (uint32_t)(0x18ull);
    STS64((R(4)+0x38ull), R(0));
    if (CC_NE(&F)) { goto L_a474fd; }
    goto L_a474ed;
L_a474ed:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(2)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(2);
    goto L_a47504;
L_a474fd:
    R(8) = LD64((R(2)));
    R(1) = LD64((R(2)+0x10ull));
    goto L_a47504;
L_a47504:
    STS64((R(4)+0x40ull), R(8));
    R(9) = (R(4)+0x60ull);
    STS64((R(4)+0x48ull), R(1));
    R(2) = (R(4)+0x30ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x2full);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xa47525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b38040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffff80ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4753e; }
    goto L_a4752b;
L_a4752b:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x78ull)));
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(4)+0x60ull);
    goto L_a47548;
L_a4753e:
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = LDS64((R(4)+0x60ull));
    goto L_a47548;
L_a47548:
    STS64((R(4)+0x58ull), R(1));
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff88ull);
    STS64((R(4)+0x118ull), R(3));
    STS64((R(4)+0x108ull), R(7));
    STS64((R(4)+0x50ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa47570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b3d120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD8((R(5)+0xffffffffffffff80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST8((R(5)+0x30ull), (uint64_t)(uint8_t)R(12));
    if (CC_NE(&F)) { goto L_a47804; }
    goto L_a47584;
L_a47584:
    R(6) = LDS64((R(4)+0x60ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffff84ull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a477fc; }
    goto L_a4759d;
L_a4759d:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a477cb; }
    goto L_a475ab;
L_a475ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a47722; }
    goto L_a475b4;
L_a475b4:
    R(0) = R(14);
    { uint64_t a_ = LD64((R(0)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a476c3; }
    goto L_a475c5;
L_a475c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a476c3; }
    goto L_a475ce;
L_a475ce:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a476e9; }
    goto L_a475de;
L_a475de:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xa475e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a476e9; }
    goto L_a475f2;
L_a475f2:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47676; }
    goto L_a475fb;
L_a475fb:
    R(12) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4761f; }
    goto L_a47604;
L_a47604:
    R(1) = LD64((R(0)));
    R(2) = R(12);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa47614ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a47629;
L_a4761f:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a47629;
L_a47629:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(13), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    goto L_a47650;
L_a47650:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4766d; }
    goto L_a47667;
L_a47667:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa4766bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a47650; }
    goto L_a4766d;
L_a4766d:
    R(12) = (uint32_t)(LD8((R(5)+0x30ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a476e1;
L_a47676:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a476bf; }
    goto L_a47682;
L_a47682:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a476bf; }
    goto L_a4768e;
L_a4768e:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa47699ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(13), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a476e1;
L_a476bf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a476e1;
L_a476c3:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xa476d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa476e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    goto L_a476e1;
L_a476e1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a477fc; }
    goto L_a476e9;
L_a476e9:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xa476f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4771c; }
    goto L_a47700;
L_a47700:
    R(2) = (R(5)+0x30ull);
    goto L_a47704;
L_a47704:
    R(4) -= 8; STS64(R(4), 0xa47709ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xa47717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_a477fc;
L_a4771c:
    R(2) = (R(5)+0x38ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xa47720ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_a47704;
L_a47722:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xa47730ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa47740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a477fc; }
    goto L_a47748;
L_a47748:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa47757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a477cb; }
    goto L_a4775f;
L_a4775f:
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a477b6; }
    goto L_a4776a;
L_a4776a:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x30ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xa4777full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = LD64((R(5)+0x30ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a477a1; }
    goto L_a4778c;
L_a4778c:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa4779full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_a477fc;
L_a477a1:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa477b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_a477fc;
L_a477b6:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa477c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_a477fc;
L_a477cb:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa477d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a477ea; }
    goto L_a477db;
L_a477db:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xa477e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    goto L_a477fc;
L_a477ea:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a477fc; }
    goto L_a477f4;
L_a477f4:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa477fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_a477fc;
L_a477fc:
    R(14) = LD64((R(5)+0x48ull));
    R(6) = LD64((R(5)+0x40ull));
    goto L_a47804;
L_a47804:
    R(13) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x108ull));
    if (CC_E(&F)) { goto L_a47828; }
    goto L_a47821;
L_a47821:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a47918;
L_a47828:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4783c; }
    goto L_a4782e;
L_a4782e:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(5)+0xffffffffffffffa0ull)));
    R(1) = (R(5)+0xffffffffffffff88ull);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_a47844;
L_a4783c:
    R(15) = LD64((R(5)+0xffffffffffffff98ull));
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_a47844;
L_a47844:
    R(9) = (R(5)+0xffffffffffffffb8ull);
    ST64((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0xaull);
    ST32((R(5)+0xffffffffffffffc0ull), 0x1ull);
    R(2) = R(15);
    ST64((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffd0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xa47872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b38240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(11) = LD64((R(5)+0xffffffffffffffb8ull));
    R(3) = LD64((R(5)+0xffffffffffffffc8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a4788d; }
    goto L_a47886;
L_a47886:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a4790f;
L_a4788d:
    R(0) = LD64((R(11)));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(11)+0x8ull));
    STS64((R(4)+0x58ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa478a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b32dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(6)), R(1));
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4790d; }
    goto L_a478b7;
L_a478b7:
    R(0) = LD64((R(11)));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(11)+0x8ull));
    STS64((R(4)+0x48ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa478d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b32dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a478db; }
    goto L_a478d7;
L_a478d7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a4790f;
L_a478db:
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a478e8; }
    goto L_a478e4;
L_a478e4:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a4790f;
L_a478e8:
    R(0) = LD64((R(11)));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(11)+0x8ull));
    STS64((R(4)+0x38ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa47903ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b32dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(11)+0x10ull);
    ST64((R(14)), R(1));
    goto L_a4790d;
L_a4790d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a4790f;
L_a4790f:
    R(1) = (R(5)+0xffffffffffffffb8ull);
    R(4) -= 8; STS64(R(4), 0xa47918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_a47918;
L_a47918:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0xe8ull));
    R(14) = LDS64((R(4)+0xf0ull));
    R(6) = LDS64((R(4)+0x110ull));
    if (CC_NE(&F)) { goto L_a4794a; }
    goto L_a47936;
L_a47936:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffffacull)));
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa4794aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_a4794a;
L_a4794a:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_a47960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_a47960:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_a47c04; }
    goto L_a47983;
L_a47983:
    { uint64_t a_ = LD8((R(1)+0x58ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(0)+0x10ull), R(3));
    R(3) = (R(1)+0x38ull);
    ST64((R(0)+0x18ull), R(7));
    R(7) = (uint32_t)(0x18ull);
    if (CC_NE(&F)) { goto L_a479a9; }
    goto L_a4799a;
L_a4799a:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(3);
    goto L_a479b0;
L_a479a9:
    R(1) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)));
    goto L_a479b0;
L_a479b0:
    ST64((R(5)+0xffffffffffffffc7ull), R(1));
    R(1) = (R(5)+0xffffffffffffffbfull);
    ST64((R(5)+0xffffffffffffffbfull), R(0));
    R(4) -= 8; STS64(R(4), 0xa479c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_b3c250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47bf4; }
    goto L_a479c9;
L_a479c9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a479e3; }
    goto L_a479ce;
L_a479ce:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xa479d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_1cd47ac(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x80ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x60ull), R(1));
    goto L_a479e3;
L_a479e3:
    R(0) = LD64((R(6)+0x110ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a479fc; }
    goto L_a479f8;
L_a479f8:
    R(2) = LD64((R(1)+0x58ull));
    goto L_a479fc;
L_a479fc:
    R(8) = LD64((R(6)+0x60ull));
    R(1) = (R(5)+0x17ull);
    STS64((R(4)+0x20ull), R(2));
    R(9) = (uint32_t)(0x1ull);
    R(2) = 0x1e4afd0ull;
    R(4) -= 8; STS64(R(4), 0xa47a1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = LD64(0x20c7df8ull);
    R(0) = 0xffffffffffffffffull;
    ST64((R(5)+0xffffffffffffffbfull), R(1));
    ST32((R(5)+0xffffffffffffffbbull), 0x1ull);
    ST8((R(5)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(14));
    ST8((R(5)+0xffffffffffffffafull), (uint64_t)(uint8_t)R(7));
    ST8((R(5)+0xffffffffffffffb7ull), 0x1ull);
    goto L_a47a40;
L_a47a40:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0xa47a47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_a47a40; }
    goto L_a47a49;
L_a47a49:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffffc7ull), R(0));
    if (CC_NE(&F)) { goto L_a47a60; }
    goto L_a47a53;
L_a47a53:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x18ull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a47a67;
L_a47a60:
    R(1) = LD64((R(3)+0x10ull));
    R(3) = LD64((R(3)));
    goto L_a47a67;
L_a47a67:
    ST64((R(5)+0xffffffffffffff8full), R(1));
    R(9) = (R(5)+0xffffffffffffff97ull);
    R(1) = (R(5)+0xffffffffffffff87ull);
    ST64((R(5)+0xffffffffffffff87ull), R(3));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x2full);
    R(2) = (R(5)+0xffffffffffffffbfull);
    R(4) -= 8; STS64(R(4), 0xa47a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_b38040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffb7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    ST64((R(5)+0xffffffffffffffe7ull), R(14));
    ST32((R(5)+0x13ull), 0x49ull);
    ST8((R(5)+0xffffffffffffffefull), (uint64_t)(uint8_t)R(14));
    ST8((R(5)+0x7ull), (uint64_t)(uint8_t)R(7));
    ST8((R(5)+0xfull), 0x1ull);
    if (CC_NE(&F)) { goto L_a47ab9; }
    goto L_a47aa8;
L_a47aa8:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(5)+0xffffffffffffffafull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(5)+0xffffffffffffff97ull);
    goto L_a47ac1;
L_a47ab9:
    R(1) = LD64((R(5)+0xffffffffffffffa7ull));
    R(0) = LD64((R(5)+0xffffffffffffff97ull));
    goto L_a47ac1;
L_a47ac1:
    R(9) = (uint32_t)(0x3ull);
    ST64((R(5)+0xffffffffffffff8full), R(1));
    R(2) = (R(5)+0xffffffffffffff87ull);
    ST64((R(5)+0xffffffffffffff87ull), R(0));
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(8) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    R(4) -= 8; STS64(R(4), 0xa47ae0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_b3fdf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47b9d; }
    goto L_a47ae8;
L_a47ae8:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffb7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47aff; }
    goto L_a47aee;
L_a47aee:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(5)+0xffffffffffffffafull)));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(5)+0xffffffffffffff97ull);
    goto L_a47b07;
L_a47aff:
    R(1) = LD64((R(5)+0xffffffffffffffa7ull));
    R(0) = LD64((R(5)+0xffffffffffffff97ull));
    goto L_a47b07;
L_a47b07:
    R(2) = (uint32_t)(0xaull);
    ST64((R(5)+0xffffffffffffff8full), R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xffffffffffffff87ull), R(0));
    R(1) = (R(5)+0xffffffffffffff87ull);
    R(4) -= 8; STS64(R(4), 0xa47b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_b3e0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD8((R(5)+0x37ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47b36; }
    goto L_a47b28;
L_a47b28:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(5)+0x2full)));
    R(9) = (R(5)+0x17ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_a47b5c;
L_a47b36:
    R(7) = LD64((R(5)+0x27ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47b4e; }
    goto L_a47b3e;
L_a47b3e:
    R(2) = R(7);
    R(1) = (R(5)+0x17ull);
    R(4) -= 8; STS64(R(4), 0xa47b4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD8((R(5)+0x37ull)));
    goto L_a47b4e;
L_a47b4e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47b58; }
    goto L_a47b52;
L_a47b52:
    R(9) = (R(5)+0x17ull);
    goto L_a47b5c;
L_a47b58:
    R(9) = LD64((R(5)+0x17ull));
    goto L_a47b5c;
L_a47b5c:
    R(2) = LD64((R(5)+0xffffffffffffffdfull));
    ST64((R(5)+0x67ull), R(14));
    R(1) = LD64((R(2)+0x420ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47b90; }
    goto L_a47b70;
L_a47b70:
    R(0) = LD64((R(1)));
    R(8) = (R(5)+0x67ull);
    STS64((R(4)+0x20ull), R(8));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xa47b86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(1) = LD64((R(5)+0x67ull));
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe7ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffe7ull), r_);
    }
    goto L_a47b94;
L_a47b90:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe7ull)), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffe7ull), r_);
    }
    goto L_a47b94;
L_a47b94:
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0xa47b9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_b40090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_a47b9d;
L_a47b9d:
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0xa47ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_b40090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = LD8((R(5)+0xfull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47bc0; }
    goto L_a47bac;
L_a47bac:
    R(8) = (uint32_t)(LD32((R(5)+0x13ull)));
    R(2) = LD64((R(5)+0xffffffffffffffefull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa47bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_a47bc0;
L_a47bc0:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffb7ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47bda; }
    goto L_a47bc6;
L_a47bc6:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffffbbull)));
    R(2) = LD64((R(5)+0xffffffffffffff97ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa47bdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_a47bda;
L_a47bda:
    { uint64_t a_ = LD8((R(5)+0x37ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47bf4; }
    goto L_a47be0;
L_a47be0:
    R(8) = (uint32_t)(LD32((R(5)+0x3bull)));
    R(2) = LD64((R(5)+0x17ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa47bf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_a47bf4;
L_a47bf4:
    R(3) = LDS64((R(4)+0x118ull));
    R(7) = LDS64((R(4)+0x120ull));
    goto L_a47c04;
L_a47c04:
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_a47c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_a47c10:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0xe0ull);
    R(13) = R(8);
    R(12) = (R(1)+0x110ull);
    R(6) = R(2);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0xa47c51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(14) = LD64((R(12)));
    R(3) = LD64((R(14)));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48155; }
    goto L_a47c61;
L_a47c61:
    R(11) = (uint32_t)(LD8((R(6)+0x20ull)));
    R(15) = (uint32_t)(0x18ull);
    goto L_a47c70;
L_a47c70:
    R(8) = (uint32_t)(LD8((R(3)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47c88; }
    goto L_a47c7b;
L_a47c7b:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x38ull)));
    R(2) = R(15);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a47c8c;
L_a47c88:
    R(2) = LD64((R(3)+0x30ull));
    goto L_a47c8c;
L_a47c8c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47c9f; }
    goto L_a47c92;
L_a47c92:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(6)+0x18ull)));
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a47ca3;
L_a47c9f:
    R(1) = LD64((R(6)+0x10ull));
    goto L_a47ca3;
L_a47ca3:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47cac; }
    goto L_a47ca8;
L_a47ca8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a47d13;
L_a47cac:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47cc2; }
    goto L_a47cb2;
L_a47cb2:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(6)+0x18ull)));
    R(10) = R(15);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = R(6);
    goto L_a47cc9;
L_a47cc2:
    R(10) = LD64((R(6)+0x10ull));
    R(2) = LD64((R(6)));
    goto L_a47cc9;
L_a47cc9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47ce0; }
    goto L_a47ccf;
L_a47ccf:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(3)+0x38ull)));
    R(1) = (R(3)+0x20ull);
    R(9) = R(15);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_a47ce8;
L_a47ce0:
    R(1) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(3)+0x30ull));
    goto L_a47ce8;
L_a47ce8:
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = R(9);
    if (CC_B(&F)) {
    R(8) = R(10);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47d0a; }
    goto L_a47cf7;
L_a47cf7:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47d48; }
    goto L_a47cfe;
L_a47cfe:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa47d08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a47cf7; }
    goto L_a47d0a;
L_a47d0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_a47d0d;
L_a47d0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_a47d13;
L_a47d13:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47d7a; }
    goto L_a47d17;
L_a47d17:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47d54; }
    goto L_a47d21;
L_a47d21:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47d43; }
    goto L_a47d2b;
L_a47d2b:
    goto L_a47d30;
L_a47d30:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47d43; }
    goto L_a47d36;
L_a47d36:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa47d41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a47d30; }
    goto L_a47d43;
L_a47d43:
    R(3) = R(0);
    goto L_a47d6c;
L_a47d48:
    R(9) = (uint32_t)(LD8((R(1))));
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa47d52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a47d0d;
L_a47d54:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47d6c; }
    goto L_a47d60;
L_a47d60:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa47d6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a47d60; }
    goto L_a47d6c;
L_a47d6c:
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa47d6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a47c70; }
    goto L_a47d75;
L_a47d75:
    goto L_a48155;
L_a47d7a:
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    R(6) = (R(3)+0x20ull);
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xfffffffffffffff7ull);
    STS8((R(5)+0xfffffffffffffff7ull), 0x0ull);
    STS8((R(5)+0xfull), (uint64_t)(uint8_t)R(15));
    STS8((R(5)+0x17ull), 0x1ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47dbf; }
    goto L_a47d99;
L_a47d99:
    { uint64_t a_ = LD8((R(6)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47daf; }
    goto L_a47d9f;
L_a47d9f:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(6)+0x18ull)));
    R(8) = R(15);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(6);
    goto L_a47db6;
L_a47daf:
    R(2) = LD64((R(6)));
    R(8) = LD64((R(6)+0x10ull));
    goto L_a47db6;
L_a47db6:
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(4) -= 8; STS64(R(4), 0xa47dbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a47dbf;
L_a47dbf:
    R(0) = LD64((R(6)+0x28ull));
    R(2) = (R(5)+0x67ull);
    STS64((R(5)+0x1full), R(0));
    R(8) = R(3);
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    R(1) = R(12);
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x2full), R(13));
    R(4) -= 8; STS64(R(4), 0xa47de0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a543d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(14) = LD64((R(12)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(2) = (uint32_t)((R(13)+0x60ull));
    R(9) = (uint32_t)((R(13)+0xcull));
    R(8) = (uint32_t)((R(13)+0x10ull));
    R(4) -= 8; STS64(R(4), 0xa47e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x1bull)));
    R(3) = R(0);
    ST32((R(0)+0x44ull), (uint64_t)(uint32_t)R(1));
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(13));
    R(6) = (R(0)+0x20ull);
    R(0) = (R(5)+0xfffffffffffffff7ull);
    ST8((R(6)+0x18ull), (uint64_t)(uint8_t)R(15));
    ST8((R(6)+0x20ull), 0x1ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47e5e; }
    goto L_a47e37;
L_a47e37:
    { uint64_t a_ = LDS8((R(5)+0x17ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47e4b; }
    goto L_a47e3d;
L_a47e3d:
    R(1) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xfull)));
    R(2) = (R(5)+0xfffffffffffffff7ull);
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_a47e53;
L_a47e4b:
    R(15) = LDS64((R(5)+0x7ull));
    R(2) = LDS64((R(5)+0xfffffffffffffff7ull));
    goto L_a47e53;
L_a47e53:
    R(8) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa47e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a47e5e;
L_a47e5e:
    R(0) = LDS64((R(5)+0x1full));
    ST64((R(6)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x27ull)));
    ST32((R(6)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x2full));
    ST64((R(6)+0x38ull), R(0));
    ST64((R(3)), R(14));
    ST64((R(3)+0x8ull), R(14));
    ST64((R(3)+0x10ull), R(14));
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(12)));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(13));
    R(1) = LD64((R(0)+0x8ull));
    STS64((R(5)+0xffffffffffffffd7ull), R(1));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47ec4; }
    goto L_a47e9a;
L_a47e9a:
    R(0) = LD64((R(3)+0x58ull));
    goto L_a47ea0;
L_a47ea0:
    STS64((R(5)+0xffffffffffffffd7ull), R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a47eb6; }
    goto L_a47eaa;
L_a47eaa:
    R(1) = LD64((R(1)));
    STS32((R(5)+0xffffffffffffffdfull), 0x1ull);
    goto L_a47ebe;
L_a47eb6:
    R(1) = LD64((R(1)+0x10ull));
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(13));
    goto L_a47ebe;
L_a47ebe:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa47ec2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a47ea0; }
    goto L_a47ec4;
L_a47ec4:
    R(0) = 0x2aaaaaaaaaaaaaaull;
    { uint64_t a_ = LD64((R(12)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a4817f; }
    goto L_a47ed9;
L_a47ed9:
    x0_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    R(8) = R(3);
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(1) = R(12);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa47ef0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LDS8((R(5)+0x17ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a48155; }
    goto L_a47efa;
L_a47efa:
    R(14) = LDS64((R(5)+0xfffffffffffffff7ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x1bull)));
    R(15) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48155; }
    goto L_a47f12;
L_a47f12:
    { uint64_t a_ = LD8((R(15)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48125; }
    goto L_a47f1f;
L_a47f1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a48087; }
    goto L_a47f28;
L_a47f28:
    { uint64_t a_ = LD64((R(15)+0x1840ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48036; }
    goto L_a47f35;
L_a47f35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a48036; }
    goto L_a47f3e;
L_a47f3e:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48058; }
    goto L_a47f4f;
L_a47f4f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xa47f57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48058; }
    goto L_a47f63;
L_a47f63:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a47fe3; }
    goto L_a47f6c;
L_a47f6c:
    R(12) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47f90; }
    goto L_a47f75;
L_a47f75:
    R(1) = LD64((R(0)));
    R(2) = R(12);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa47f85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a47f9a;
L_a47f90:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a47f9a;
L_a47f9a:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_a47fc2;
L_a47fc2:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a47fdf; }
    goto L_a47fd9;
L_a47fd9:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa47fddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a47fc2; }
    goto L_a47fdf;
L_a47fdf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a48050;
L_a47fe3:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a48032; }
    goto L_a47fef;
L_a47fef:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a48032; }
    goto L_a47ffb;
L_a47ffb:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa48006ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(6)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(6)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a48050;
L_a48032:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a48050;
L_a48036:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa48040ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa48050ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_a48050;
L_a48050:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a48155; }
    goto L_a48058;
L_a48058:
    R(1) = LD64((R(15)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xa48065ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x67ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa48074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = R(15);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xa48082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a48155;
L_a48087:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa48091ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xa480a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a48155; }
    goto L_a480a9;
L_a480a9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x67ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa480b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48125; }
    goto L_a480c0;
L_a480c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a48110; }
    goto L_a480c8;
L_a480c8:
    R(6) = LD64(0x21a6920ull);
    STS64((R(5)+0x67ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xa480d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = LDS64((R(5)+0x67ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a480fb; }
    goto L_a480e6;
L_a480e6:
    R(8) = (uint32_t)(LD32((R(15)+R(1)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa480f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a48155;
L_a480fb:
    R(8) = (uint32_t)(LD32((R(15)+R(1)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa4810eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a48155;
L_a48110:
    R(8) = (uint32_t)(LD32((R(15)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa48123ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a48155;
L_a48125:
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa48130ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48144; }
    goto L_a48135;
L_a48135:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xa48142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_a48155;
L_a48144:
    { uint64_t a_ = LD8((R(15)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a48155; }
    goto L_a4814d;
L_a4814d:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa48155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a48155;
L_a48155:
    R(1) = R(7);
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_a4817f:
    R(4) -= 8; STS64(R(4), 0xa48184ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0xa48184ull, "int3"); return;
}
