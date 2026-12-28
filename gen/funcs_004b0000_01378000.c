#define LIFTED 1
#include "rt.h"
void F_10003b0(CPU* __restrict);
void F_136f620(CPU* __restrict);
void F_136f710(CPU* __restrict);
void F_136f9e0(CPU* __restrict);
void F_13760d0(CPU* __restrict);
void F_1377bd0(CPU* __restrict);
void F_1378210(CPU* __restrict);
void F_1378e00(CPU* __restrict);
void F_1379580(CPU* __restrict);
void F_1379b40(CPU* __restrict);
void F_137a640(CPU* __restrict);
void F_137a9f0(CPU* __restrict);
void F_137aa80(CPU* __restrict);
void F_137abf0(CPU* __restrict);
void F_137ae40(CPU* __restrict);
void F_137aee0(CPU* __restrict);
void F_137afc0(CPU* __restrict);
void F_137b070(CPU* __restrict);
void F_137b110(CPU* __restrict);
void F_137b220(CPU* __restrict);
void F_137b3f0(CPU* __restrict);
void F_137b410(CPU* __restrict);
void F_137b420(CPU* __restrict);
void F_137b500(CPU* __restrict);
void F_137b6a0(CPU* __restrict);
void F_137bb30(CPU* __restrict);
void F_137bba0(CPU* __restrict);
void F_137bd60(CPU* __restrict);
void F_137bee0(CPU* __restrict);
void F_137bfa0(CPU* __restrict);
void F_137c020(CPU* __restrict);
void F_137c150(CPU* __restrict);
void F_137c510(CPU* __restrict);
void F_137c6c0(CPU* __restrict);
void F_137c9d0(CPU* __restrict);
void F_137ccf0(CPU* __restrict);
void F_137cf90(CPU* __restrict);
void F_137d1e0(CPU* __restrict);
void F_137d4b0(CPU* __restrict);
void F_137d540(CPU* __restrict);
void F_137d680(CPU* __restrict);
void F_137db30(CPU* __restrict);
void F_137dc50(CPU* __restrict);
void F_137e100(CPU* __restrict);
void F_137e1d0(CPU* __restrict);
void F_137e930(CPU* __restrict);
void F_137ec50(CPU* __restrict);
void F_137ece0(CPU* __restrict);
void F_137ee50(CPU* __restrict);
void F_137eef0(CPU* __restrict);
void F_137f690(CPU* __restrict);
void F_137fda0(CPU* __restrict);
void F_137fe50(CPU* __restrict);
void F_13802a0(CPU* __restrict);
void F_1381710(CPU* __restrict);
void F_13824d0(CPU* __restrict);
void F_1382f60(CPU* __restrict);
void F_1385080(CPU* __restrict);
void F_1385b10(CPU* __restrict);
void F_13867b0(CPU* __restrict);
void F_1387b10(CPU* __restrict);
void F_1393d20(CPU* __restrict);
void F_1393ed0(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_1701ae0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd8b60(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cf1978(CPU* __restrict);
void F_1cfd03c(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f60c0(CPU* __restrict);
void F_4f8b20(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_645420(CPU* __restrict);
void F_7e46c0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_81fcb0(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_8e64e0(CPU* __restrict);
void F_a2d150(CPU* __restrict);
void F_a9f8d0(CPU* __restrict);
void F_b1d940(CPU* __restrict);
void F_f37f30(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1378210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1378210:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LDS64((R(5)+0xc8ull));
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x1_ = XLD((R(0)+0x4ull), 4);
    x8_ = x0_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x9_ = x1_;
    x10_ = XLD((R(0)+0xcull), 4);
    x4_ = x6_;
    x_MULSS(&x8_, x2_);
    x5_ = x10_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x4_, x2_);
    x14_ = x8_;
    x2_ = XLDS(0x1f6db88ull, 4);
    x15_ = x9_;
    x_MULSS(&x5_, x3_);
    if (CC_P(&F)) { goto L_13782ec; }
    goto L_13782cf;
L_13782cf:
    if (CC_NE(&F)) { goto L_13782ec; }
    goto L_13782d1;
L_13782d1:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_13782ec; }
    goto L_13782d6;
L_13782d6:
    if (CC_NE(&F)) { goto L_13782ec; }
    goto L_13782d8;
L_13782d8:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_13782ec; }
    goto L_13782dd;
L_13782dd:
    if (CC_NE(&F)) { goto L_13782ec; }
    goto L_13782df;
L_13782df:
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_13782ec; }
    goto L_13782e5;
L_13782e5:
    if (CC_NE(&F)) { goto L_13782ec; }
    goto L_13782e7;
L_13782e7:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_13782ef;
L_13782ec:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_13782ef;
L_13782ef:
    R(2) = LDS64((R(5)+0xc0ull));
    x0_ = x4_;
    R(1) = (uint32_t)(LDS32((R(5)+0xd8ull)));
    x13_ = XLD(0x21cf2b4ull, 4);
    x12_ = XLD(0x21cf2b0ull, 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x2_ = XLD((R(2)+0xcull), 4);
    x3_ = x1_;
    STS8((R(5)+0xb0ull), (uint64_t)(uint8_t)R(12));
    x_DIVSS(&x3_, x2_);
    x_DIVSS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1378472; }
    goto L_1378335;
L_1378335:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13783c0; }
    goto L_137833e;
L_137833e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1378399; }
    goto L_1378343;
L_1378343:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137836f; }
    goto L_1378348;
L_1378348:
    x_DIVSS(&x2_, x5_);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x6_ = x2_;
    x11_ = x2_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x10_ = x1_;
    goto L_137848a;
L_137836f:
    x6_ = x1_;
    x0_ = x5_;
    x_DIVSS(&x6_, x4_);
    x7_ = x2_;
    x_XORPS(&x10_, x10_);
    x_MULSS(&x0_, x6_);
    x11_ = x6_;
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    goto L_137848a;
L_1378399:
    x7_ = XLDS((R(5)+0xd8ull), 4);
    x10_ = XLDS((R(5)+0xd8ull), 4);
    x11_ = XLDS((R(5)+0xd8ull), 4);
    x6_ = XLDS((R(5)+0xd8ull), 4);
    goto L_137848a;
L_13783c0:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    x10_ = x12_;
    x7_ = x13_;
    if (CC_BE(&F)) { goto L_1378416; }
    goto L_13783cd;
L_13783cd:
    x_MULSS(&x5_, XLDS(0x1f6da9cull, 4));
    x6_ = x1_;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    x_DIVSS(&x6_, x4_);
    STS8((R(5)+0xb0ull), (uint64_t)(uint8_t)R(12));
    x15_ = x9_;
    x_DIVSS(&x2_, x6_);
    x11_ = x6_;
    x0_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x15_, x5_);
    x5_ = x2_;
    x_SUBSS(&x7_, x0_);
    goto L_137848a;
L_1378416:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1378465; }
    goto L_137841b;
L_137841b:
    x_MULSS(&x4_, XLDS(0x1f6da9cull, 4));
    x6_ = x2_;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    x_DIVSS(&x6_, x5_);
    STS8((R(5)+0xb0ull), (uint64_t)(uint8_t)R(12));
    x14_ = x8_;
    x_DIVSS(&x1_, x6_);
    x11_ = x6_;
    x0_ = x1_;
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x4_);
    x4_ = x1_;
    x_SUBSS(&x10_, x0_);
    goto L_137848a;
L_1378465:
    x6_ = x1_;
    x_DIVSS(&x6_, x4_);
    x11_ = x6_;
    goto L_137848a;
L_1378472:
    x11_ = x1_;
    x6_ = x2_;
    x_DIVSS(&x11_, x4_);
    x_DIVSS(&x6_, x5_);
    x10_ = x12_;
    x7_ = x13_;
    goto L_137848a;
L_137848a:
    R(13) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LD32((R(7)+0x10ull)));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x8_, x11_);
    STS32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(13));
    x_MULSS(&x9_, x6_);
    STS32((R(5)+0xd8ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(3));
    x_SUBSS(&x10_, x8_);
    STS64((R(5)+0xffffffffffffff90ull), R(15));
    x_SUBSS(&x7_, x9_);
    x_XORPS(&x9_, x9_);
    x8_ = XLD(0x21cf268ull, 16);
    x_ADDSS(&x10_, XLD((R(2)), 4));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_ADDSS(&x7_, XLD((R(2)+0x4ull), 4));
    XSTS((R(4)+0x70ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137858e; }
    goto L_13784ed;
L_13784ed:
    rt_ucomi(&F, x9_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_137871f; }
    goto L_13784f7;
L_13784f7:
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_137871f; }
    goto L_1378501;
L_1378501:
    x1_ = x14_;
    XSTS((R(4)+0x70ull), x14_, 4);
    x0_ = x15_;
    XSTS((R(4)+0x74ull), x15_, 4);
    x_ADDSS(&x1_, x4_);
    R(8) = R(7);
    x_ADDSS(&x0_, x5_);
    R(2) = R(10);
    R(9) = (R(4)+0x70ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x137853full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13760d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_PSRLDQ(&x1_, x1_, 8);
    R(0) = x1_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)((R(0)+R(0)*2));
    R(13) = (uint32_t)((R(13)+R(0)*2));
    R(0) = LDS64((R(5)+0xffffffffffffff90ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xd8ull), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((R(3)+R(1)));
    R(2) = (uint32_t)((R(0)+R(1)*2));
    STS32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(2));
    goto L_137858e;
L_137858e:
    x0_ = XLD(0x21cf238ull, 4);
    x14_ = XLD(0x21cf230ull, 4);
    x15_ = XLD(0x21cf234ull, 4);
    STS64((R(4)+0x160ull), R(6));
    STS64((R(4)+0x158ull), R(14));
    R(14) = LDS64((R(5)+0xf8ull));
    XSTS((R(5)+0xc0ull), x0_, 4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x50ull), R(15));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1378686; }
    goto L_13785e4;
L_13785e4:
    R(7) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_13785f1;
L_13785f1:
    R(3) = LD64((R(14)+0x10ull));
    R(0) = LD64((R(14)+0x18ull));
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
    if (CC_BE(&F)) { goto L_1378614; }
    goto L_1378604;
L_1378604:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x137860cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f37f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xc0ull), 4);
    goto L_1378614;
L_1378614:
    R(1) = LD64((R(14)));
    ST64((R(14)+0x10ull), R(3));
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_137866d; }
    goto L_1378628;
L_1378628:
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(1)), x14_, 4);
    XST((R(1)+0x4ull), x15_, 4);
    XST((R(1)+0x8ull), x0_, 4);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x14ull), x13_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(13));
    XST((R(1)+0x2cull), x8_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_137866d;
L_137866d:
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1378671ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13785f1; }
    goto L_1378677;
L_1378677:
    R(7) = LDS64((R(5)+0xa8ull));
    R(12) = (uint32_t)(LDS8((R(5)+0xb0ull)));
    goto L_1378686;
L_1378686:
    R(0) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_13786d4; }
    goto L_1378690;
L_1378690:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1378692;
L_1378692:
    R(3) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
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
    if (CC_BE(&F)) { goto L_13786ae; }
    goto L_13786a5;
L_13786a5:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x13786aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_13786ae;
L_13786ae:
    R(1) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x30ull), R(3));
    R(1) = (R(1)+R(3)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13786c7; }
    goto L_13786c3;
L_13786c3:
    ST16((R(1)), (uint64_t)(uint16_t)R(15));
    goto L_13786c7;
L_13786c7:
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13786cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1378692; }
    goto L_13786cd;
L_13786cd:
    R(7) = LDS64((R(5)+0xa8ull));
    goto L_13786d4;
L_13786d4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1378738; }
    goto L_13786d9;
L_13786d9:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff80ull)), b_ = 0x7fffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1378738; }
    goto L_13786e2;
L_13786e2:
    R(1) = LDS64((R(5)+0xa0ull));
    R(0) = (R(5)+0xd8ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    R(9) = R(14);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x137870eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1377bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xd8ull)));
    STS32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(0));
    goto L_13787c9;
L_137871f:
    R(0) = LDS64((R(5)+0x108ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0x100ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    goto L_1378da9;
L_1378738:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13787c9; }
    goto L_1378745;
L_1378745:
    R(12) = R(15);
    goto L_1378750;
L_1378750:
    R(0) = LD64((R(7)));
    R(13) = (uint32_t)(LD16((R(12)+R(0))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1378776; }
    goto L_1378765;
L_1378765:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(13));
    goto L_13787ba;
L_1378776:
    R(7) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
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
    if (CC_BE(&F)) { goto L_1378792; }
    goto L_1378789;
L_1378789:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1378792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1378792;
L_1378792:
    R(1) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x30ull), R(7));
    R(1) = (R(1)+R(7)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13787ab; }
    goto L_13787a7;
L_13787a7:
    ST16((R(1)), (uint64_t)(uint16_t)R(13));
    goto L_13787ab;
L_13787ab:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(7) = LDS64((R(5)+0xa8ull));
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_13787ba;
L_13787ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13787c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1378750; }
    goto L_13787c9;
L_13787c9:
    R(1) = LDS64((R(5)+0xe8ull));
    R(13) = (uint32_t)(LDS32((R(5)+0xf0ull)));
    x12_ = XLDS(0x1f6dfd4ull, 4);
    x8_ = XLDS(0x1f6da9cull, 4);
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x13_ = XLDS(0x1f6db88ull, 4);
    STS8((R(5)+0xb2ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0xdbull), CC_NE(&F));
    R(0) = (uint32_t)(LD8((R(1)+0x5ull)));
    STS8((R(5)+0xb3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x6ull)));
    STS8((R(5)+0xbbull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0xa0ull));
    STS16((R(5)+0xb0ull), (uint64_t)(uint16_t)R(15));
    R(3) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    STS16((R(5)+0xb8ull), (uint64_t)(uint16_t)R(15));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x10ull)));
    STS8((R(5)+0xbaull), (uint64_t)(uint8_t)R(15));
    R(12) = R(1);
    R(7) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    STS16((R(5)+0xd8ull), (uint64_t)(uint16_t)R(15));
    STS64((R(5)+0xc0ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1378af7; }
    goto L_1378862;
L_1378862:
    R(12) = LDS64((R(5)+0xe0ull));
    R(13) = R(1);
    goto L_1378870;
L_1378870:
    R(8) = LD64((R(0)));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(15)+R(8)+0x4ull), 4));
    R(1) = (uint32_t)(LD32((R(15)+R(8)+0x20ull)));
    x0_ = XLD((R(15)+R(8)+0x8ull), 4);
    x2_ = XLD((R(15)+R(8)+0x10ull), 4);
    x3_ = XLD((R(15)+R(8)+0x14ull), 4);
    x_ADDSS(&x1_, x7_);
    R(0) = (uint32_t)(LD32((R(15)+R(8)+0xcull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD32((R(15)+R(8)+0x18ull)));
    x4_ = XLD((R(15)+R(8)+0x2cull), 16);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(15)+R(8)+0x28ull)));
    x5_ = XLD((R(15)+R(8)+0x3cull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x13_;
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(15)+R(8)), 4));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xd0ull));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, x10_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    XSTS((R(4)+0x6cull), x5_, 4);
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    x_MULSS(&x3_, XLD((R(1)+0xcull), 4));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x9_;
    x_ADDSS(&x2_, XLD((R(1)), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x4ull), 4));
    x_MAXSS(&x0_, XLD((R(12)), 4));
    XSTS((R(4)+0x5cull), x4_, 16);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    x_MINSS(&x1_, x0_);
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(12)+0x4ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xb0ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(12)+0x8ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(12)+0xcull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, x8_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(9) = CVTT64((double)(x1_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS8((R(4)+0x52ull)));
    STS8((R(5)+0xdaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x59ull)));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS8((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LDS32((R(5)+0xf0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS8((R(4)+0x59ull), (uint64_t)(uint8_t)R(8));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = R(8);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xd8ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1378abc; }
    goto L_1378a65;
L_1378a65:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(9)+0x10ull), x2_, 4);
    XST((R(9)+0x14ull), x3_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(7));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(3));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x3cull), x5_, 4);
    XST((R(9)+0x2cull), x4_, 16);
    goto L_1378ad1;
L_1378abc:
    R(2) = (R(4)+0x30ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1378ac9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1378ad1;
L_1378ad1:
    R(0) = LDS64((R(5)+0xa0ull));
    { uint64_t a_ = R(15), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1378ae0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1378870; }
    goto L_1378ae6;
L_1378ae6:
    R(12) = LDS64((R(5)+0xc0ull));
    R(13) = (uint32_t)(LDS32((R(5)+0xf0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1378af7;
L_1378af7:
    R(0) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1378d7f; }
    goto L_1378b05;
L_1378b05:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1378b10;
L_1378b10:
    R(8) = LD64((R(14)));
    R(1) = (uint32_t)(LD32((R(12)+R(8)+0x20ull)));
    x0_ = XLD((R(12)+R(8)+0x8ull), 4);
    x1_ = XLD((R(12)+R(8)+0x4ull), 4);
    R(0) = (uint32_t)(LD32((R(12)+R(8)+0xcull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(12)+R(8)+0x10ull), 4);
    x3_ = XLD((R(12)+R(8)+0x14ull), 4);
    R(2) = (uint32_t)(LD32((R(12)+R(8)+0x18ull)));
    x4_ = XLD((R(12)+R(8)+0x2cull), 16);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(12)+R(8)+0x28ull)));
    x5_ = XLD((R(12)+R(8)+0x3cull), 4);
    x_MULSS(&x1_, x6_);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(12)+R(8)), 4));
    R(8) = LDS64((R(5)+0xe0ull));
    R(1) = LDS64((R(5)+0xd0ull));
    x_ADDSS(&x1_, x7_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    x_ADDSS(&x0_, x10_);
    XSTS((R(4)+0x6cull), x5_, 4);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0xcull), 4));
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x13_;
    x_ADDSS(&x2_, XLD((R(1)), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(8)), 4));
    XSTS((R(4)+0x5cull), x4_, 16);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    x_MINSS(&x1_, x0_);
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xb0ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(8)+0x8ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(6) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(8)+0xcull), 4));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, x8_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, x8_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(9) = CVTT64((double)(x1_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS8((R(4)+0x52ull)));
    STS8((R(5)+0xdaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x59ull)));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS8((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS8((R(4)+0x59ull), (uint64_t)(uint8_t)R(8));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = R(8);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xd8ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1378d5c; }
    goto L_1378d05;
L_1378d05:
    x0_ = XLDS((R(4)+0x30ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(9)+0x10ull), x2_, 4);
    XST((R(9)+0x14ull), x3_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(7));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(3));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x3cull), x5_, 4);
    XST((R(9)+0x2cull), x4_, 16);
    goto L_1378d71;
L_1378d5c:
    R(2) = (R(4)+0x30ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1378d69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1378d71;
L_1378d71:
    { uint64_t a_ = R(12), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1378d79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1378b10; }
    goto L_1378d7f;
L_1378d7f:
    R(1) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(0) = LDS64((R(5)+0x100ull));
    R(6) = LDS64((R(4)+0x160ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(0) = LDS64((R(5)+0x108ull));
    R(14) = LDS64((R(4)+0x158ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1378da9;
L_1378da9:
    R(11) = (R(4)+0x168ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff48ull), 16);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1378e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1378e00:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x160ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(13) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1378e4c; }
    goto L_1378e41;
L_1378e41:
    R(12) = (uint32_t)(0x4ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1378e52;
L_1378e4c:
    R(12) = R(10);
    R(5) = R(10);
    goto L_1378e52;
L_1378e52:
    R(0) = LDS64((R(4)+0x158ull));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x15_ = XLD((R(0)+R(11)*4), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1378e74; }
    goto L_1378e69;
L_1378e69:
    x0_ = XLDS((R(4)+0x150ull), 4);
    goto L_1378e83;
L_1378e74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1378e8c; }
    goto L_1378e7a;
L_1378e7a:
    x0_ = XLDS((R(4)+0x148ull), 4);
    goto L_1378e83;
L_1378e83:
    x_SUBSS(&x0_, x15_);
    x15_ = x0_;
    goto L_1378e8c;
L_1378e8c:
    R(0) = LD64((R(2)));
    R(15) = LD64((R(3)));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD16((R(0)+R(14)*2)));
    R(2) = (uint32_t)(LD16((R(0)+R(14)*2+0x2ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(0)+R(14)*2+0x4ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(6));
    rt_ucomi(&F, x15_.f[0], (XLD((R(11)+R(5)), 4)).f[0]);
    R(6) = (uint32_t)(0x1ull);
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    rt_ucomi(&F, x15_.f[0], (XLD((R(3)+R(5)), 4)).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((R(0)+0x1ull));
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    rt_ucomi(&F, x15_.f[0], (XLD((R(7)+R(5)), 4)).f[0]);
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((R(1)+0x1ull));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1379558; }
    goto L_1378f1a;
L_1378f1a:
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(4)+0x80ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1378f6b; }
    goto L_1378f65;
L_1378f65:
    R(10) = (uint32_t)((R(6)+0x1ull));
    goto L_1378f72;
L_1378f6b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(10) = (uint32_t)R(10); }
    goto L_1378f72;
L_1378f72:
    x10_ = XLDS(0x1f6ffe0ull, 4);
    R(8) = (uint32_t)((R(10)+0x1ull));
    x14_ = XLDS(0x1f6dfd4ull, 4);
    R(9) = (uint32_t)((R(10)+0x2ull));
    STS64((R(4)+0x30ull), R(7));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x9_ = x15_;
    STS64((R(4)+0x20ull), R(11));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x28ull), R(3));
    R(1) = (uint32_t)((R(2)+R(2)*2));
    R(3) = LD64((R(4)+R(6)*8+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(9); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x_SUBSS(&x9_, XLD((R(3)+R(5)), 4));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x_ANDPS(&x9_, x10_);
    R(0) = (uint32_t)((R(2)+R(2)*2));
    R(2) = LD64((R(4)+R(7)*8+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x130ull));
    x0_ = XLD((R(2)+R(5)), 4);
    x_SUBSS(&x0_, XLD((R(3)+R(5)), 4));
    x2_ = XLD((R(2)), 4);
    x_SUBSS(&x2_, XLD((R(3)), 4));
    x1_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x4ull), 4));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    x_ANDPS(&x0_, x10_);
    x_DIVSS(&x9_, x0_);
    R(1) = R(10);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(11) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XSTS((R(4)+0x18ull), x0_, 4);
    x0_ = XLD((R(3)), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x10ull), 8);
    XST((R(1)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x2cull), 16);
    XST((R(1)+0x2cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xcull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(0) = (uint32_t)(LD8((R(2)+0xdull)));
    x_CVTDQ2PS(&x4_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_DIVSS(&x4_, x14_);
    x_CVTDQ2PS(&x3_, x3_);
    R(0) = (uint32_t)(LD8((R(2)+0xeull)));
    x_XORPS(&x12_, x12_);
    x13_ = XLDS(0x1f6db88ull, 4);
    x11_ = XLDS(0x1f6da9cull, 4);
    x8_ = x13_;
    x_SUBSS(&x8_, x9_);
    x_MULSS(&x4_, x9_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(3)+0xcull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(3)+0xdull)));
    x_CVTDQ2PS(&x1_, x1_);
    x_DIVSS(&x0_, x14_);
    x_DIVSS(&x1_, x14_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x8_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    R(0) = (uint32_t)(LD8((R(3)+0xeull)));
    x_ADDSS(&x1_, x4_);
    x_CVTDQ2PS(&x5_, x5_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    R(0) = (uint32_t)(LD8((R(3)+0xfull)));
    x_CVTDQ2PS(&x6_, x6_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_DIVSS(&x5_, x14_);
    x_DIVSS(&x7_, x14_);
    x_DIVSS(&x6_, x14_);
    x_MULSS(&x7_, x8_);
    x_DIVSS(&x3_, x14_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x5_, x8_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x3_, x9_);
    x_MAXSS(&x0_, x1_);
    x_MULSS(&x6_, x8_);
    x1_ = x13_;
    x_ADDSS(&x5_, x3_);
    x_DIVSS(&x2_, x14_);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    ST8((R(1)+0xcull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    ST8((R(1)+0xdull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x1_, x0_);
    ST8((R(1)+0xeull), (uint64_t)(uint8_t)R(0));
    x0_ = x9_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    ST8((R(1)+0xfull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x9_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x0_, x1_);
    XST((R(1)+0x10ull), x0_, 4);
    x_ADDSS(&x9_, x8_);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    XST((R(1)+0x14ull), x9_, 4);
    R(0) = (uint32_t)(LD8((R(3)+0x28ull)));
    ST8((R(1)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x29ull)));
    ST8((R(1)+0x29ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    x_SUBSS(&x15_, XLD((R(3)+R(5)), 4));
    R(2) = LD64((R(4)+R(8)*8+0x20ull));
    R(1) = LDS64((R(4)+0x130ull));
    x0_ = XLD((R(12)+R(2)), 4);
    x_ANDPS(&x15_, x10_);
    x_SUBSS(&x0_, XLD((R(3)+R(5)), 4));
    x2_ = XLD((R(2)), 4);
    x_SUBSS(&x2_, XLD((R(3)), 4));
    x1_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x4ull), 4));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x_ANDPS(&x0_, x10_);
    R(0) = LDS64((R(4)+0x120ull));
    R(1) = (R(10)+0x1ull);
    x_DIVSS(&x15_, x0_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XSTS((R(4)+0x18ull), x0_, 4);
    x0_ = XLD((R(3)), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x10ull), 8);
    XST((R(1)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x2cull), 16);
    XST((R(1)+0x2cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0xcull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(0) = (uint32_t)(LD8((R(2)+0xdull)));
    x_CVTDQ2PS(&x4_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = (uint32_t)(LD8((R(2)+0xeull)));
    x_CVTDQ2PS(&x3_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(3)+0xcull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_DIVSS(&x0_, x14_);
    x_DIVSS(&x4_, x14_);
    x_DIVSS(&x3_, x14_);
    x_DIVSS(&x2_, x14_);
    x_CVTDQ2PS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(3)+0xdull)));
    x8_ = x13_;
    x_DIVSS(&x1_, x14_);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x8_, x15_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    R(0) = (uint32_t)(LD8((R(3)+0xeull)));
    x_CVTDQ2PS(&x5_, x5_);
    x_MULSS(&x1_, x8_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    R(0) = (uint32_t)(LD8((R(3)+0xfull)));
    x_CVTDQ2PS(&x6_, x6_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_MULSS(&x4_, x15_);
    x_DIVSS(&x7_, x14_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x3_, x15_);
    x_DIVSS(&x5_, x14_);
    x_MULSS(&x7_, x8_);
    x_DIVSS(&x6_, x14_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, x15_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x5_, x8_);
    x_MAXSS(&x0_, x1_);
    x_MULSS(&x6_, x8_);
    x1_ = x13_;
    x_MAXSS(&x12_, x7_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, x2_);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    ST8((R(1)+0xcull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MINSS(&x13_, x12_);
    ST8((R(1)+0xdull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x0_ = x15_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x13_, x11_);
    x_ADDSS(&x1_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    ST8((R(1)+0xeull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x13_).f[0]);
    ST8((R(1)+0xfull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x15_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x15_, x8_);
    XST((R(1)+0x10ull), x0_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    R(0) = (uint32_t)(LD8((R(3)+0x28ull)));
    ST8((R(1)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x29ull)));
    ST8((R(1)+0x29ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(13)));
    ST16((R(0)+R(14)*2), (uint64_t)(uint16_t)R(10));
    R(1) = LD64((R(13)));
    R(0) = (uint32_t)(LD16((R(4)+R(7)*4)));
    ST16((R(1)+R(14)*2+0x2ull), (uint64_t)(uint16_t)R(0));
    R(1) = (uint32_t)(LD16((R(4)+R(8)*4)));
    R(8) = LDS64((R(4)+0x140ull));
    R(0) = LD64((R(13)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    ST16((R(0)+R(14)*2+0x4ull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(13)));
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    ST16((R(0)+R(9)*2), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(13)));
    ST16((R(0)+R(9)*2+0x2ull), (uint64_t)(uint16_t)R(11));
    R(0) = LD64((R(13)));
    ST16((R(0)+R(9)*2+0x4ull), (uint64_t)(uint16_t)R(10));
    R(0) = LD64((R(13)));
    ST16((R(0)+R(9)*2+0x6ull), (uint64_t)(uint16_t)R(10));
    R(0) = LD64((R(13)));
    ST16((R(0)+R(9)*2+0x8ull), (uint64_t)(uint16_t)R(11));
    R(0) = (uint32_t)((R(9)+0x6ull));
    R(1) = LD64((R(13)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(4)+R(6)*4)));
    ST16((R(1)+R(9)*2+0xaull), (uint64_t)(uint16_t)R(0));
    goto L_1379558;
L_1379558:
    R(3) = LDS64((R(4)+0x128ull));
    x15_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1379580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1379580:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LDS64((R(4)+0xd0ull));
    R(9) = R(1);
    x1_ = XLDS(0x1f6d91cull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x6_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xd8ull));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x4_ = XLD((R(0)), 4);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x10_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x2_, x10_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137961c; }
    goto L_137960f;
L_137960f:
    x7_ = x0_;
    x_XORPS(&x13_, x13_);
    x_DIVSS(&x7_, x2_);
    goto L_1379639;
L_137961c:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    x_SUBSS(&x0_, x2_);
    if (CC_BE(&F)) { goto L_1379630; }
    goto L_1379626;
L_1379626:
    x13_ = x6_;
    x9_ = x0_;
    goto L_1379639;
L_1379630:
    x13_ = x0_;
    x_DIVSS(&x13_, x10_);
    goto L_1379639;
L_1379639:
    x5_ = XLD((R(0)+0x4ull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x11_ = x3_;
    x2_ = x13_;
    x_MULSS(&x2_, x10_);
    XSTS((R(4)+0xb8ull), x0_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x0_, XLD((R(0)+0xcull), 4));
    XSTS((R(4)+0xc0ull), x2_, 4);
    x_SUBSS(&x11_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x3_, x11_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1379692; }
    goto L_1379685;
L_1379685:
    x6_ = x0_;
    x_XORPS(&x12_, x12_);
    x_DIVSS(&x6_, x3_);
    goto L_13796af;
L_1379692:
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    x_SUBSS(&x0_, x3_);
    if (CC_BE(&F)) { goto L_13796a6; }
    goto L_137969c;
L_137969c:
    x12_ = x6_;
    x8_ = x0_;
    goto L_13796af;
L_13796a6:
    x12_ = x0_;
    x_DIVSS(&x12_, x11_);
    goto L_13796af;
L_13796af:
    x14_ = x6_;
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x15_ = x12_;
    x_MULSS(&x14_, x5_);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x15_, x11_);
    x_ADDSS(&x15_, x14_);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1379a16; }
    goto L_13796d6;
L_13796d6:
    R(2) = (R(10)+0xfffffffffffffffcull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(11) = (R(2)*4);
    goto L_13796f0;
L_13796f0:
    R(1) = LD64((R(9)));
    x2_ = XLD((R(8)), 4);
    x0_ = XLD((R(0)+R(1)), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137970c; }
    goto L_1379702;
L_1379702:
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    goto L_137974b;
L_137970c:
    x1_ = x10_;
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1379731; }
    goto L_1379719;
L_1379719:
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xb8ull), 4));
    goto L_1379746;
L_1379731:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    goto L_1379746;
L_1379746:
    x_ADDSS(&x0_, x9_);
    goto L_137974b;
L_137974b:
    XST((R(0)+R(1)), x0_, 4);
    x2_ = XLD((R(0)+R(1)+0x4ull), 4);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    x3_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_137976e; }
    goto L_1379764;
L_1379764:
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    goto L_13797a8;
L_137976e:
    x1_ = x11_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_1379792; }
    goto L_137977e;
L_137977e:
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x14_);
    goto L_13797a3;
L_1379792:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x15_);
    goto L_13797a3;
L_13797a3:
    x_ADDSS(&x0_, x8_);
    goto L_13797a8;
L_13797a8:
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    R(1) = LD64((R(9)));
    x2_ = XLD((R(8)), 4);
    x0_ = XLD((R(0)+R(1)+0x40ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_13797cb; }
    goto L_13797c1;
L_13797c1:
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    goto L_137980a;
L_13797cb:
    x1_ = x10_;
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_13797f0; }
    goto L_13797d8;
L_13797d8:
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xb8ull), 4));
    goto L_1379805;
L_13797f0:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    goto L_1379805;
L_1379805:
    x_ADDSS(&x0_, x9_);
    goto L_137980a;
L_137980a:
    XST((R(0)+R(1)+0x40ull), x0_, 4);
    x2_ = XLD((R(0)+R(1)+0x44ull), 4);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    x3_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_137982e; }
    goto L_1379824;
L_1379824:
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    goto L_1379868;
L_137982e:
    x1_ = x11_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_1379852; }
    goto L_137983e;
L_137983e:
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x14_);
    goto L_1379863;
L_1379852:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x15_);
    goto L_1379863;
L_1379863:
    x_ADDSS(&x0_, x8_);
    goto L_1379868;
L_1379868:
    XST((R(0)+R(1)+0x44ull), x0_, 4);
    R(1) = LD64((R(9)));
    x2_ = XLD((R(8)), 4);
    x0_ = XLD((R(0)+R(1)+0x80ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137988e; }
    goto L_1379884;
L_1379884:
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    goto L_13798cd;
L_137988e:
    x1_ = x10_;
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_13798b3; }
    goto L_137989b;
L_137989b:
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xb8ull), 4));
    goto L_13798c8;
L_13798b3:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    goto L_13798c8;
L_13798c8:
    x_ADDSS(&x0_, x9_);
    goto L_13798cd;
L_13798cd:
    XST((R(0)+R(1)+0x80ull), x0_, 4);
    x2_ = XLD((R(0)+R(1)+0x84ull), 4);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    x3_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_13798f7; }
    goto L_13798ed;
L_13798ed:
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    goto L_1379931;
L_13798f7:
    x1_ = x11_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_137991b; }
    goto L_1379907;
L_1379907:
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x14_);
    goto L_137992c;
L_137991b:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x15_);
    goto L_137992c;
L_137992c:
    x_ADDSS(&x0_, x8_);
    goto L_1379931;
L_1379931:
    XST((R(0)+R(1)+0x84ull), x0_, 4);
    R(1) = LD64((R(9)));
    x2_ = XLD((R(8)), 4);
    x0_ = XLD((R(0)+R(1)+0xc0ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137995a; }
    goto L_1379950;
L_1379950:
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    goto L_1379999;
L_137995a:
    x1_ = x10_;
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137997f; }
    goto L_1379967;
L_1379967:
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xb8ull), 4));
    goto L_1379994;
L_137997f:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    goto L_1379994;
L_1379994:
    x_ADDSS(&x0_, x9_);
    goto L_1379999;
L_1379999:
    XST((R(0)+R(1)+0xc0ull), x0_, 4);
    x2_ = XLD((R(0)+R(1)+0xc4ull), 4);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    x3_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_13799c3; }
    goto L_13799b9;
L_13799b9:
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    goto L_13799fd;
L_13799c3:
    x1_ = x11_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x2_;
    if (CC_BE(&F)) { goto L_13799e7; }
    goto L_13799d3;
L_13799d3:
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x14_);
    goto L_13799f8;
L_13799e7:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x15_);
    goto L_13799f8;
L_13799f8:
    x_ADDSS(&x0_, x8_);
    goto L_13799fd;
L_13799fd:
    XST((R(0)+R(1)+0xc4ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1379a10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13796f0; }
    goto L_1379a16;
L_1379a16:
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1379af7; }
    goto L_1379a1f;
L_1379a1f:
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1379a29;
L_1379a29:
    R(1) = LD64((R(9)));
    x2_ = XLD((R(8)), 4);
    x0_ = XLD((R(0)+R(1)), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1379a45; }
    goto L_1379a3b;
L_1379a3b:
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    goto L_1379a84;
L_1379a45:
    x1_ = x10_;
    x_ADDSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1379a6a; }
    goto L_1379a52;
L_1379a52:
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xb8ull), 4));
    goto L_1379a7f;
L_1379a6a:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    goto L_1379a7f;
L_1379a7f:
    x_ADDSS(&x0_, x9_);
    goto L_1379a84;
L_1379a84:
    x1_ = XLD((R(0)+R(1)+0x4ull), 4);
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    XST((R(0)+R(1)), x0_, 4);
    if (CC_BE(&F)) { goto L_1379aa0; }
    goto L_1379a94;
L_1379a94:
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    goto L_1379ae3;
L_1379aa0:
    x3_ = XLD((R(8)+0x4ull), 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x5_);
    x2_ = x1_;
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x1_ = x1_;
    if (CC_BE(&F)) { goto L_1379acd; }
    goto L_1379ab9;
L_1379ab9:
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x1_, x14_);
    goto L_1379ade;
L_1379acd:
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x1_, x15_);
    goto L_1379ade;
L_1379ade:
    x_ADDSS(&x1_, x8_);
    goto L_1379ae3;
L_1379ae3:
    XST((R(0)+R(1)+0x4ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1379af1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1379a29; }
    goto L_1379af7;
L_1379af7:
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1379b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1379b40:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(5)+0x1c8ull));
    R(3) = R(2);
    R(13) = LD64(0x21ce320ull);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = x2_;
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = x3_;
    x0_ = XLD((R(6)), 4);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    ST64((R(0)+0xffffffffffffffc0ull), R(12));
    ST64((R(5)), R(13));
    if (CC_A(&F)) { goto L_1379bb0; }
    goto L_1379bad;
L_1379bad:
    x_XORPS(&x0_, x0_);
    goto L_1379bb0;
L_1379bb0:
    XST((R(6)), x0_, 4);
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1379bc2; }
    goto L_1379bbf;
L_1379bbf:
    x_XORPS(&x0_, x0_);
    goto L_1379bc2;
L_1379bc2:
    XST((R(6)+0x4ull), x0_, 4);
    x1_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1379bd5; }
    goto L_1379bd2;
L_1379bd2:
    x_XORPS(&x1_, x1_);
    goto L_1379bd5;
L_1379bd5:
    XST((R(6)+0x8ull), x1_, 4);
    x0_ = XLD((R(6)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1379be8; }
    goto L_1379be5;
L_1379be5:
    x_XORPS(&x0_, x0_);
    goto L_1379be8;
L_1379be8:
    XST((R(6)+0xcull), x0_, 4);
    x1_ = XLD((R(6)), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1379bf9; }
    goto L_1379bf6;
L_1379bf6:
    x1_ = x6_;
    goto L_1379bf9;
L_1379bf9:
    XST((R(6)), x1_, 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1379c0a; }
    goto L_1379c07;
L_1379c07:
    x2_ = x3_;
    goto L_1379c0a;
L_1379c0a:
    x0_ = x6_;
    XST((R(6)+0x4ull), x2_, 4);
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(6)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1379c23; }
    goto L_1379c20;
L_1379c20:
    x0_ = x1_;
    goto L_1379c23;
L_1379c23:
    x1_ = x3_;
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = XLD((R(6)+0xcull), 4);
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1379c3c; }
    goto L_1379c39;
L_1379c39:
    x1_ = x0_;
    goto L_1379c3c;
L_1379c3c:
    R(12) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(8) = (R(5)+0x1e8ull);
    R(9) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(5)+0x50ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(6)+0xcull), x1_, 4);
    R(2) = (uint32_t)(0xf3ull);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST16((R(5)+0x1e8ull), (uint64_t)(uint16_t)R(0));
    XSTS((R(4)+0x220ull), x8_, 16);
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1379c84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a9f8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD(0x21cf230ull, 4);
    R(8) = (R(4)+0x60ull);
    x1_ = XLD(0x21cf234ull, 4);
    R(1) = (R(5)+0x8ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(9) = (uint32_t)(0x1ull);
    x0_ = XLD(0x21cf238ull, 4);
    R(2) = (uint32_t)(0xf3ull);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD(0x21cf268ull, 16);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 16);
    STS64((R(4)+0x78ull), R(7));
    XSTS((R(4)+0x74ull), x1_, 4);
    ST64((R(5)+0xffffffffffffff80ull), R(7));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1379d04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137a0bc; }
    goto L_1379d0d;
L_1379d0d:
    XSTS((R(4)+0x200ull), x10_, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1f0ull), x11_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x1e0ull), x12_, 16);
    XSTS((R(4)+0x1d0ull), x13_, 16);
    XSTS((R(4)+0x1c0ull), x14_, 16);
    XSTS((R(4)+0x1b0ull), x15_, 16);
    ST64((R(5)+0xfffffffffffffff8ull), R(12));
    goto L_1379d50;
L_1379d50:
    R(2) = LD64((R(3)));
    R(8) = LD64((R(14)));
    R(1) = (uint32_t)(LD16((R(2)+R(9)*2)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x28ull), R(1));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLD((R(1)+0x8ull), 4);
    R(12) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(13) = (uint32_t)(LD32((R(1)+0x1cull)));
    x9_ = XLD((R(1)+0x4ull), 4);
    x14_ = XLD((R(1)+0x10ull), 4);
    x15_ = XLD((R(1)+0x14ull), 4);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(LD16((R(2)+R(9)*2+0x4ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD((R(1)+0x2cull), 16);
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    XST((R(5)+0x30ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+R(9)*2+0x2ull)));
    x0_ = XLD((R(1)+0x3cull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(13));
    R(13) = LD64((R(5)+0x8ull));
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x0_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(12)), 4);
    x2_ = XLD((R(12)+0x4ull), 4);
    R(10) = (uint32_t)(LD32((R(12)+0xcull)));
    x5_ = XLD((R(12)+0x10ull), 4);
    x6_ = XLD((R(12)+0x14ull), 4);
    R(1) = (uint32_t)(LD32((R(12)+0x1cull)));
    R(2) = (uint32_t)(LD32((R(12)+0x20ull)));
    R(8) = (uint32_t)(LD32((R(12)+0x24ull)));
    R(9) = (uint32_t)(LD32((R(12)+0x28ull)));
    x8_ = XLD((R(12)+0x2cull), 16);
    R(15) = (uint32_t)(LD32((R(0)+0xcull)));
    x7_ = XLD((R(12)+0x3cull), 4);
    x3_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x10_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(0)+0x14ull), 4);
    R(11) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(3) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(7) = (uint32_t)(LD32((R(0)+0x20ull)));
    R(6) = (uint32_t)(LD32((R(0)+0x24ull)));
    R(14) = (uint32_t)(LD32((R(0)+0x28ull)));
    x13_ = XLD((R(0)+0x2cull), 16);
    x12_ = XLD((R(0)+0x3cull), 4);
    R(0) = (uint32_t)(LD32((R(12)+0x18ull)));
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(12)+0x8ull), 4);
    R(12) = LD64((R(5)+0x28ull));
    XST((R(5)+0x78ull), x0_, 4);
    x0_ = XLD((R(12)), 4);
    R(12) = LD64((R(5)+0x8ull));
    x_UNPCKLPS(&x0_, x9_);
    XST((R(12)), x0_, 8);
    R(12) = (uint32_t)(LD32((R(5)+0xffffffffffffffa8ull)));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    ST32((R(13)+0xcull), (uint64_t)(uint32_t)R(12));
    R(12) = R(13);
    R(12) = (uint32_t)(LDS32((R(4)+0x50ull)));
    XST((R(13)+0x10ull), x14_, 4);
    XST((R(13)+0x14ull), x15_, 4);
    ST32((R(13)+0x18ull), (uint64_t)(uint32_t)R(12));
    R(12) = LD64((R(5)+0x8ull));
    R(13) = (uint32_t)(LD32((R(5)+0xffffffffffffffe0ull)));
    ST32((R(12)+0x1cull), (uint64_t)(uint32_t)R(13));
    R(12) = (uint32_t)(LD32((R(5)+0xffffffffffffffe4ull)));
    R(13) = LD64((R(5)+0x8ull));
    x0_ = XLD((R(5)+0x30ull), 16);
    ST32((R(13)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(LD32((R(5)+0xffffffffffffffe8ull)));
    ST32((R(13)+0x24ull), (uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(LD32((R(5)+0xffffffffffffffecull)));
    ST32((R(13)+0x28ull), (uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(LDS32((R(4)+0x68ull)));
    XST((R(13)+0x2cull), x0_, 16);
    STS32((R(4)+0x50ull), 0x3ull);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    XST((R(13)+0x3cull), x0_, 4);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(13)+0x40ull), x0_, 8);
    x0_ = x1_;
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(12));
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(15));
    XST((R(13)+0x50ull), x10_, 4);
    XST((R(13)+0x54ull), x11_, 4);
    ST32((R(13)+0x58ull), (uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)(LD32((R(5)+0x78ull)));
    ST32((R(13)+0x5cull), (uint64_t)(uint32_t)R(3));
    ST32((R(13)+0x60ull), (uint64_t)(uint32_t)R(7));
    ST32((R(13)+0x64ull), (uint64_t)(uint32_t)R(6));
    ST32((R(13)+0x68ull), (uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(0x3ull);
    XST((R(13)+0x7cull), x12_, 4);
    XST((R(13)+0x6cull), x13_, 16);
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(14));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(13)+0x80ull), x0_, 8);
    ST32((R(13)+0x88ull), (uint64_t)(uint32_t)R(11));
    ST32((R(13)+0x8cull), (uint64_t)(uint32_t)R(10));
    XST((R(13)+0x90ull), x5_, 4);
    XST((R(13)+0x94ull), x6_, 4);
    ST32((R(13)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x2ull);
    ST32((R(13)+0x9cull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x50ull));
    ST32((R(13)+0xa0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(13)+0xa4ull), (uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(13)+0xa8ull), (uint64_t)(uint32_t)R(9));
    XST((R(13)+0xbcull), x7_, 4);
    XST((R(13)+0xacull), x8_, 16);
    ST32((R(1)), 0x10000ull);
    ST16((R(1)+0x4ull), (uint64_t)(uint16_t)R(0));
    goto L_1379fd0;
L_1379fd0:
    x6_ = XLD((R(5)+0x1b0ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x7_ = XLD((R(5)+0x1b8ull), 4);
    R(6) = LD64((R(5)+0x1c8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137a037; }
    goto L_1379fee;
L_1379fee:
    goto L_1379ff0;
L_1379ff0:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    R(0) = (R(5)+0x1e8ull);
    STS64((R(4)+0x38ull), R(6));
    R(8) = (R(4)+0x50ull);
    XSTS((R(4)+0x30ull), x7_, 4);
    R(2) = (R(5)+0x50ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(1) = (R(5)+0x8ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x137a026ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1378e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a02cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1379ff0; }
    goto L_137a02e;
L_137a02e:
    R(14) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_137a037;
L_137a037:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a03cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1379fd0; }
    goto L_137a03e;
L_137a03e:
    R(7) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(15) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = LD64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xfffffffffffffff4ull)));
    R(3) = LD64((R(5)+0x1a8ull));
    R(14) = LD64((R(5)+0x1a0ull));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0xfffffffffffffff8ull), R(9));
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a078ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1379d50; }
    goto L_137a07e;
L_137a07e:
    R(13) = LD64((R(5)));
    x_XORPS(&x9_, x9_);
    x15_ = XLDS((R(4)+0x1b0ull), 16);
    x14_ = XLDS((R(4)+0x1c0ull), 16);
    x13_ = XLDS((R(4)+0x1d0ull), 16);
    x12_ = XLDS((R(4)+0x1e0ull), 16);
    x11_ = XLDS((R(4)+0x1f0ull), 16);
    x10_ = XLDS((R(4)+0x200ull), 16);
    goto L_137a0bc;
L_137a0bc:
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(8) = (R(5)+0x1b0ull);
    R(9) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(4)+0x60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST16((R(5)+0x1b0ull), (uint64_t)(uint16_t)R(12));
    R(4) -= 8; STS64(R(4), 0x137a0ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a9f8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD(0x21cf230ull, 4);
    R(9) = (uint32_t)((R(12)+0x1ull));
    x1_ = XLD(0x21cf234ull, 4);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(1) = (R(5)+0x30ull);
    x0_ = XLD(0x21cf238ull, 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD(0x21cf268ull, 16);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(5)+0xffffffffffffffccull), x0_, 16);
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(12));
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    ST64((R(5)+0xffffffffffffffb8ull), R(12));
    ST64((R(5)+0xffffffffffffffc0ull), R(12));
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x137a160ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137a20e; }
    goto L_137a16d;
L_137a16d:
    R(0) = LD64((R(5)+0x30ull));
    R(9) = 0xfffffffffffffff0ull;
    R(10) = (uint32_t)(LD32((R(5)+0x1e0ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(0)+0x10ull);
    goto L_137a190;
L_137a190:
    R(1) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 8);
    XST((R(2)+0xfffffffffffffff0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x10ull), 8);
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x2cull), 16);
    XST((R(2)+0x1cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x19ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x18ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(2)+0x18ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x19ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a20cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_137a190; }
    goto L_137a20e;
L_137a20e:
    R(15) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(4)+0x60ull));
    ST32((R(5)+0x1c8ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137a323; }
    goto L_137a232;
L_137a232:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST64((R(5)+0x1a0ull), R(13));
    goto L_137a240;
L_137a240:
    R(0) = LD64((R(3)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(8)+R(0))));
    ST16((R(12)+R(2)*2), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(8)+R(0)+0x2ull)));
    ST16((R(12)+R(2)*2), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD16((R(8)+R(0)+0x4ull)));
    ST16((R(12)+R(2)*2), (uint64_t)(uint16_t)R(1));
    goto L_137a284;
L_137a284:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137a2d7; }
    goto L_137a28c;
L_137a28c:
    goto L_137a290;
L_137a290:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(4)+0x38ull), R(6));
    R(8) = (R(5)+0x1c8ull);
    XSTS((R(4)+0x30ull), x7_, 4);
    R(2) = (R(4)+0x60ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(1) = (R(5)+0x30ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x137a2caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1378e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a2cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_137a290; }
    goto L_137a2d1;
L_137a2d1:
    R(7) = (uint32_t)(LD32((R(5)+0x1b0ull)));
    goto L_137a2d7;
L_137a2d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a2deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_137a284; }
    goto L_137a2e0;
L_137a2e0:
    R(9) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    R(8) = LD64((R(5)+0x1a0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(3) = LD64((R(5)+0x1a8ull));
    { uint64_t a_ = R(8), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(9));
    ST64((R(5)+0x1a0ull), R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a312ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_137a240; }
    goto L_137a318;
L_137a318:
    R(15) = (uint32_t)(LD32((R(5)+0x1c8ull)));
    R(13) = LD64((R(5)));
    goto L_137a323;
L_137a323:
    R(0) = LD64((R(5)+0x1c0ull));
    R(1) = (R(5)+0x30ull);
    STS64((R(4)+0x28ull), R(6));
    x3_ = x7_;
    x2_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x137a346ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1379580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137a3b8; }
    goto L_137a34a;
L_137a34a:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_137a350;
L_137a350:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x44ull)));
    R(1) = R(0);
    R(6) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137a372; }
    goto L_137a362;
L_137a362:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(13)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(6));
    goto L_137a3ae;
L_137a372:
    R(7) = LD64((R(13)+0x30ull));
    R(0) = LD64((R(13)+0x38ull));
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
    if (CC_BE(&F)) { goto L_137a38e; }
    goto L_137a385;
L_137a385:
    R(1) = (R(13)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137a38eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137a38e;
L_137a38e:
    R(0) = LD64((R(13)+0x20ull));
    R(1) = (R(7)+0xffffffffffffffffull);
    ST64((R(13)+0x30ull), R(7));
    R(1) = (R(0)+R(1)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137a3a6; }
    goto L_137a3a3;
L_137a3a3:
    ST16((R(1)), (uint64_t)(uint16_t)R(6));
    goto L_137a3a6;
L_137a3a6:
    R(0) = (uint32_t)(LD32((R(13)+0x30ull)));
    ST32((R(13)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_137a3ae;
L_137a3ae:
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a3b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_137a350; }
    goto L_137a3b8;
L_137a3b8:
    R(1) = LD64((R(5)+0x1d8ull));
    R(12) = LDS64((R(4)+0x258ull));
    ST16((R(5)+0x1a8ull), 0x0ull);
    ST16((R(5)+0x1b0ull), 0x0ull);
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(5)+0x1b2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x5ull)));
    ST8((R(5)+0x1abull), CC_NE(&F));
    ST8((R(5)+0x1b3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x6ull)));
    ST8((R(5)+0x1bbull), (uint64_t)(uint8_t)R(0));
    ST16((R(5)+0x1b8ull), 0x0ull);
    ST8((R(5)+0x1baull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137a5e1; }
    goto L_137a41a;
L_137a41a:
    R(6) = LD64((R(5)+0x30ull));
    R(14) = LD64((R(5)+0x1d0ull));
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x6_ = XLDS(0x1f6db88ull, 4);
    x7_ = XLDS(0x1f6dfd4ull, 4);
    x8_ = XLDS(0x1f6da9cull, 4);
    R(3) = (uint32_t)(LD32((R(5)+0x1b0ull)));
    R(7) = (uint32_t)(LD32((R(5)+0x1b8ull)));
    goto L_137a450;
L_137a450:
    R(8) = (uint32_t)(LD32((R(6))));
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(14)), 4));
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x1b0ull), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(LD8((R(5)+0x1b0ull)));
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(14)+0x8ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(6)+0x1ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x1_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = CVTT64((double)(x1_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (R(6)+0xfffffffffffffff4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(6)), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD8((R(6)+0x16ull)));
    ST8((R(5)+0x1aaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x1a8ull)));
    ST32((R(6)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137a5c3; }
    goto L_137a56a;
L_137a56a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(13)+0x40ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)), 8);
    { uint64_t a_ = R(1), b_ = LD64((R(13))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x4ull), 8);
    XST((R(1)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1cull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x2cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_137a5d3;
L_137a5c3:
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x137a5cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    ST32((R(13)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137a5d3;
L_137a5d3:
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137a5dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_137a450; }
    goto L_137a5e1;
L_137a5e1:
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x137a5eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x137a5f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x137a5fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x137a606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(4)+0x220ull), 16);
    R(11) = (R(4)+0x260ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_137a640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_137a640:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(2);
    R(9) = LDS64((R(4)+0x58ull));
    R(10) = R(1);
    XSTS((R(4)+0x10ull), x6_, 16);
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137a75f; }
    goto L_137a66a;
L_137a66a:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(2)+0xcull);
    x6_ = XLDS(0x1f70450ull, 16);
    R(2) = R(10);
    x_PSHUFD(&x5_, x0_, 0);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ANDPS(&x5_, x6_);
    R(8) = R(11);
    goto L_137a690;
L_137a690:
    x0_ = XLD((R(2)+R(1)+0xfffffffffffffff4ull), 8);
    x3_ = x6_;
    XST((R(1)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(1)+0x4ull), 8);
    XST((R(1)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(1)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0xfffffffffffffff4ull), 8);
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x2_.q[1] = x0_.q[0];
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x5_);
    x_PSHUFD(&x1_, x3_, 85);
    x_PSHUFD(&x0_, x3_, 255);
    x_MULPS(&x0_, XLD((R(9)+0x30ull), 16));
    x_PSHUFD(&x4_, x3_, 170);
    x_MULPS(&x4_, XLD((R(9)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 0);
    x_MULPS(&x2_, XLD((R(9)), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x4_, x2_);
    x0_ = x4_;
    x_PSHUFD(&x1_, x4_, 85);
    x0_.q[0] = x4_.q[1];
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x4_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+0xfffffffffffffff4ull), x0_, 8);
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x137a759ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_137a690; }
    goto L_137a75f;
L_137a75f:
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137a8be; }
    goto L_137a76d;
L_137a76d:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(3)+0xcull);
    x6_ = XLDS(0x1f70450ull, 16);
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = R(10);
    STS64((R(4)+0x38ull), R(7));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x5_, x0_, 0);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = R(8);
    x_ANDPS(&x5_, x6_);
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_137a7b0;
L_137a7b0:
    x0_ = XLD((R(1)+R(2)+0xfffffffffffffff4ull), 8);
    x3_ = x6_;
    XST((R(1)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+R(2)+0x4ull), 8);
    XST((R(1)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(2)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0xfffffffffffffff4ull), 8);
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x2_.q[1] = x0_.q[0];
    x_ANDNPS(&x3_, x2_);
    x2_ = XLD((R(9)+0x10ull), 16);
    x_ORPS(&x3_, x5_);
    x_PSHUFD(&x0_, x3_, 255);
    x_MULPS(&x0_, XLD((R(9)+0x30ull), 16));
    x_PSHUFD(&x4_, x3_, 170);
    x_MULPS(&x4_, XLD((R(9)+0x20ull), 16));
    x_PSHUFD(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(9)), 16));
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x4_);
    x_PSHUFD(&x1_, x2_, 85);
    x0_ = x2_;
    x0_.q[0] = x2_.q[1];
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+0xfffffffffffffff4ull), x0_, 8);
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0xfffffffffffffff4ull), 8);
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x0_, XLD((R(9)+0x30ull), 16));
    x_PSHUFD(&x3_, x2_, 170);
    x_MULPS(&x3_, XLD((R(9)+0x20ull), 16));
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    XST((R(1)+0x4ull), x1_, 8);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x137a8b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_137a7b0; }
    goto L_137a8b9;
L_137a8b9:
    R(7) = LDS64((R(4)+0x38ull));
    goto L_137a8be;
L_137a8be:
    R(2) = R(6);
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137a9da; }
    goto L_137a8cf;
L_137a8cf:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(3)+0xcull);
    x6_ = XLDS(0x1f70450ull, 16);
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x5_, x0_, 0);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ANDPS(&x5_, x6_);
    goto L_137a900;
L_137a900:
    x0_ = XLD((R(1)+R(10)+0xfffffffffffffff4ull), 8);
    x3_ = x6_;
    XST((R(1)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+R(10)+0x4ull), 8);
    XST((R(1)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+R(10)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0xfffffffffffffff4ull), 8);
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x2_.q[1] = x0_.q[0];
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x5_);
    x_PSHUFD(&x1_, x3_, 85);
    x_PSHUFD(&x0_, x3_, 255);
    x_MULPS(&x0_, XLD((R(9)+0x30ull), 16));
    x_PSHUFD(&x4_, x3_, 170);
    x_MULPS(&x4_, XLD((R(9)+0x20ull), 16));
    x_PSHUFD(&x2_, x3_, 0);
    x_MULPS(&x2_, XLD((R(9)), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x4_);
    x0_ = x2_;
    x_PSHUFD(&x1_, x2_, 85);
    x0_.q[0] = x2_.q[1];
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+0xfffffffffffffff4ull), x0_, 8);
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x137a9d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_137a900; }
    goto L_137a9da;
L_137a9da:
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_137a9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_137a9f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(3)+0x2cull), 16);
    R(8) = (uint32_t)(LD32((R(3)+0x10ull)));
    x1_ = XLD((R(3)+0x3cull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(3)+0x4cull), 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = XLD((R(3)+0x5cull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137aa4d; }
    goto L_137aa2c;
L_137aa2c:
    R(9) = (uint32_t)(LD32((R(3)+0x6cull)));
    R(0) = (R(4)+0x30ull);
    R(2) = LD64((R(3)+0x8ull));
    R(1) = LD64((R(3)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x137aa4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_137a640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_137aa4d;
L_137aa4d:
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137aa78; }
    goto L_137aa56;
L_137aa56:
    R(9) = (uint32_t)(LD32((R(3)+0x6cull)));
    R(0) = (R(4)+0x30ull);
    R(2) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(3)+0x18ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x137aa78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_137a640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_137aa78;
L_137aa78:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_137aa80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_137aa80:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(1);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    if (CC_E(&F)) { goto L_137aafb; }
    goto L_137aa91;
L_137aa91:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137abe7; }
    goto L_137aa9a;
L_137aa9a:
    R(8) = (R(2)+0x2ull);
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(11)+0xffffffffffffffffull);
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_137aac0;
L_137aac0:
    R(1) = (uint32_t)(LD16((R(10)+R(8)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)(LD16((R(10)+R(8))));
    R(8) = (R(8)+0x6ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(8)+0xfffffffffffffff8ull), (uint64_t)(uint16_t)R(0));
    ST16((R(8)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(LD16((R(10)+R(8)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(8)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x137aaf4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_137aac0; }
    goto L_137aaf6;
L_137aaf6:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_137aafb:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x10ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137abb3; }
    goto L_137ab0d;
L_137ab0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_137abb3; }
    goto L_137ab17;
L_137ab17:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)), R(7));
    R(7) = (R(2)+0xfffffffffffffffeull);
    R(7) = (R(7)+R(0)*2);
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(0) = (R(10)+R(0)*2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137ab37; }
    goto L_137ab32;
L_137ab32:
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137abaf; }
    goto L_137ab37;
L_137ab37:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(9)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLWD(&x2_, x2_);
    x_PSHUFD(&x2_, x2_, 0);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(2)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = R(10);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_137ab60;
L_137ab60:
    x0_ = XLD((R(8)+R(0)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(0)+R(8)), 16);
    R(0) = (R(0)+0x40ull);
    x_PADDW(&x0_, x2_);
    x_PADDW(&x1_, x2_);
    XST((R(0)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(8)+R(0)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0xffffffffffffffc0ull), x1_, 16);
    x_PADDW(&x0_, x2_);
    x1_ = XLD((R(8)+R(0)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 16);
    x_PADDW(&x1_, x2_);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x137abadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_137ab60; }
    goto L_137abaf;
L_137abaf:
    R(7) = LDS64((R(4)));
    goto L_137abb3;
L_137abb3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137abe7; }
    goto L_137abc0;
L_137abc0:
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(2)+R(0)*2);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_137abd0;
L_137abd0:
    R(0) = (uint32_t)(LD16((R(10)+R(1))));
    R(1) = (R(1)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)+0xfffffffffffffffeull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x137abe5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_137abd0; }
    goto L_137abe7;
L_137abe7:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_137abf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_137abf0:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x80ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x98ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x10ull)));
    R(8) = LD64((R(10)));
    R(0) = LD64((R(10)+0x8ull));
    x5_ = XLD((R(10)+0x14ull), 16);
    x6_ = XLD((R(10)+0x24ull), 16);
    x7_ = XLD((R(10)+0x34ull), 16);
    x8_ = XLD((R(10)+0x44ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137adf3; }
    goto L_137ac3e;
L_137ac3e:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(0)+0xcull);
    XSTS((R(4)+0x50ull), x9_, 16);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x40ull), x10_, 16);
    x10_ = XLDS(0x1f70450ull, 16);
    x_PSHUFD(&x9_, x0_, 0);
    x_ANDPS(&x9_, x10_);
    goto L_137ac70;
L_137ac70:
    x0_ = XLD((R(2)+R(8)+0xfffffffffffffff4ull), 8);
    x3_ = x10_;
    XST((R(2)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(8)+0x4ull), 8);
    XST((R(2)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+R(8)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0x30ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(2)+0xfffffffffffffff4ull), 8);
    x0_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = x7_;
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x9_);
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 85);
    x_PSHUFD(&x4_, x3_, 255);
    x_MULPS(&x4_, x8_);
    x_PSHUFD(&x2_, x3_, 0);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x4_);
    x0_ = x2_;
    x_PSHUFD(&x1_, x2_, 85);
    x0_.q[0] = x2_.q[1];
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(2)+0xfffffffffffffff4ull), x0_, 8);
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(10)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137ad7c; }
    goto L_137ad42;
L_137ad42:
    x2_ = XLD((R(2)+0x4ull), 8);
    x0_ = x7_;
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x3_, x2_, 255);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 85);
    x_PSHUFD(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x3_);
    XST((R(2)+0x4ull), x2_, 8);
    goto L_137ad7c;
L_137ad7c:
    R(0) = (uint32_t)(LD32((R(10)+0x58ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x5cull)));
    ST8((R(2)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x5dull)));
    ST8((R(2)+0x11ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x5eull)));
    ST8((R(2)+0x12ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x60ull)));
    { uint64_t a_ = LD8((R(2)+0x14ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(2)+0x14ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(10)+0x64ull)));
    ST8((R(2)+0x18ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x65ull)));
    ST8((R(2)+0x19ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(10)+0x6cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137add2; }
    goto L_137adba;
L_137adba:
    R(0) = (uint32_t)(LD8((R(10)+0x68ull)));
    ST8((R(2)+0x1aull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x69ull)));
    ST8((R(2)+0x1bull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x5full)));
    ST8((R(2)+0x13ull), (uint64_t)(uint8_t)R(0));
    goto L_137add2;
L_137add2:
    R(0) = (uint32_t)(LD32((R(10)+0x70ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x137ade1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_137ac70; }
    goto L_137ade7;
L_137ade7:
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    goto L_137adf3;
L_137adf3:
    { uint64_t a_ = LD32((R(10)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(LD32((R(10)+0x88ull)));
    R(2) = LD64((R(10)+0x80ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(1) = LD64((R(10)+0x78ull));
    R(9) = (uint32_t)(LD32((R(10)+0x8cull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x137ae20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_137aa80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_137ae40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_137ae40:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    R(2) = LD64((R(3)));
    R(1) = LD64((R(3)+0x8ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x137ae67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x28ull)));
    R(9) = (uint32_t)(LD32((R(3)+0x2cull)));
    R(0) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137aed4; }
    goto L_137ae7c;
L_137ae7c:
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(0)+0x2ull);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_137aea0;
L_137aea0:
    R(8) = (uint32_t)(LD16((R(10)+R(1)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)(LD16((R(10)+R(1))));
    R(1) = (R(1)+0x6ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint16_t)R(0));
    ST16((R(1)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LD16((R(10)+R(1)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x137aed2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_137aea0; }
    goto L_137aed4;
L_137aed4:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_137aee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_137aee0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x10ull));
    R(6) = R(2);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137af0d; }
    goto L_137af08;
L_137af08:
    R(4) -= 8; STS64(R(4), 0x137af0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_137b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_137af0d;
L_137af0d:
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffb4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_137afac; }
    goto L_137af25;
L_137af25:
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x2cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x34ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x38ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x40ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x44ull)));
    ST8((R(2)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x45ull)));
    ST8((R(2)+0x45ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x46ull)));
    ST8((R(2)+0x46ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x48ull)));
    ST8((R(2)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x49ull)));
    ST8((R(2)+0x49ull), (uint64_t)(uint8_t)R(0));
    goto L_137afac;
L_137afac:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_137afc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_137afc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x10ull));
    R(6) = R(2);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137afed; }
    goto L_137afe8;
L_137afe8:
    R(4) -= 8; STS64(R(4), 0x137afedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_b1d940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_137afed;
L_137afed:
    R(2) = LD64((R(7)));
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_137b05a; }
    goto L_137b005;
L_137b005:
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x2cull)));
    ST8((R(2)+0x2cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x2dull)));
    ST8((R(2)+0x2dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x2eull)));
    ST8((R(2)+0x2eull), (uint64_t)(uint8_t)R(0));
    goto L_137b05a;
L_137b05a:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_137b070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_137b070:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x10ull));
    R(6) = R(2);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137b09d; }
    goto L_137b098;
L_137b098:
    R(4) -= 8; STS64(R(4), 0x137b09dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_f37f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    goto L_137b09d;
L_137b09d:
    R(1) = LD64((R(7)));
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_137b0ff; }
    goto L_137b0b1;
L_137b0b1:
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x2cull), 16);
    XST((R(1)+0x2cull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_137b0ff;
L_137b0ff:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_137b110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_137b110:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x18ull), 0x1ull);
    ST64((R(1)), R(8));
    R(3) = R(2);
    ST64((R(1)+0x10ull), R(8));
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137b186; }
    goto L_137b143;
L_137b143:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x48ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0x4ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x137b172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(3)+R(3));
    ST64((R(6)), R(0));
    ST64((R(6)+0x18ull), R(1));
    R(8) = R(0);
    ST64((R(6)+0x10ull), R(3));
    goto L_137b19a;
L_137b186:
    ST64((R(1)), R(8));
    R(0) = (R(2)+R(2));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137b200; }
    goto L_137b19a;
L_137b19a:
    R(1) = (R(8)+0x4ull);
    goto L_137b1a0;
L_137b1a0:
    R(2) = (R(1)+0xfffffffffffffffcull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137b1f6; }
    goto L_137b1a9;
L_137b1a9:
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x2cull), 16);
    XST((R(1)+0x28ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_137b1f6;
L_137b1f6:
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_loop_tick(c, 0x137b1feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_137b1a0; }
    goto L_137b200;
L_137b200:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_137b220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_137b220:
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
    R(3) = R(1);
    R(6) = (uint32_t)(0x8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)(0xa58d7d04ull);
    R(7) = R(2);
    R(4) -= 8; STS64(R(4), 0x137b250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1701ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(3)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (R(14)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137b292; }
    goto L_137b275;
L_137b275:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137b292; }
    goto L_137b27f;
L_137b27f:
    if (CC_NE(&F)) { goto L_137b292; }
    goto L_137b281;
L_137b281:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137b292; }
    goto L_137b28c;
L_137b28c:
    if (CC_E(&F)) { goto L_137b3c8; }
    goto L_137b292;
L_137b292:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137b2d7; }
    goto L_137b29d;
L_137b29d:
    goto L_137b2a0;
L_137b2a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(14)+R(11)*2);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137b2cf; }
    goto L_137b2b6;
L_137b2b6:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137b2cf; }
    goto L_137b2c0;
L_137b2c0:
    if (CC_NE(&F)) { goto L_137b2cf; }
    goto L_137b2c2;
L_137b2c2:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137b2cf; }
    goto L_137b2cd;
L_137b2cd:
    if (CC_E(&F)) { goto L_137b311; }
    goto L_137b2cf;
L_137b2cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x137b2d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_137b2a0; }
    goto L_137b2d7;
L_137b2d7:
    { uint64_t a_ = LD32((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137b374; }
    goto L_137b2e1;
L_137b2e1:
    R(8) = (uint32_t)(LD32((R(3)+0xcull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(9)*2+0x2ull));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137b324; }
    goto L_137b305;
L_137b305:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137b31a; }
    goto L_137b30a;
L_137b30a:
    R(2) = (uint32_t)(0x1f8ull);
    goto L_137b355;
L_137b311:
    R(0) = (R(1)+0x10ull);
    goto L_137b3cc;
L_137b31a:
    R(2) = (uint32_t)((R(10)*2+0x8ull));
    goto L_137b355;
L_137b324:
    R(1) = (uint32_t)((R(9)*2+0x2ull));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x1f8ull);
    if (CC_AE(&F)) { goto L_137b34a; }
    goto L_137b341;
L_137b341:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_137b355;
L_137b34a:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffff8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_137b355;
L_137b355:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137b35dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_81fcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(14) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(14)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_137b374;
L_137b374:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137b398; }
    goto L_137b379;
L_137b379:
    goto L_137b380;
L_137b380:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(14)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x137b396ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_137b380; }
    goto L_137b398;
L_137b398:
    { uint64_t a_ = LD32((R(3)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0xcull), r_);
    }
    { uint64_t a_ = LD32((R(2))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137b3a3; }
    goto L_137b3a0;
L_137b3a0:
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    goto L_137b3a3;
L_137b3a3:
    ST32((R(2)), (uint64_t)(uint32_t)R(5));
    R(0) = (R(2)+0x8ull);
    x0_ = XLD((R(7)), 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137b3c8; }
    goto L_137b3b7;
L_137b3b7:
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    ST64((R(0)+0x8ull), 0x0ull);
    goto L_137b3c8;
L_137b3c8:
    R(0) = (R(2)+0x10ull);
    goto L_137b3cc;
L_137b3cc:
    R(3) = LDS64((R(4)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_137b3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_137b3f0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x30ull);
    STS64((R(4)+0x20ull), 0x4ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x137b40bull); c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_137b410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_137b410:
    R(2) = (uint32_t)(0x4cull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_137b420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_137b420:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(0));
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0xcull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x1cull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    ST64((R(1)+0x28ull), R(0));
    R(0) = R(1);
    XST((R(1)+0x24ull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x30ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x34ull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x38ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x3cull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x40ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x44ull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x48ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x4cull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_137b500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_137b500:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6dd90ull, 4);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x3_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(0) = LDS64((R(4)+0xd0ull));
    x1_ = XLD((R(9)), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x2_;
    x_MULSS(&x2_, XLDS(0x1f6de88ull, 4));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x3_;
    x_MULSS(&x3_, XLDS(0x1f6de88ull, 4));
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x0_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    R(11) = (R(11));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)), x15_, 16);
    x6_ = x14_;
    x15_ = XLD((R(2)), 4);
    x_MULSS(&x9_, x4_);
    x7_ = x15_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x6_, x4_);
    x11_ = x9_;
    x_MULSS(&x7_, x4_);
    x12_ = x8_;
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x12_, x6_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x11_, x7_);
    x13_ = x10_;
    x_MULSS(&x13_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x0_, x4_);
    x4_ = x1_;
    x_SUBSS(&x4_, x3_);
    x3_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x3_, x0_);
    x5_ = x0_;
    x_SUBSS(&x5_, x2_);
    x2_ = XLD((R(0)), 4);
    x_SUBSS(&x2_, x1_);
    R(0) = R(1);
    x_ADDSS(&x4_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x3_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x5_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x3_, x14_);
    x_MULSS(&x5_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SUBSS(&x2_, x15_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x2_, x13_);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x2_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x15_, x2_);
    XST((R(1)+0x4ull), x14_, 4);
    x14_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)), x15_, 4);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_137b6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_137b6a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD(0x21cf2b0ull, 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)+0x4ull), x0_, 4);
    R(3) = R(1);
    x1_ = XLD(0x21cf2b4ull, 4);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(2));
    XST((R(1)+0x8ull), x1_, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0xcull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x10ull), x1_, 4);
    ST64((R(1)+0x14ull), 0x1ull);
    ST64((R(1)+0x20ull), R(9));
    ST32((R(1)+0x28ull), 0x4bull);
    ST64((R(1)+0x30ull), R(9));
    ST64((R(1)+0x38ull), 0x1ull);
    ST32((R(1)+0x40ull), 0x3f800000ull);
    x0_ = XLD(0x20f4218ull, 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XST((R(1)+0x44ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x137b739ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a2d150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST8((R(3)+0xf8ull), (uint64_t)(uint8_t)R(9));
    R(7) = (R(3)+0x160ull);
    x0_ = XLD(0x20f4218ull, 16);
    ST64((R(3)+0x10cull), R(9));
    R(6) = (R(3)+0x1c0ull);
    ST32((R(3)+0x114ull), 0x41200000ull);
    R(14) = (R(3)+0x1e0ull);
    XST((R(3)+0xfcull), x0_, 16);
    ST64((R(3)+0x118ull), R(9));
    R(5) = (R(3)+0x200ull);
    ST32((R(3)+0x120ull), 0x4bull);
    R(13) = (R(3)+0x220ull);
    ST64((R(3)+0x128ull), R(9));
    R(12) = (R(3)+0x260ull);
    ST64((R(3)+0x130ull), 0x1ull);
    R(15) = (R(3)+0x280ull);
    ST64((R(3)+0x138ull), R(9));
    ST32((R(3)+0x140ull), 0x4bull);
    ST64((R(3)+0x148ull), R(9));
    ST64((R(3)+0x150ull), 0x1ull);
    ST64((R(3)+0x158ull), R(9));
    ST64((R(7)), R(9));
    ST32((R(7)+0x8ull), 0x4bull);
    ST64((R(7)+0x10ull), R(9));
    ST64((R(7)+0x18ull), 0x1ull);
    ST64((R(3)+0x180ull), R(9));
    ST32((R(3)+0x188ull), 0x4bull);
    ST64((R(3)+0x190ull), R(9));
    ST64((R(3)+0x198ull), 0x1ull);
    ST64((R(3)+0x1a0ull), R(9));
    ST32((R(3)+0x1a8ull), 0x4bull);
    ST64((R(3)+0x1b0ull), R(9));
    ST64((R(3)+0x1b8ull), 0x1ull);
    ST64((R(6)), R(9));
    ST32((R(6)+0x8ull), 0x4bull);
    ST64((R(6)+0x10ull), R(9));
    ST64((R(6)+0x18ull), 0x1ull);
    ST64((R(14)), R(9));
    ST32((R(14)+0x8ull), 0x4bull);
    ST64((R(14)+0x10ull), R(9));
    ST64((R(14)+0x18ull), 0x1ull);
    ST64((R(5)), R(9));
    ST32((R(5)+0x8ull), 0x4bull);
    ST64((R(5)+0x10ull), R(9));
    ST64((R(5)+0x18ull), 0x1ull);
    ST64((R(13)), R(9));
    ST32((R(13)+0x8ull), 0x4bull);
    ST64((R(13)+0x10ull), R(9));
    ST64((R(13)+0x18ull), 0x1ull);
    ST64((R(3)+0x240ull), R(9));
    ST32((R(3)+0x248ull), 0x4bull);
    ST64((R(3)+0x250ull), R(9));
    ST64((R(3)+0x258ull), 0x1ull);
    ST64((R(12)), R(9));
    ST32((R(12)+0x8ull), 0x4bull);
    ST64((R(12)+0x10ull), R(9));
    ST64((R(12)+0x18ull), 0x1ull);
    ST64((R(15)), R(9));
    ST32((R(15)+0x8ull), 0x4bull);
    x6_ = XLDS(0x1f70010ull, 4);
    ST64((R(15)+0x10ull), R(9));
    ST64((R(15)+0x18ull), 0x1ull);
    ST8((R(3)+0x2a0ull), (uint64_t)(uint8_t)R(8));
    x0_ = XLD(0x20d9b40ull, 8);
    XST((R(3)+0x2a4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    ST32((R(3)+0x2acull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD(0x20d9b40ull, 4);
    x2_ = XLD(0x20d9b44ull, 4);
    x_XORPS(&x1_, x6_);
    x0_ = XLD(0x20d9b48ull, 4);
    x_XORPS(&x2_, x6_);
    x_XORPS(&x0_, x6_);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)+0x2b0ull), x1_, 8);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(3)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137b977; }
    goto L_137b961;
L_137b961:
    R(2) = (uint32_t)(0x80ull);
    R(1) = (R(3)+0x20ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffff84ull));
    R(8) = (uint32_t)((R(2)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x137b977ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137b977;
L_137b977:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137b99c; }
    goto L_137b987;
L_137b987:
    R(2) = (uint32_t)(0x80ull);
    R(1) = R(7);
    R(9) = (uint32_t)((R(2)+0xffffffffffffff84ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb0ull));
    R(4) -= 8; STS64(R(4), 0x137b99cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137b99c;
L_137b99c:
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137b9be; }
    goto L_137b9aa;
L_137b9aa:
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((R(2)+0xfffffffffffffff4ull));
    R(4) -= 8; STS64(R(4), 0x137b9beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137b9be;
L_137b9be:
    R(0) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137b9e3; }
    goto L_137b9ce;
L_137b9ce:
    R(2) = (uint32_t)(0x80ull);
    R(1) = R(14);
    R(9) = (uint32_t)((R(2)+0xffffffffffffff84ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffff88ull));
    R(4) -= 8; STS64(R(4), 0x137b9e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137b9e3;
L_137b9e3:
    R(0) = LD64((R(5)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137ba09; }
    goto L_137b9f3;
L_137b9f3:
    R(9) = (uint32_t)(0x4ull);
    R(2) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x137ba09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137ba09;
L_137ba09:
    R(0) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137ba2f; }
    goto L_137ba19;
L_137ba19:
    R(9) = (uint32_t)(0x4ull);
    R(2) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x137ba2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137ba2f;
L_137ba2f:
    R(1) = (R(3)+0x240ull);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137ba58; }
    goto L_137ba46;
L_137ba46:
    R(2) = (uint32_t)(0x80ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffff88ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffa8ull));
    R(4) -= 8; STS64(R(4), 0x137ba58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137ba58;
L_137ba58:
    R(0) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137ba7d; }
    goto L_137ba67;
L_137ba67:
    R(9) = (uint32_t)(0x4ull);
    R(2) = (uint32_t)(0x10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x137ba7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137ba7d;
L_137ba7d:
    R(0) = LD64((R(15)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137baa4; }
    goto L_137ba8d;
L_137ba8d:
    R(9) = (uint32_t)(0x4ull);
    R(2) = (uint32_t)(0x100ull);
    R(1) = R(15);
    R(8) = (uint32_t)((R(9)+0x48ull));
    R(4) -= 8; STS64(R(4), 0x137baa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137baa4;
L_137baa4:
    x0_ = XLD(0x20d9b40ull, 8);
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    XST((R(3)+0x2a4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    ST32((R(3)+0x2acull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD(0x20d9b40ull, 4);
    x2_ = XLD(0x20d9b44ull, 4);
    x_XORPS(&x1_, x6_);
    x0_ = XLD(0x20d9b48ull, 4);
    x_XORPS(&x2_, x6_);
    x_XORPS(&x0_, x6_);
    x_UNPCKLPS(&x1_, x2_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)+0x2b0ull), x1_, 8);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(3)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_137bb30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_137bb30:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bb52; }
    goto L_137bb38;
L_137bb38:
    R(0) = (uint32_t)(LD8((R(1)+0x38ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(1)+0x30ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_137bb52; }
    goto L_137bb46;
L_137bb46:
    ST64((R(1)+0x20ull), R(2));
    ST64((R(1)+0x38ull), 0x1ull);
    goto L_137bb52;
L_137bb52:
    ST8((R(1)+0x14ull), 0x1ull);
    ST16((R(1)+0x16ull), 0x100ull);
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0x4ull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x8ull), x1_, 4);
    ST8((R(1)+0x15ull), (uint64_t)(uint8_t)R(2));
    x0_ = XLD(0x21cf2b0ull, 4);
    XST((R(1)+0xcull), x0_, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XST((R(1)+0x10ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_137bba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_137bba0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x16ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(1);
    if (CC_NE(&F)) { goto L_137bc04; }
    goto L_137bbb2;
L_137bbb2:
    R(2) = LD64((R(1)+0x30ull));
    STS64((R(4)+0x100ull), R(3));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137bbf1; }
    goto L_137bbc7;
L_137bbc7:
    R(8) = LD64((R(1)+0x20ull));
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_137bbd6;
L_137bbd6:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137bc0d; }
    goto L_137bbdf;
L_137bbdf:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x137bbecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_137bbd6; }
    goto L_137bbee;
L_137bbee:
    R(1) = R(5);
    goto L_137bbf1;
L_137bbf1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x137bbf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_137c510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_137bbf8;
L_137bbf8:
    R(3) = LDS64((R(4)+0x100ull));
    ST8((R(5)+0x16ull), 0x1ull);
    goto L_137bc04;
L_137bc04:
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_137bc0d:
    R(2) = (R(8)+0x24ull);
    R(1) = R(5);
    R(0) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x137bc24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_137bd60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x137bc2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_137c510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_137bd28; }
    goto L_137bc37;
L_137bc37:
    R(2) = LD64((R(5)+0x20ull));
    STS64((R(4)+0xe8ull), R(14));
    STS64((R(4)+0xe0ull), R(15));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(14) = (R(15)+R(15)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = LD32((R(14)+R(2)+0xffffffffffffff40ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137bd18; }
    goto L_137bc65;
L_137bc65:
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    STS64((R(4)+0x108ull), R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x30ull));
    STS64((R(4)+0x110ull), R(7));
    R(7) = (R(1)+R(1)*2);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    R(6) = (R(7)+0xc0ull);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = (R(1)+R(1)*2);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x137bcc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = 0x5555555555555555ull;
    R(7) = LDS64((R(4)+0x110ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x30ull)), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x30ull), r_);
    }
    R(6) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(15), b_ = LD64((R(5)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137bd18; }
    goto L_137bcf3;
L_137bcf3:
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = LD32((R(14)+R(0))), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137bd06; }
    goto L_137bcfe;
L_137bcfe:
    { uint64_t a_ = LD32((R(14)+R(0)+0xbcull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(14)+R(0)+0xbcull), r_);
    }
    goto L_137bd06;
L_137bd06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x137bd16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_137bcf3; }
    goto L_137bd18;
L_137bd18:
    R(14) = LDS64((R(4)+0xe8ull));
    R(15) = LDS64((R(4)+0xe0ull));
    goto L_137bd28;
L_137bd28:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137bd32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    R(1) = (R(5)+0x20ull);
    R(2) = (R(4)+0x20ull);
    STS32((R(4)+0xdcull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), 0x7ull);
    R(4) -= 8; STS64(R(4), 0x137bd52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x137bd52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_137bbf8;
}

void F_137bd60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_137bd60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(7) = R(2);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(3) = R(1);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bec0; }
    goto L_137bd8f;
L_137bd8f:
    R(4) -= 8; STS64(R(4), 0x137bd94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bec0; }
    goto L_137bd9e;
L_137bd9e:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bec0; }
    goto L_137bdb1;
L_137bdb1:
    R(4) -= 8; STS64(R(4), 0x137bdb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bec0; }
    goto L_137bdc0;
L_137bdc0:
    { uint64_t a_ = LD8((R(3)+0x17ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137be28; }
    goto L_137bdc6;
L_137bdc6:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    R(0) = 0x1efe730ull;
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    STS64((R(5)+0xffffffffffffffb7ull), R(1));
    R(1) = (R(5)+0xffffffffffffff97ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS32((R(5)+0xffffffffffffffbfull), 0xb6ull);
    STS32((R(5)+0xffffffffffffffc3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffc7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd7ull), R(2));
    R(4) -= 8; STS64(R(4), 0x137be23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137bec0;
L_137be28:
    { uint64_t a_ = LD8((R(3)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137beb3; }
    goto L_137be32;
L_137be32:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137be3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_137bee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(7)), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x4ull), 4));
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = XLDS(0x1f6d91cull, 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_137be6f; }
    goto L_137be62;
L_137be62:
    x_SUBSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ANDPS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_137beb3; }
    goto L_137be6f;
L_137be6f:
    R(1) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0x137be78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(3)+0x4ull), 4);
    R(1) = (R(3)+0x20ull);
    x1_ = XLD((R(3)+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffff97ull);
    x0_ = XLD((R(7)), 8);
    XSTS((R(5)+0xffffffffffffff9bull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff9full), x1_, 4);
    XSTS((R(5)+0xffffffffffffffbbull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffbfull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa3ull), x0_, 8);
    STS32((R(5)+0xffffffffffffff97ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x137beb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137beb3;
L_137beb3:
    x0_ = XLD((R(7)), 8);
    XST((R(3)+0x4ull), x0_, 8);
    ST8((R(3)+0x15ull), 0x1ull);
    goto L_137bec0;
L_137bec0:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_137bee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_137bee0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_137bf42; }
    goto L_137bef2;
L_137bef2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bf35; }
    goto L_137bef6;
L_137bef6:
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bf15; }
    goto L_137beff;
L_137beff:
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x20ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = LD32((R(2)+R(0)+0xffffffffffffff40ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bf35; }
    goto L_137bf15;
L_137bf15:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137bf1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x20ull);
    STS32((R(4)+0x20ull), 0x5ull);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137bf35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_137bf35;
L_137bf35:
    ST8((R(3)+0x14ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_137bf42:
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bf91; }
    goto L_137bf4b;
L_137bf4b:
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x20ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(2)+R(0)+0xffffffffffffff40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137bf91; }
    goto L_137bf65;
L_137bf65:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137bf6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(2) = (R(4)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), 0x7ull);
    R(1) = (R(3)+0x20ull);
    STS32((R(4)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x137bf91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_137bf91;
L_137bf91:
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_137bfa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_137bfa0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x1_, x1_);
    x6_ = x0_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLDS(0x1f6de98ull, 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_137bfe4; }
    goto L_137bfd0;
L_137bfd0:
    x0_ = x6_;
    x_DIVSS(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x137bfdcull); c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cfd03c(c); r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, x0_);
    goto L_137bfe4;
L_137bfe4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137bfff; }
    goto L_137bfe8;
L_137bfe8:
    x_SUBSS(&x7_, x6_);
    x0_ = x7_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
L_137bfff:
    x7_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_137c020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_137c020:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    x2_ = x0_;
    XSTS((R(4)+0x40ull), x7_, 16);
    x6_ = x0_;
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x7_ = x1_;
    x_SUBSS(&x2_, x7_);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_137c068; }
    goto L_137c055;
L_137c055:
    x_XORPS(&x0_, x0_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_137c068:
    STS64((R(4)+0x70ull), R(3));
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLDS(0x1f6de98ull, 4);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_137c0b0; }
    goto L_137c09a;
L_137c09a:
    x0_ = x6_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x137c0a7ull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfd03c(c); r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x6_, x0_);
    goto L_137c0b0;
L_137c0b0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137c0bf; }
    goto L_137c0b4;
L_137c0b4:
    x0_ = x8_;
    x_SUBSS(&x0_, x6_);
    x6_ = x0_;
    goto L_137c0bf;
L_137c0bf:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    x_ANDPS(&x7_, XLDS(0x1f6ffe0ull, 16));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_137c0e9; }
    goto L_137c0d3;
L_137c0d3:
    x0_ = x7_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x137c0e0ull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfd03c(c); r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    goto L_137c0e9;
L_137c0e9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_137c0fd; }
    goto L_137c0f2;
L_137c0f2:
    x0_ = x8_;
    x_SUBSS(&x0_, x7_);
    x7_ = x0_;
    goto L_137c0fd;
L_137c0fd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137c108; }
    goto L_137c102;
L_137c102:
    x_SUBSS(&x6_, x7_);
    goto L_137c10f;
L_137c108:
    x_SUBSS(&x7_, x6_);
    x6_ = x7_;
    goto L_137c10f;
L_137c10f:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x9_ = XLDS((R(4)+0x20ull), 16);
    if (CC_BE(&F)) { goto L_137c120; }
    goto L_137c11b;
L_137c11b:
    x_ADDSS(&x6_, x8_);
    goto L_137c120;
L_137c120:
    x1_ = XLDS(0x1f6d854ull, 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_137c133; }
    goto L_137c12d;
L_137c12d:
    x0_ = x8_;
    goto L_137c136;
L_137c133:
    x0_ = x6_;
    goto L_137c136;
L_137c136:
    x8_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_137c150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_137c150:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(14) = R(9);
    x1_ = XLD((R(1)+0xcull), 4);
    R(5) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = R(2);
    x6_ = XLD((R(1)+0x10ull), 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLD((R(1)+0x14ull), 4);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x110ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x15_ = XLD((R(1)+0x4ull), 4);
    if (CC_P(&F)) { goto L_137c1e1; }
    goto L_137c1da;
L_137c1da:
    if (CC_NE(&F)) { goto L_137c1e1; }
    goto L_137c1dc;
L_137c1dc:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_137c1e4;
L_137c1e1:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_137c1e4;
L_137c1e4:
    x13_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x6_;
    x11_ = XLDS(0x1f6de98ull, 4);
    x_SUBSS(&x0_, x1_);
    x_XORPS(&x14_, x14_);
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_137c215; }
    goto L_137c20b;
L_137c20b:
    x_XORPS(&x9_, x9_);
    x8_ = x11_;
    goto L_137c22d;
L_137c215:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137c21dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137c229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    goto L_137c22d;
L_137c22d:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(7));
    x1_ = x8_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x137c23eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137c020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x10_ = x0_;
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137c259; }
    goto L_137c252;
L_137c252:
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    goto L_137c259;
L_137c259:
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x137c262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x137c26eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x6_, x12_);
    x_ANDPS(&x10_, x13_);
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    x1_ = x6_;
    x_UNPCKLPS(&x1_, x0_);
    XST((R(6)), x1_, 8);
    if (CC_AE(&F)) { goto L_137c2c5; }
    goto L_137c296;
L_137c296:
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x137c29full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x137c2abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x6_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    x1_ = x6_;
    x_UNPCKLPS(&x1_, x0_);
    goto L_137c2c5;
L_137c2c5:
    x13_ = XLDS((R(4)+0x110ull), 4);
    XST((R(5)), x1_, 8);
    x6_ = XLD((R(6)), 4);
    x8_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x6_, x15_);
    x_SUBSS(&x8_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137c30d; }
    goto L_137c304;
L_137c304:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137c315;
L_137c30d:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137c315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137c315;
L_137c315:
    x_DIVSS(&x6_, x0_);
    STS32((R(4)+0x28ull), 0x0ull);
    x_DIVSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x137c33bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x137c346ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    x10_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x137c35aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x137c366ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    R(8) = (R(4)+0x20ull);
    x1_ = x10_;
    x7_ = x10_;
    x_MULSS(&x1_, x14_);
    x4_ = x11_;
    x_MULSS(&x7_, x14_);
    x3_ = x11_;
    x0_ = x6_;
    x2_ = x6_;
    x_MULSS(&x0_, x14_);
    x5_ = x6_;
    x_MULSS(&x5_, x10_);
    x8_ = x6_;
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x5_, x7_);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x5_, x0_);
    x0_ = x9_;
    x_ADDSS(&x7_, x14_);
    x_ADDSS(&x8_, x2_);
    x_SUBSS(&x10_, x2_);
    x_SUBSS(&x5_, x14_);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x8_, x14_);
    x_SUBSS(&x10_, x14_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x14_);
    x2_ = x10_;
    x_MULSS(&x4_, x8_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x11_, x10_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x3cull), x4_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    x_SUBSS(&x11_, x5_);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x11_, x9_);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    R(2) = (R(4)+0x3cull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x137c497ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_645420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    x0_ = XLD((R(0)), 8);
    x2_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_ADDSS(&x0_, x15_);
    x15_ = XLDS((R(4)+0x50ull), 16);
    x_ADDSS(&x13_, x2_);
    x_UNPCKLPS(&x0_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(14)), x0_, 8);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_137c510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_137c510:
    R(11) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(15) = R(1);
    if (CC_NE(&F)) { goto L_137c6ae; }
    goto L_137c52f;
L_137c52f:
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    R(6) = (uint32_t)(LD32((R(1)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_S(&F)) { goto L_137c6a1; }
    goto L_137c53f;
L_137c53f:
    ST64((R(11)+0xffffffffffffffe8ull), R(5));
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    R(13) = 0xaaaaaaaaaaaaaaabull;
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    R(5) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    goto L_137c570;
L_137c570:
    R(2) = LD64((R(15)+0x20ull));
    { uint64_t a_ = LD32((R(2)+R(5))), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137c5e3; }
    goto L_137c57a;
L_137c57a:
    R(0) = LD64((R(15)+0x30ull));
    R(3) = (R(6)+R(6)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(7) = (R(3)+0xc0ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(7);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = (R(1)+R(1)*2);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x137c5b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = 0x5555555555555555ull;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(5), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(15)+0x30ull)), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x30ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x137c5dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_137c570; }
    goto L_137c5de;
L_137c5de:
    goto L_137c679;
L_137c5e3:
    R(1) = (R(6)+R(6)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137c603; }
    goto L_137c5f5;
L_137c5f5:
    R(2) = R(1);
    R(1) = (R(15)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137c601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1393ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_137c679;
L_137c603:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137c679; }
    goto L_137c608;
L_137c608:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137c679; }
    goto L_137c60d;
L_137c60d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137c659; }
    goto L_137c612;
L_137c612:
    R(9) = (R(4)+0x138ull);
    R(8) = (R(4)+0x130ull);
    R(2) = (R(4)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x137c62full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_137c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x120ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x130ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137c659; }
    goto L_137c642;
L_137c642:
    if (CC_NE(&F)) { goto L_137c659; }
    goto L_137c644;
L_137c644:
    x0_ = XLDS((R(4)+0x124ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x134ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137c659; }
    goto L_137c657;
L_137c657:
    if (CC_E(&F)) { goto L_137c679; }
    goto L_137c659;
L_137c659:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137c663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (R(4)+0x20ull);
    STS32((R(4)+0x20ull), 0x6ull);
    R(1) = (R(15)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137c679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_137c679;
L_137c679:
    R(7) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0x128ull));
    R(5) = LDS64((R(4)+0x100ull));
    R(13) = LDS64((R(4)+0xe8ull));
    R(14) = LDS64((R(4)+0xe0ull));
    goto L_137c6a1;
L_137c6a1:
    R(6) = LDS64((R(4)+0xf8ull));
    ST8((R(15)+0x14ull), 0x1ull);
    goto L_137c6ae;
L_137c6ae:
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_137c6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_137c6c0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(3) = R(1);
    x9_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x9_, XLD((R(1)+0xcull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x10_, XLD((R(1)+0x10ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x0_ = x9_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_MULSS(&x0_, x9_);
    x1_ = x10_;
    XSTS((R(4)+0x40ull), x13_, 16);
    x_MULSS(&x1_, x10_);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137c755; }
    goto L_137c74c;
L_137c74c:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137c75d;
L_137c755:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137c75dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_137c75d;
L_137c75d:
    x11_ = XLD((R(3)+0x14ull), 4);
    x12_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x11_, XLD((R(3)+0xcull), 4));
    x_SUBSS(&x12_, XLD((R(3)+0x10ull), 4));
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x10_, x0_);
    x0_ = x12_;
    x1_ = x11_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137c7a6; }
    goto L_137c79d;
L_137c79d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137c7ae;
L_137c7a6:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137c7aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_137c7ae;
L_137c7ae:
    x_DIVSS(&x11_, x0_);
    x_DIVSS(&x12_, x0_);
    x7_ = x9_;
    x8_ = x10_;
    x_ADDSS(&x7_, x11_);
    x_ADDSS(&x8_, x12_);
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137c800; }
    goto L_137c7f7;
L_137c7f7:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137c808;
L_137c800:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137c808ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_137c808;
L_137c808:
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x7_, x0_);
    x0_ = x9_;
    x6_ = x10_;
    x_MULSS(&x0_, x7_);
    x1_ = x10_;
    x_MULSS(&x6_, x8_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x6_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137c84f; }
    goto L_137c844;
L_137c844:
    x_XORPS(&x13_, x13_);
    x_SQRTSS(&x13_, x1_);
    goto L_137c85b;
L_137c84f:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137c857ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x13_ = x0_;
    goto L_137c85b;
L_137c85b:
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_137c87d; }
    goto L_137c877;
L_137c877:
    x_SQRTSS(&x0_, x0_);
    goto L_137c882;
L_137c87d:
    R(4) -= 8; STS64(R(4), 0x137c882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_137c882;
L_137c882:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0xd0ull);
    x_MULSS(&x13_, x0_);
    R(1) = (R(4)+0x20ull);
    STS32((R(4)+0x20ull), 0xbf800000ull);
    x_DIVSS(&x6_, x13_);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6e1d0ull, 4)).f[0]);
    XSTS((R(4)+0xd0ull), x6_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_137c8c9; }
    goto L_137c8c6;
L_137c8c6:
    x0_ = x1_;
    goto L_137c8c9;
L_137c8c9:
    R(4) -= 8; STS64(R(4), 0x137c8ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLDS(0x1f6d91cull, 4);
    x13_ = x0_;
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_137c8fc; }
    goto L_137c8e0;
L_137c8e0:
    x0_ = XLD(0x21cf2b0ull, 8);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(7)), x0_, 8);
    XST((R(6)), x0_, 8);
    XST((R(5)), x0_, 8);
    goto L_137c97e;
L_137c8fc:
    R(4) -= 8; STS64(R(4), 0x137c901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = x14_;
    x_DIVSS(&x6_, x0_);
    x0_ = x13_;
    R(4) -= 8; STS64(R(4), 0x137c912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_DIVSS(&x14_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x7_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x8_, x14_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x8_, XLD((R(3)+0x10ull), 4));
    x0_ = x7_;
    x_MULSS(&x12_, x6_);
    x_UNPCKLPS(&x0_, x8_);
    XST((R(7)), x0_, 8);
    x_ADDSS(&x9_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x10_, XLD((R(3)+0x10ull), 4));
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x10_);
    XST((R(5)), x0_, 8);
    x_ADDSS(&x11_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x12_, XLD((R(3)+0x10ull), 4));
    x0_ = x11_;
    x_UNPCKLPS(&x0_, x12_);
    XST((R(6)), x0_, 8);
    goto L_137c97e;
L_137c97e:
    x14_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_137c9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_137c9d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(7) = R(8);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(6) = R(2);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x3_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca0d;
L_137ca0d:
    R(4) -= 8; STS64(R(4), 0x137ca12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca1c;
L_137ca1c:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca2f;
L_137ca2f:
    R(4) -= 8; STS64(R(4), 0x137ca34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca3e;
L_137ca3e:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca50;
L_137ca50:
    R(4) -= 8; STS64(R(4), 0x137ca55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca5f;
L_137ca5f:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca72;
L_137ca72:
    R(4) -= 8; STS64(R(4), 0x137ca77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca81;
L_137ca81:
    rt_ucomi(&F, x6_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137ca8f;
L_137ca8f:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137ca97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137caa1;
L_137caa1:
    { uint64_t a_ = LD8((R(3)+0x17ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137cb13; }
    goto L_137caa7;
L_137caa7:
    R(1) = 0x1dab61aull;
    ST8((R(5)+0xffffffffffffff88ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    R(0) = 0x1efe800ull;
    STS64((R(4)+0x58ull), R(1));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    R(1) = (R(4)+0x40ull);
    ST64((R(5)+0xffffffffffffff90ull), R(2));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x40ull), R(0));
    STS32((R(4)+0x68ull), 0x1b5ull);
    STS32((R(4)+0x6cull), 0xffffffffull);
    STS64((R(4)+0x70ull), 0x1ull);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    ST64((R(5)+0xffffffffffffff80ull), R(2));
    R(4) -= 8; STS64(R(4), 0x137cb0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137cccd;
L_137cb13:
    { uint64_t a_ = LD8((R(3)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137cb26; }
    goto L_137cb19;
L_137cb19:
    x0_ = XLD((R(6)), 8);
    XST((R(3)+0x4ull), x0_, 8);
    ST8((R(3)+0x15ull), 0x1ull);
    goto L_137cb26;
L_137cb26:
    x0_ = XLD((R(3)+0x4ull), 4);
    x4_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_137cb6e; }
    goto L_137cb34;
L_137cb34:
    if (CC_NE(&F)) { goto L_137cb59; }
    goto L_137cb36;
L_137cb36:
    x1_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cb56; }
    goto L_137cb41;
L_137cb41:
    if (CC_NE(&F)) { goto L_137cb56; }
    goto L_137cb43;
L_137cb43:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cb56; }
    goto L_137cb48;
L_137cb48:
    if (CC_NE(&F)) { goto L_137cb56; }
    goto L_137cb4a;
L_137cb4a:
    rt_ucomi(&F, x1_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cb56; }
    goto L_137cb50;
L_137cb50:
    if (CC_E(&F)) { goto L_137cccd; }
    goto L_137cb56;
L_137cb56:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    goto L_137cb59;
L_137cb59:
    if (CC_P(&F)) { goto L_137cb6e; }
    goto L_137cb5b;
L_137cb5b:
    if (CC_NE(&F)) { goto L_137cb6e; }
    goto L_137cb5d;
L_137cb5d:
    x0_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cb6e; }
    goto L_137cb68;
L_137cb68:
    if (CC_E(&F)) { goto L_137ccc2; }
    goto L_137cb6e;
L_137cb6e:
    x5_ = XLD((R(7)), 4);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_137cb8a; }
    goto L_137cb77;
L_137cb77:
    if (CC_NE(&F)) { goto L_137cb8a; }
    goto L_137cb79;
L_137cb79:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cb8a; }
    goto L_137cb84;
L_137cb84:
    if (CC_E(&F)) { goto L_137ccc2; }
    goto L_137cb8a;
L_137cb8a:
    x1_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x5_, x4_);
    x0_ = XLD((R(7)+0x4ull), 4);
    x2_ = x1_;
    x_SUBSS(&x2_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x0_, x1_);
    x3_ = x4_;
    x_SUBSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x2_, x5_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x3_, x2_);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_137ccc2; }
    goto L_137cbd0;
L_137cbd0:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x137cbdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(6)), 8);
    R(9) = (R(4)+0x20ull);
    x0_ = XLD((R(3)+0x8ull), 4);
    R(8) = (R(4)+0x30ull);
    x2_ = XLD((R(3)+0x4ull), 4);
    R(2) = (R(5)+0x28ull);
    XSTS((R(4)+0x4cull), x1_, 8);
    R(1) = (R(4)+0x40ull);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(7)), 8);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x5cull), x6_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    STS32((R(4)+0x40ull), 0x3ull);
    XSTS((R(4)+0x54ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x137cc44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_137c6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cc9b; }
    goto L_137cc48;
L_137cc48:
    x0_ = XLD((R(5)+0x28ull), 4);
    R(2) = (R(4)+0x28ull);
    x1_ = XLD((R(5)+0x2cull), 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x137cc83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_136f9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137cc93; }
    goto L_137cc87;
L_137cc87:
    R(2) = (R(5)+0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137cc93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_137bd60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137cc93;
L_137cc93:
    x0_ = XLDS((R(4)+0x30ull), 8);
    goto L_137cc9f;
L_137cc9b:
    x0_ = XLD((R(7)), 8);
    goto L_137cc9f;
L_137cc9f:
    XST((R(3)+0x4ull), x0_, 8);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    ST8((R(3)+0x15ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x137ccb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_137bee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0x20ull);
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x137ccc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137cccd;
L_137ccc2:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137cccdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_137bd60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137cccd;
L_137cccd:
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_137ccf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_137ccf0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x7_ = x3_;
    x8_ = x2_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cd2f;
L_137cd2f:
    R(4) -= 8; STS64(R(4), 0x137cd34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cd3e;
L_137cd3e:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cd51;
L_137cd51:
    R(4) -= 8; STS64(R(4), 0x137cd56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cd60;
L_137cd60:
    rt_ucomi(&F, x8_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cd6f;
L_137cd6f:
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x137cd78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cd82;
L_137cd82:
    rt_ucomi(&F, x7_.f[0], (x7_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cd90;
L_137cd90:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x137cd98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf64; }
    goto L_137cda2;
L_137cda2:
    XSTS((R(4)+0x120ull), x6_, 16);
    x6_ = XLD((R(5)+0x60ull), 4);
    rt_ucomi(&F, x6_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf5c; }
    goto L_137cdbd;
L_137cdbd:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137cdc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137cf5c; }
    goto L_137cdcf;
L_137cdcf:
    { uint64_t a_ = LD8((R(3)+0x17ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137ce43; }
    goto L_137cdd5;
L_137cdd5:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x78ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(0) = 0x1efe7d8ull;
    STS64((R(4)+0x48ull), R(1));
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    ST64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(4)+0x30ull);
    ST64((R(5)+0xffffffffffffff80ull), R(2));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x58ull), 0x1e8ull);
    STS32((R(4)+0x5cull), 0xffffffffull);
    STS64((R(4)+0x60ull), 0x1ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x70ull), R(2));
    R(4) -= 8; STS64(R(4), 0x137ce3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137cf5c;
L_137ce43:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_137cf5c; }
    goto L_137ce51;
L_137ce51:
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x7_;
    x_SUBSS(&x1_, x6_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_137cf5c; }
    goto L_137ce70;
L_137ce70:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x137ce7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(5)+0x68ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x2_ = XLD((R(7)), 8);
    XSTS((R(4)+0x34ull), x2_, 8);
    XSTS((R(4)+0x3cull), x7_, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    STS32((R(4)+0x30ull), 0x2ull);
    if (CC_NE(&F)) { goto L_137cea8; }
    goto L_137ce9e;
L_137ce9e:
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_137ceab;
L_137cea8:
    x_XORPS(&x0_, x0_);
    goto L_137ceab;
L_137ceab:
    x1_ = XLD((R(3)+0x8ull), 4);
    R(9) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(8) = (R(4)+0x20ull);
    x0_ = XLD((R(3)+0x4ull), 4);
    R(2) = (R(5)+0x48ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x137cee5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137c150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD8((R(3)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x7_ = XLD((R(5)+0x4cull), 4);
    x6_ = XLD((R(5)+0x48ull), 4);
    if (CC_NE(&F)) { goto L_137cf03; }
    goto L_137cef5;
L_137cef5:
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x7_);
    XSTS((R(4)+0x54ull), x0_, 8);
    goto L_137cf1f;
L_137cf03:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cf13; }
    goto L_137cf09;
L_137cf09:
    if (CC_NE(&F)) { goto L_137cf13; }
    goto L_137cf0b;
L_137cf0b:
    rt_ucomi(&F, x7_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cf13; }
    goto L_137cf11;
L_137cf11:
    if (CC_E(&F)) { goto L_137cf1f; }
    goto L_137cf13;
L_137cf13:
    R(2) = (R(5)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137cf1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137bd60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137cf1f;
L_137cf1f:
    rt_ucomi(&F, x6_.f[0], (XLDS((R(4)+0x20ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cf35; }
    goto L_137cf26;
L_137cf26:
    if (CC_NE(&F)) { goto L_137cf35; }
    goto L_137cf28;
L_137cf28:
    rt_ucomi(&F, x7_.f[0], (XLDS((R(4)+0x24ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137cf35; }
    goto L_137cf2f;
L_137cf2f:
    if (CC_NE(&F)) { goto L_137cf35; }
    goto L_137cf31;
L_137cf31:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_137cf37;
L_137cf35:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_137cf37;
L_137cf37:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137cf3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137bee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(3)+0x20ull);
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x137cf4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(4)+0x20ull), 8);
    XST((R(3)+0x4ull), x0_, 8);
    ST8((R(3)+0x15ull), 0x1ull);
    goto L_137cf5c;
L_137cf5c:
    x6_ = XLDS((R(4)+0x120ull), 16);
    goto L_137cf64;
L_137cf64:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x20ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_137cf90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_137cf90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(6) = R(9);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(14) = R(8);
    R(7) = R(2);
    R(3) = R(1);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137cfcf;
L_137cfcf:
    R(4) -= 8; STS64(R(4), 0x137cfd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137cfde;
L_137cfde:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137cff1;
L_137cff1:
    R(4) -= 8; STS64(R(4), 0x137cff6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d000;
L_137d000:
    x0_ = XLD((R(14)), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d013;
L_137d013:
    R(4) -= 8; STS64(R(4), 0x137d018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d022;
L_137d022:
    x0_ = XLD((R(14)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d036;
L_137d036:
    R(4) -= 8; STS64(R(4), 0x137d03bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d045;
L_137d045:
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d057;
L_137d057:
    R(4) -= 8; STS64(R(4), 0x137d05cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d066;
L_137d066:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d079;
L_137d079:
    R(4) -= 8; STS64(R(4), 0x137d07eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d088;
L_137d088:
    { uint64_t a_ = LD8((R(3)+0x17ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137d0f0; }
    goto L_137d08e;
L_137d08e:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff9full), R(1));
    STS64((R(5)+0xffffffffffffffa7ull), R(1));
    R(0) = 0x1efe7b0ull;
    STS64((R(5)+0xffffffffffffffafull), R(1));
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS64((R(5)+0xffffffffffffffffull), R(1));
    STS64((R(5)+0xffffffffffffffb7ull), R(1));
    R(1) = (R(5)+0xffffffffffffff97ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(2));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS32((R(5)+0xffffffffffffffbfull), 0x20full);
    STS32((R(5)+0xffffffffffffffc3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffc7ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd7ull), R(2));
    R(4) -= 8; STS64(R(4), 0x137d0ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_137d1b8;
L_137d0f0:
    { uint64_t a_ = LD8((R(3)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137d103; }
    goto L_137d0f6;
L_137d0f6:
    x0_ = XLD((R(7)), 8);
    XST((R(3)+0x4ull), x0_, 8);
    ST8((R(3)+0x15ull), 0x1ull);
    goto L_137d103;
L_137d103:
    x0_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d13c; }
    goto L_137d10d;
L_137d10d:
    if (CC_NE(&F)) { goto L_137d13c; }
    goto L_137d10f;
L_137d10f:
    x1_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d13c; }
    goto L_137d11a;
L_137d11a:
    if (CC_NE(&F)) { goto L_137d13c; }
    goto L_137d11c;
L_137d11c:
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d13c; }
    goto L_137d122;
L_137d122:
    if (CC_NE(&F)) { goto L_137d13c; }
    goto L_137d124;
L_137d124:
    rt_ucomi(&F, x1_.f[0], (XLD((R(14)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d13c; }
    goto L_137d12b;
L_137d12b:
    if (CC_NE(&F)) { goto L_137d13c; }
    goto L_137d12d;
L_137d12d:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d13c; }
    goto L_137d132;
L_137d132:
    if (CC_NE(&F)) { goto L_137d13c; }
    goto L_137d134;
L_137d134:
    rt_ucomi(&F, x1_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d13c; }
    goto L_137d13a;
L_137d13a:
    if (CC_E(&F)) { goto L_137d1b8; }
    goto L_137d13c;
L_137d13c:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137d146ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_137bee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0x137d14full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(7)), 8);
    R(2) = (R(5)+0xffffffffffffff97ull);
    x0_ = XLD((R(3)+0x8ull), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffa3ull), x1_, 8);
    x1_ = XLD((R(6)), 8);
    XSTS((R(5)+0xffffffffffffffb3ull), x1_, 8);
    x1_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff9full), x0_, 4);
    x0_ = XLD((R(14)), 8);
    XSTS((R(5)+0xffffffffffffffbfull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff9bull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffbbull), x2_, 4);
    STS32((R(5)+0xffffffffffffff97ull), 0x4ull);
    XSTS((R(5)+0xffffffffffffffabull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x137d19eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_13824d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(3)+0x20ull);
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0x137d1abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(6)), 8);
    XST((R(3)+0x4ull), x0_, 8);
    ST8((R(3)+0x15ull), 0x1ull);
    goto L_137d1b8;
L_137d1b8:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_137d1e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_137d1e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(6) = R(8);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(7) = R(2);
    R(3) = R(1);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d217;
L_137d217:
    R(4) -= 8; STS64(R(4), 0x137d21cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d226;
L_137d226:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d239;
L_137d239:
    R(4) -= 8; STS64(R(4), 0x137d23eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d248;
L_137d248:
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d25a;
L_137d25a:
    R(4) -= 8; STS64(R(4), 0x137d25full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d269;
L_137d269:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d27c;
L_137d27c:
    R(4) -= 8; STS64(R(4), 0x137d281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d28b;
L_137d28b:
    { uint64_t a_ = LD8((R(3)+0x17ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137d301; }
    goto L_137d291;
L_137d291:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(1));
    STS64((R(4)+0x30ull), R(1));
    R(0) = 0x1efe780ull;
    STS64((R(4)+0x38ull), R(1));
    STS64((R(5)+0xffffffffffffff80ull), R(1));
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(2));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x230ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x60ull), R(2));
    R(4) -= 8; STS64(R(4), 0x137d2fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137d48f;
L_137d301:
    { uint64_t a_ = LD8((R(3)+0x15ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137d314; }
    goto L_137d307;
L_137d307:
    x0_ = XLD((R(7)), 8);
    XST((R(3)+0x4ull), x0_, 8);
    ST8((R(3)+0x15ull), 0x1ull);
    goto L_137d314;
L_137d314:
    x0_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d340; }
    goto L_137d31e;
L_137d31e:
    if (CC_NE(&F)) { goto L_137d340; }
    goto L_137d320;
L_137d320:
    x1_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d340; }
    goto L_137d32b;
L_137d32b:
    if (CC_NE(&F)) { goto L_137d340; }
    goto L_137d32d;
L_137d32d:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d340; }
    goto L_137d332;
L_137d332:
    if (CC_NE(&F)) { goto L_137d340; }
    goto L_137d334;
L_137d334:
    rt_ucomi(&F, x1_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_137d340; }
    goto L_137d33a;
L_137d33a:
    if (CC_E(&F)) { goto L_137d48f; }
    goto L_137d340;
L_137d340:
    XSTS((R(4)+0x130ull), x6_, 16);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x120ull), x7_, 16);
    R(1) = R(3);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x137d37eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_137bee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6dae0ull, 4);
    R(1) = (R(4)+0x20ull);
    x7_ = XLD((R(7)), 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x1_ = x7_;
    x8_ = XLD((R(3)+0x4ull), 4);
    x0_ = x6_;
    x9_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x1_, x8_);
    x11_ = XLD((R(6)), 4);
    x_SUBSS(&x0_, x9_);
    x10_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x7_, x11_);
    x5_ = x8_;
    x_SUBSS(&x6_, x10_);
    x4_ = x9_;
    x3_ = x11_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x6_, x2_);
    x2_ = x10_;
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x2_, x6_);
    R(4) -= 8; STS64(R(4), 0x137d3faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x28ull), x9_, 4);
    XSTS((R(4)+0x2cull), x5_, 4);
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    XSTS((R(4)+0x3cull), x11_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    STS32((R(4)+0x20ull), 0x4ull);
    R(4) -= 8; STS64(R(4), 0x137d440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_13824d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(3)+0x20ull);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137d44eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1393d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)), 8);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    XST((R(3)+0x4ull), x0_, 8);
    ST8((R(3)+0x15ull), 0x1ull);
    goto L_137d48f;
L_137d48f:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_137d4b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_137d4b0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    x_XORPS(&x0_, x0_);
    x_MINSS(&x0_, XLD((R(1)+0x2acull), 4));
    x5_ = XLD((R(2)+0x4ull), 4);
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    x2_ = x5_;
    x_XORPS(&x3_, x3_);
    x_MINSS(&x2_, XLD((R(1)+0x2a8ull), 4));
    XSTS((R(4)+0x8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x2a4ull), x1_, 8);
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x4_, XLD((R(1)+0x2b0ull), 4));
    x_MAXSS(&x5_, XLD((R(1)+0x2b4ull), 4));
    x_MAXSS(&x3_, XLD((R(1)+0x2b8ull), 4));
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x5_);
    XSTS((R(4)+0x8ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(1)+0x2b0ull), x0_, 8);
    ST32((R(1)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_137d540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_137d540:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 4);
    x_XORPS(&x5_, x5_);
    x0_ = XLD((R(8)+0x4ull), 4);
    x4_ = x1_;
    x3_ = x0_;
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x7_, 16);
    x_ADDSS(&x3_, x6_);
    x7_ = XLD((R(2)), 4);
    x_SUBSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x4_, x7_);
    x_MINSS(&x0_, XLD((R(1)+0x2acull), 4));
    x_SUBSS(&x7_, x1_);
    x2_ = x3_;
    x_MINSS(&x2_, XLD((R(1)+0x2a8ull), 4));
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    XSTS((R(4)+0x8ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x6_;
    XST((R(1)+0x2a4ull), x1_, 8);
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(1)+0x2b8ull), 4));
    x_MAXSS(&x4_, XLD((R(1)+0x2b0ull), 4));
    x_MAXSS(&x3_, XLD((R(1)+0x2b4ull), 4));
    XSTS((R(4)+0x8ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    XST((R(1)+0x2b0ull), x1_, 8);
    x1_ = x7_;
    ST32((R(1)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x_MINSS(&x0_, XLD((R(1)+0x2acull), 4));
    x_MINSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    x_MINSS(&x2_, XLD((R(1)+0x2a8ull), 4));
    XSTS((R(4)+0x8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x2a4ull), x1_, 8);
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x7_, XLD((R(1)+0x2b0ull), 4));
    x_MAXSS(&x6_, XLD((R(1)+0x2b4ull), 4));
    x_MAXSS(&x5_, XLD((R(1)+0x2b8ull), 4));
    x0_ = x7_;
    x7_ = XLDS((R(4)+0x10ull), 16);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    XSTS((R(4)+0x8ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(1)+0x2b0ull), x0_, 8);
    ST32((R(1)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_137d680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_137d680:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0x108ull), 4);
    R(7) = R(2);
    x1_ = XLDS(0x1f70010ull, 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x3_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    if (CC_BE(&F)) { goto L_137d6eb; }
    goto L_137d6d8;
L_137d6d8:
    x11_ = XLDS((R(4)+0x100ull), 4);
    x12_ = x3_;
    x_XORPS(&x0_, x1_);
    goto L_137d6f5;
L_137d6eb:
    x12_ = XLDS((R(4)+0x100ull), 4);
    goto L_137d6f5;
L_137d6f5:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6de98ull, 4)).f[0]);
    x13_ = XLD((R(2)), 4);
    x14_ = XLD((R(2)+0x4ull), 4);
    if (CC_B(&F)) { goto L_137d823; }
    goto L_137d70d;
L_137d70d:
    x0_ = x10_;
    x3_ = x10_;
    x_XORPS(&x0_, x1_);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x14_, x0_);
    x_XORPS(&x0_, x0_);
    x_MINSS(&x0_, XLD((R(1)+0x2acull), 4));
    x1_ = x13_;
    x_MINSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x2_ = x14_;
    x_MINSS(&x2_, XLD((R(1)+0x2a8ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x2a4ull), x1_, 8);
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(1)+0x2b8ull), 4));
    x_MAXSS(&x13_, XLD((R(1)+0x2b0ull), 4));
    x_MAXSS(&x14_, XLD((R(1)+0x2b4ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x1_ = x13_;
    x_UNPCKLPS(&x1_, x14_);
    XST((R(1)+0x2b0ull), x1_, 8);
    ST32((R(1)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x3_, XLD((R(2)), 4));
    x_MINSS(&x0_, XLD((R(1)+0x2acull), 4));
    x_ADDSS(&x10_, XLD((R(2)+0x4ull), 4));
    x1_ = x3_;
    x_MINSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x2_ = x10_;
    x_MINSS(&x2_, XLD((R(1)+0x2a8ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x2a4ull), x1_, 8);
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x3_, XLD((R(1)+0x2b0ull), 4));
    x_MAXSS(&x10_, XLD((R(1)+0x2b4ull), 4));
    x_MAXSS(&x9_, XLD((R(1)+0x2b8ull), 4));
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x10_);
    XSTS((R(4)+0x28ull), x9_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    XST((R(1)+0x2b0ull), x0_, 8);
    ST32((R(1)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    goto L_137daf1;
L_137d823:
    XSTS((R(4)+0xc0ull), x6_, 16);
    x0_ = x11_;
    XSTS((R(4)+0xb0ull), x7_, 16);
    XSTS((R(4)+0xa0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x137d845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x11_;
    x_MULSS(&x6_, x10_);
    R(4) -= 8; STS64(R(4), 0x137d856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, x10_);
    x7_ = x14_;
    x8_ = x13_;
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x137d875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x12_;
    x_MULSS(&x6_, x10_);
    R(4) -= 8; STS64(R(4), 0x137d886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x13_, x6_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x8_;
    x2_ = x7_;
    x_MINSS(&x1_, XLD((R(3)+0x2a4ull), 4));
    x_MINSS(&x2_, XLD((R(3)+0x2a8ull), 4));
    x_ADDSS(&x14_, x0_);
    x_XORPS(&x0_, x0_);
    x_MINSS(&x0_, XLD((R(3)+0x2acull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)+0x2a4ull), x1_, 8);
    x2_ = x14_;
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(3)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(3)+0x2b8ull), 4));
    x_MAXSS(&x8_, XLD((R(3)+0x2b0ull), 4));
    x_MAXSS(&x7_, XLD((R(3)+0x2b4ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x1_ = x8_;
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x_UNPCKLPS(&x1_, x7_);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(3)+0x2b0ull), x1_, 8);
    x1_ = x13_;
    ST32((R(3)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x_MINSS(&x1_, XLD((R(3)+0x2a4ull), 4));
    x_MINSS(&x0_, XLD((R(3)+0x2acull), 4));
    x_MINSS(&x2_, XLD((R(3)+0x2a8ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLDS(0x1f6dc0cull, 4);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    XST((R(3)+0x2a4ull), x1_, 8);
    ST32((R(3)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(3)+0x2b8ull), 4));
    x_MAXSS(&x13_, XLD((R(3)+0x2b0ull), 4));
    x_MAXSS(&x14_, XLD((R(3)+0x2b4ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x1_ = x13_;
    x0_ = XLDS(0x1f6dda0ull, 4);
    x_UNPCKLPS(&x1_, x14_);
    XST((R(3)+0x2b0ull), x1_, 8);
    x1_ = XLDS(0x1f6de74ull, 4);
    ST32((R(3)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_137d9bf; }
    goto L_137d9ba;
L_137d9ba:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_137d9d9;
L_137d9bf:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_137d9cc; }
    goto L_137d9c5;
L_137d9c5:
    R(1) = (uint32_t)(0x1ull);
    goto L_137d9d9;
L_137d9cc:
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_137d9d9;
L_137d9d9:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_137d9f9; }
    goto L_137d9df;
L_137d9df:
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_137d9ed; }
    goto L_137d9e5;
L_137d9e5:
    R(8) = (uint32_t)(0x1ull);
    goto L_137d9f9;
L_137d9ed:
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_137d9f9;
L_137d9f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137dae9; }
    goto L_137da02;
L_137da02:
    x5_ = XLDS(0x1f6db88ull, 4);
    x6_ = XLDS(0x1f6e1d0ull, 4);
    goto L_137da12;
L_137da12:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137da3e; }
    goto L_137da18;
L_137da18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137da35; }
    goto L_137da1d;
L_137da1d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137da30; }
    goto L_137da22;
L_137da22:
    x4_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137da41; }
    goto L_137da2b;
L_137da2b:
    x3_ = x5_;
    goto L_137da45;
L_137da30:
    x4_ = x6_;
    goto L_137da41;
L_137da35:
    x3_ = x6_;
    x4_ = x9_;
    goto L_137da45;
L_137da3e:
    x4_ = x5_;
    goto L_137da41;
L_137da41:
    x3_ = x9_;
    goto L_137da45;
L_137da45:
    x_MULSS(&x3_, x10_);
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x3_, XLD((R(7)), 4));
    x_MINSS(&x0_, XLD((R(3)+0x2acull), 4));
    x_ADDSS(&x4_, XLD((R(7)+0x4ull), 4));
    x1_ = x3_;
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x9_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x2_ = x4_;
    x_MINSS(&x1_, XLD((R(3)+0x2a4ull), 4));
    x_MINSS(&x2_, XLD((R(3)+0x2a8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)+0x2a4ull), x1_, 8);
    ST32((R(3)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x3_, XLD((R(3)+0x2b0ull), 4));
    x_MAXSS(&x4_, XLD((R(3)+0x2b4ull), 4));
    x_MAXSS(&x0_, XLD((R(3)+0x2b8ull), 4));
    x1_ = x3_;
    x_UNPCKLPS(&x1_, x4_);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    XST((R(3)+0x2b0ull), x1_, 8);
    ST32((R(3)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000003ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_137dae0; }
    goto L_137dad9;
L_137dad9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_137dae0;
L_137dae0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x137dae3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_137da12; }
    goto L_137dae9;
L_137dae9:
    x6_ = XLDS((R(4)+0xc0ull), 16);
    goto L_137daf1;
L_137daf1:
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_137db30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_137db30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x6_ = x1_;
    x1_ = XLDS(0x1f6d8a4ull, 4);
    x7_ = x0_;
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x3_, x7_);
    R(3) = R(9);
    x_XORPS(&x4_, x4_);
    x_ANDPS(&x3_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_137dba2; }
    goto L_137db6b;
L_137db6b:
    x_SUBSS(&x4_, x6_);
    x_ANDPS(&x4_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_137dbc1; }
    goto L_137db77;
L_137db77:
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    R(0) = LDS64((R(4)+0x70ull));
    x_DIVSS(&x2_, x6_);
    XST((R(0)), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(9)), x2_, 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
L_137dba2:
    x0_ = x7_;
    x1_ = x6_;
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_137dbdf; }
    goto L_137dbc1;
L_137dbc1:
    R(0) = LDS64((R(4)+0x70ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
L_137dbdf:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137dbf0; }
    goto L_137dbe7;
L_137dbe7:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137dbf8;
L_137dbf0:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137dbf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_137dbf8;
L_137dbf8:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x7_, x7_);
    R(0) = LDS64((R(4)+0x70ull));
    x1_ = x0_;
    x_SUBSS(&x1_, x6_);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x6_, x0_);
    x_DIVSS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x2_);
    XST((R(0)), x6_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_137dc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_137dc50:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    x_XORPS(&x0_, x0_);
    x_MINSS(&x0_, XLD((R(1)+0x2acull), 4));
    R(3) = LD64((R(5)+0x77ull));
    R(15) = R(9);
    R(14) = LD64((R(5)+0x6full));
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(7) = R(1);
    x_ADDSS(&x4_, XLD((R(3)), 4));
    x3_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x3_, XLD((R(2)+0x4ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLDS(0x1f6dd90ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    x2_ = x3_;
    XSTS((R(4)+0x38ull), x0_, 4);
    x_XORPS(&x13_, x13_);
    x_MINSS(&x2_, XLD((R(1)+0x2a8ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x2a4ull), x1_, 8);
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(1)+0x2b8ull), 4));
    x_MAXSS(&x4_, XLD((R(1)+0x2b0ull), 4));
    x_MAXSS(&x3_, XLD((R(1)+0x2b4ull), 4));
    XSTS((R(4)+0x38ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    XST((R(1)+0x2b0ull), x1_, 8);
    ST32((R(1)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x4_ = XLD((R(14)), 4);
    x_ADDSS(&x4_, XLD((R(3)), 4));
    x_MINSS(&x0_, XLD((R(1)+0x2acull), 4));
    x3_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x3_, XLD((R(3)+0x4ull), 4));
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    XSTS((R(4)+0x38ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x2_ = x3_;
    x_MINSS(&x2_, XLD((R(1)+0x2a8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x2a4ull), x1_, 8);
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x4_, XLD((R(1)+0x2b0ull), 4));
    x_MAXSS(&x0_, XLD((R(1)+0x2b8ull), 4));
    x_MAXSS(&x3_, XLD((R(1)+0x2b4ull), 4));
    x1_ = x4_;
    XSTS((R(4)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x0_ = XLDS(0x1f6ded4ull, 4);
    x_UNPCKLPS(&x1_, x3_);
    XST((R(1)+0x2b0ull), x1_, 8);
    ST32((R(1)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(8)+0x4ull), 4);
    x6_ = XLD((R(2)), 4);
    x4_ = x2_;
    x5_ = XLD((R(2)+0x4ull), 4);
    x12_ = x6_;
    x10_ = XLD((R(8)), 4);
    x9_ = x5_;
    x11_ = x10_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x9_, x8_);
    x_MULSS(&x11_, x0_);
    XST((R(5)+0x77ull), x2_, 4);
    x7_ = XLD((R(9)), 4);
    R(0) = (R(5)+0x4full);
    x15_ = XLD((R(9)+0x4ull), 4);
    x3_ = x7_;
    x2_ = XLD((R(14)), 4);
    R(9) = (R(5)+0x6full);
    x14_ = XLD((R(14)+0x4ull), 4);
    x1_ = x15_;
    x_MULSS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x14_, x8_);
    x_SUBSS(&x2_, x3_);
    x3_ = XLDS(0x1f6de88ull, 4);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x14_, x1_);
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x6_, x3_);
    x2_ = x10_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x2_, XLDS(0x1f6dee8ull, 4));
    x_ADDSS(&x14_, x4_);
    x4_ = XLD((R(5)+0x77ull), 4);
    x_SUBSS(&x11_, x12_);
    x1_ = x4_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x1_, XLDS(0x1f6dee8ull, 4));
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x14_, x9_);
    x_SUBSS(&x10_, x12_);
    x0_ = x11_;
    x_SUBSS(&x15_, x1_);
    x_SUBSS(&x4_, x9_);
    x_ADDSS(&x7_, x6_);
    x2_ = x10_;
    x_ADDSS(&x15_, x5_);
    XST((R(5)+0x77ull), x4_, 4);
    x1_ = x7_;
    R(4) -= 8; STS64(R(4), 0x137dedfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137db30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(5)+0x7full), 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137dfbe; }
    goto L_137def4;
L_137def4:
    x0_ = XLD((R(5)+0x6full), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_137df59; }
    goto L_137deff;
L_137deff:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137df59; }
    goto L_137df04;
L_137df04:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = (R(5)+0x67ull);
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(12);
    XST((R(5)+0x57ull), x7_, 4);
    R(2) = R(6);
    ST32((R(5)+0x5bull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x137df2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x57ull);
    R(1) = R(7);
    R(2) = (R(5)+0x5full);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    XST((R(5)+0x5full), x0_, 4);
    XST((R(5)+0x63ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x137df59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137df59;
L_137df59:
    x0_ = XLD((R(5)+0x4full), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_137dfbe; }
    goto L_137df64;
L_137df64:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137dfbe; }
    goto L_137df69;
L_137df69:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = (R(5)+0x67ull);
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(12);
    XST((R(5)+0x57ull), x7_, 4);
    R(2) = R(6);
    ST32((R(5)+0x5bull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x137df92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 4);
    R(8) = (R(5)+0x57ull);
    R(2) = (R(5)+0x5full);
    R(1) = R(7);
    x3_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XST((R(5)+0x63ull), x3_, 4);
    XST((R(5)+0x5full), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x137dfbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137dfbe;
L_137dfbe:
    x2_ = XLD((R(5)+0x77ull), 4);
    R(0) = (R(5)+0x4full);
    R(9) = (R(5)+0x6full);
    STS64((R(4)+0x20ull), R(0));
    x1_ = x15_;
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0x137dfddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137db30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e0af; }
    goto L_137dfe5;
L_137dfe5:
    x0_ = XLD((R(5)+0x6full), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_137e04a; }
    goto L_137dff0;
L_137dff0:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137e04a; }
    goto L_137dff5;
L_137dff5:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = (R(5)+0x57ull);
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(12);
    XST((R(5)+0x7bull), x7_, 4);
    R(2) = R(6);
    ST32((R(5)+0x77ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x137e01eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 4);
    R(8) = (R(5)+0x77ull);
    R(2) = (R(5)+0x6full);
    R(1) = R(7);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XST((R(5)+0x73ull), x1_, 4);
    XST((R(5)+0x6full), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x137e04aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137e04a;
L_137e04a:
    x0_ = XLD((R(5)+0x4full), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_137e0af; }
    goto L_137e055;
L_137e055:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_137e0af; }
    goto L_137e05a;
L_137e05a:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = (R(5)+0x4full);
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(12);
    XST((R(5)+0x7bull), x7_, 4);
    R(2) = R(6);
    ST32((R(5)+0x77ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x137e083ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x77ull);
    R(1) = R(7);
    R(2) = (R(5)+0x6full);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    XST((R(5)+0x6full), x0_, 4);
    XST((R(5)+0x73ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x137e0afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137d540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137e0af;
L_137e0af:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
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

void F_137e100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_137e100:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = (R(1)+0x118ull);
    R(0) = LD64((R(3)));
    R(10) = R(11);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x2_ = XLD((R(2)+R(0)), 4);
    x4_ = XLD((R(1)+R(0)), 4);
    x3_ = XLD((R(1)+R(0)+0x4ull), 4);
    R(1) = R(3);
    x_SUBSS(&x4_, XLD((R(10)), 4));
    x_SUBSS(&x3_, XLD((R(10)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(10)), 4));
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(2)+R(0)+0x4ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(11));
    x_SUBSS(&x7_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x7_, x2_);
    R(4) -= 8; STS64(R(4), 0x137e188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    R(1) = R(3);
    if (CC_B(&F)) {
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(6));
    }
    R(4) -= 8; STS64(R(4), 0x137e19dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    R(1) = R(3);
    if (CC_B(&F)) {
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(7));
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; TAIL F_136f620(c); return;
}

void F_137e1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_137e1d0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff70ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x150ull), x7_, 16);
    R(7) = R(2);
    R(3) = R(1);
    x_XORPS(&x7_, x7_);
    STS64((R(5)+0x38ull), R(6));
    { uint64_t a_ = LD8((R(1)+0x17ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e280; }
    goto L_137e207;
L_137e207:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0xffffffffffffffa8ull), 0x1ull);
    STS64((R(4)+0x68ull), R(1));
    R(0) = 0x1efe828ull;
    STS64((R(4)+0x70ull), R(1));
    R(15) = 0xffffffffffffffffull;
    STS64((R(4)+0x78ull), R(1));
    STS64((R(5)+0xffffffffffffffc0ull), R(1));
    STS64((R(5)+0xffffffffffffffc8ull), R(1));
    STS64((R(5)+0xffffffffffffff80ull), R(1));
    R(1) = (R(4)+0x60ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(6));
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x60ull), R(0));
    STS32((R(5)+0xffffffffffffff88ull), 0x1bull);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffff90ull), 0x1ull);
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffa0ull), R(6));
    R(4) -= 8; STS64(R(4), 0x137e26bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(5)+0x38ull), 8);
    R(0) = R(7);
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x0_, 8);
    goto L_137e910;
L_137e280:
    XSTS((R(4)+0x160ull), x6_, 16);
    { uint64_t a_ = LD64((R(1)+0x118ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e2b7; }
    goto L_137e291;
L_137e291:
    R(0) = (uint32_t)(LD8((R(1)+0x130ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(1)+0x128ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_137e2b7; }
    goto L_137e2a5;
L_137e2a5:
    ST64((R(1)+0x118ull), R(6));
    ST64((R(1)+0x130ull), 0x1ull);
    goto L_137e2b7;
L_137e2b7:
    { uint64_t a_ = LD64((R(1)+0x138ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e2e6; }
    goto L_137e2c0;
L_137e2c0:
    R(0) = (uint32_t)(LD8((R(1)+0x150ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(1)+0x148ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_137e2e6; }
    goto L_137e2d4;
L_137e2d4:
    ST64((R(1)+0x138ull), R(6));
    ST64((R(1)+0x150ull), 0x1ull);
    goto L_137e2e6;
L_137e2e6:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(1)+0x158ull), R(6));
    R(4) -= 8; STS64(R(4), 0x137e2f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137c510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLD((R(3)+0x40ull), 4);
    rt_ucomi(&F, x6_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_P(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e8f8; }
    goto L_137e307;
L_137e307:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137e30full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cf1978(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e8f8; }
    goto L_137e319;
L_137e319:
    x0_ = XLDS(0x1f6d854ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_137e8f8; }
    goto L_137e32a;
L_137e32a:
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x50ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_137e8f8; }
    goto L_137e334;
L_137e334:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x30ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x188ull), R(12));
    x_XORPS(&x6_, x6_);
    STS64((R(4)+0x180ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x178ull), R(14));
    R(14) = R(0);
    STS32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137e526; }
    goto L_137e36e;
L_137e36e:
    x7_ = XLDS(0x1f6e07cull, 4);
    R(9) = 0x1e293e8ull;
    XSTS((R(4)+0x140ull), x8_, 16);
    R(8) = R(6);
    x8_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(6);
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x48ull), R(0));
    goto L_137e3a0;
L_137e3a0:
    R(1) = LD64((R(3)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(12) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LD32((R(7)+R(1))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e4fa; }
    goto L_137e3bc;
L_137e3bc:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(1));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    STS32((R(5)+0xd0ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x20ull), R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x1b0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_137e4a3; }
    goto L_137e3e3;
L_137e3e3:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(9));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffecull));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff0ull));
    R(4) -= 8; STS64(R(4), 0x137e409ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e429; }
    goto L_137e411;
L_137e411:
    ST64((R(0)), R(6));
    ST32((R(0)+0x8ull), 0x4bull);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), 0x1ull);
    goto L_137e42c;
L_137e429:
    R(7) = R(6);
    goto L_137e42c;
L_137e42c:
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137e451; }
    goto L_137e43c;
L_137e43c:
    R(2) = (uint32_t)(0x40ull);
    R(1) = R(7);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffc4ull));
    R(8) = (uint32_t)((R(2)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x137e451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e451;
L_137e451:
    R(15) = LD64((R(3)+0x1b0ull));
    R(0) = LD64((R(3)+0x1b8ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_137e476; }
    goto L_137e46a;
L_137e46a:
    R(1) = (R(3)+0x1a0ull);
    R(4) -= 8; STS64(R(4), 0x137e476ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e476;
L_137e476:
    R(1) = LD64((R(3)+0x1a0ull));
    R(14) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x1b0ull), R(15));
    R(1) = (R(1)+R(15)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e499; }
    goto L_137e496;
L_137e496:
    ST64((R(1)), R(7));
    goto L_137e499;
L_137e499:
    R(1) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x40ull));
    goto L_137e4a3;
L_137e4a3:
    R(0) = LD64((R(3)+0x1a0ull));
    R(2) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = LD64((R(2))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e4cc; }
    goto L_137e4b3;
L_137e4b3:
    R(0) = (uint32_t)(LD8((R(2)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(2)+0x10ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_137e4cc; }
    goto L_137e4c1;
L_137e4c1:
    ST64((R(2)), R(6));
    ST64((R(2)+0x18ull), 0x1ull);
    goto L_137e4cc;
L_137e4cc:
    XSTS((R(4)+0x28ull), x7_, 4);
    x3_ = x8_;
    x2_ = x6_;
    STS32((R(4)+0x20ull), 0x1ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x137e4e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1381710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    R(9) = 0x1e293e8ull;
    R(8) = LDS64((R(5)+0x20ull));
    goto L_137e4fa;
L_137e4fa:
    { uint64_t a_ = R(7), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x48ull), R(14));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x137e512ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_137e3a0; }
    goto L_137e518;
L_137e518:
    R(14) = LDS64((R(4)+0x50ull));
    x8_ = XLDS((R(4)+0x140ull), 16);
    goto L_137e526;
L_137e526:
    { uint64_t a_ = LD8((R(3)+0xf8ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e53a; }
    goto L_137e52f;
L_137e52f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137e930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    goto L_137e53a;
L_137e53a:
    XSTS((R(5)+0xdcull), x6_, 4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xd8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137e8ad; }
    goto L_137e554;
L_137e554:
    R(15) = 0xffffffffffffffffull;
    R(14) = 0xffffffffffffff40ull;
    goto L_137e570;
L_137e570:
    R(7) = LD64((R(3)+0x20ull));
    R(13) = (R(14)+0xc0ull);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137e6cf; }
    goto L_137e589;
L_137e589:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137e6bb; }
    goto L_137e592;
L_137e592:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137e5c4; }
    goto L_137e597;
L_137e597:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e6e1; }
    goto L_137e5a0;
L_137e5a0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (R(5)+0xd8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e5bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1382f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e6e1;
L_137e5c4:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x137e5ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(4)+0x60ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x137e5dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137fe50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e6e1; }
    goto L_137e5e3;
L_137e5e3:
    R(8) = (R(5)+0xd8ull);
    R(1) = R(3);
    R(2) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x137e5f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13802a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa4ull)));
    x0_ = XLDS((R(5)+0xffffffffffffff94ull), 16);
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    x1_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    ST32((R(7)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb4ull)));
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    ST32((R(7)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffbcull)));
    ST8((R(7)+0x5cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    XST((R(7)+0x34ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(7)+0x70ull), x0_, 16);
    ST32((R(7)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffecull)));
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    ST32((R(7)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff0ull)));
    ST32((R(7)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff4ull)));
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff8ull)));
    XST((R(7)+0x80ull), x0_, 4);
    x0_ = XLDS((R(5)+0x4ull), 16);
    ST32((R(7)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffffcull)));
    ST32((R(7)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5))));
    XST((R(7)+0x84ull), x1_, 4);
    x1_ = XLDS((R(5)+0x18ull), 4);
    XST((R(7)+0xa4ull), x0_, 16);
    ST8((R(7)+0xa0ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(5)+0x14ull), 4);
    XST((R(7)+0xb4ull), x0_, 4);
    XST((R(7)+0xb8ull), x1_, 4);
    goto L_137e6e1;
L_137e6bb:
    R(8) = (R(5)+0xd8ull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e6cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13802a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e6e1;
L_137e6cf:
    R(8) = (R(5)+0xd8ull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e6e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_137eef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e6e1;
L_137e6e1:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_137e7b8; }
    goto L_137e6ea;
L_137e6ea:
    R(2) = LD64((R(3)+0x20ull));
    R(0) = (uint32_t)(LD32((R(14)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e797; }
    goto L_137e6fb;
L_137e6fb:
    R(8) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e7bf; }
    goto L_137e70b;
L_137e70b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(2)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e7bf; }
    goto L_137e71c;
L_137e71c:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137e7bf; }
    goto L_137e725;
L_137e725:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_137e7bf; }
    goto L_137e72d;
L_137e72d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137e7bf; }
    goto L_137e736;
L_137e736:
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(14)+0xffffffffffffff40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137e7bf; }
    goto L_137e74d;
L_137e74d:
    R(0) = (uint32_t)(LD32((R(1)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137e7bf; }
    goto L_137e757;
L_137e757:
    R(8) = (R(2)+0x34ull);
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(3)+0x10cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e78d; }
    goto L_137e76f;
L_137e76f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137e783; }
    goto L_137e774;
L_137e774:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e7b8; }
    goto L_137e779;
L_137e779:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13867b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e7b8;
L_137e783:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e78bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1385b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e7b8;
L_137e78d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e795ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1385080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e7b8;
L_137e797:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137e7b8; }
    goto L_137e7a0;
L_137e7a0:
    { uint64_t a_ = LD32((R(3)+0x110ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e7b8; }
    goto L_137e7a9;
L_137e7a9:
    R(2) = (R(7)+0x34ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e7b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1387b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e7b8;
L_137e7b8:
    R(8) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    goto L_137e7bf;
L_137e7bf:
    R(0) = (R(15)+0x2ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137e895; }
    goto L_137e7ce;
L_137e7ce:
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)(LD32((R(14)+R(1)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137e874; }
    goto L_137e7e3;
L_137e7e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e895; }
    goto L_137e7ec;
L_137e7ec:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)+0x23cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137e895; }
    goto L_137e7fd;
L_137e7fd:
    R(0) = (R(15)+0x1ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_137e895; }
    goto L_137e80a;
L_137e80a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_137e895; }
    goto L_137e812;
L_137e812:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_137e895; }
    goto L_137e817;
L_137e817:
    R(0) = (uint32_t)(LD32((R(1)+R(13))));
    R(2) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137e895; }
    goto L_137e82a;
L_137e82a:
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137e895; }
    goto L_137e834;
L_137e834:
    R(8) = (R(1)+0x34ull);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(1)+0x78ull);
    R(1) = (uint32_t)(LD32((R(3)+0x10cull)));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137e86a; }
    goto L_137e84c;
L_137e84c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137e860; }
    goto L_137e851;
L_137e851:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e895; }
    goto L_137e856;
L_137e856:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e85eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13867b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e895;
L_137e860:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1385b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e895;
L_137e86a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1385080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e895;
L_137e874:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_137e895; }
    goto L_137e87d;
L_137e87d:
    { uint64_t a_ = LD32((R(3)+0x110ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137e895; }
    goto L_137e886;
L_137e886:
    R(2) = (R(7)+0x78ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x137e895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1387b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137e895;
L_137e895:
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(14) = R(13);
    R(0) = (R(15)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x137e8a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_137e570; }
    goto L_137e8ad;
L_137e8ad:
    R(1) = LDS64((R(5)+0xc8ull));
    R(0) = LD64((R(3)+0x118ull));
    R(14) = LDS64((R(4)+0x178ull));
    R(13) = LDS64((R(4)+0x180ull));
    R(12) = LDS64((R(4)+0x188ull));
    ST64((R(1)), R(0));
    R(0) = LD64((R(3)+0x138ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x128ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x148ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    goto L_137e908;
L_137e8f8:
    x0_ = XLDS((R(5)+0x38ull), 8);
    R(0) = R(7);
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x0_, 8);
    goto L_137e908;
L_137e908:
    x6_ = XLDS((R(4)+0x160ull), 16);
    goto L_137e910;
L_137e910:
    x7_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_137e930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_137e930:
    R(0) = R(4);
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x30ull)));
    R(13) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137ec33; }
    goto L_137e957;
L_137e957:
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6de98ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    goto L_137e9b0;
L_137e9b0:
    R(8) = LD64((R(13)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137eb87; }
    goto L_137e9c3;
L_137e9c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137eb7d; }
    goto L_137e9cc;
L_137e9cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_137eaf6; }
    goto L_137e9d5;
L_137e9d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137ebc9; }
    goto L_137e9de;
L_137e9de:
    R(0) = LD64((R(13)+0x1a0ull));
    R(1) = R(5);
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    x_XORPS(&x6_, x6_);
    R(3) = LD64((R(0)+R(1)*8));
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137eaec; }
    goto L_137e9ff;
L_137e9ff:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137eaec; }
    goto L_137ea0a;
L_137ea0a:
    R(3) = LD64((R(3)));
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_137ea11;
L_137ea11:
    { uint64_t a_ = LD8((R(3)+0x12ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137eada; }
    goto L_137ea1b;
L_137ea1b:
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137ea5e; }
    goto L_137ea21;
L_137ea21:
    x0_ = XLD((R(3)), 4);
    x_SUBSS(&x0_, XLD((R(3)+0xfffffffffffffff0ull), 4));
    x1_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xffffffffffffffecull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137ea54; }
    goto L_137ea48;
L_137ea48:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137ead6;
L_137ea54:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137ea5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_137ead6;
L_137ea5e:
    x1_ = XLD((R(3)+0xffffffffffffffecull), 4);
    x3_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_137ea7b; }
    goto L_137ea6d;
L_137ea6d:
    if (CC_NE(&F)) { goto L_137ea7b; }
    goto L_137ea6f;
L_137ea6f:
    x0_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_P(&F)) { goto L_137ea7b; }
    goto L_137ea79;
L_137ea79:
    if (CC_E(&F)) { goto L_137eada; }
    goto L_137ea7b;
L_137ea7b:
    x0_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    R(2) = (R(4)+0x170ull);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0x4ull), 4));
    R(1) = (R(4)+0x178ull);
    XSTS((R(4)+0x174ull), x0_, 4);
    x0_ = XLD((R(3)), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    XSTS((R(4)+0x170ull), x1_, 4);
    XSTS((R(4)+0x178ull), x3_, 4);
    XSTS((R(4)+0x17cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x137ead1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_10003b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    goto L_137ead6;
L_137ead6:
    x_ADDSS(&x6_, x0_);
    goto L_137eada;
L_137eada:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x137eae6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_137ea11; }
    goto L_137eaec;
L_137eaec:
    x_ADDSS(&x8_, x6_);
    goto L_137ebc9;
L_137eaf6:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x137eb00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = (R(4)+0x20ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x137eb0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_137fe50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137eb19; }
    goto L_137eb11;
L_137eb11:
    x_XORPS(&x0_, x0_);
    goto L_137ebc4;
L_137eb19:
    x0_ = XLDS((R(4)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_137eb2b; }
    goto L_137eb25;
L_137eb25:
    if (CC_NE(&F)) { goto L_137eb2b; }
    goto L_137eb27;
L_137eb27:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_137eb2d;
L_137eb2b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_137eb2d;
L_137eb2d:
    x6_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_137eb53; }
    goto L_137eb4a;
L_137eb4a:
    x_XORPS(&x7_, x7_);
    x0_ = x9_;
    goto L_137eb66;
L_137eb53:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137eb5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137eb66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_137bfa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_137eb66;
L_137eb66:
    x1_ = x0_;
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x137eb75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_137c020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    goto L_137ebc4;
L_137eb7d:
    R(2) = R(8);
    R(4) -= 8; STS64(R(4), 0x137eb85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_137ec50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_137ebc4;
L_137eb87:
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x1_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137ebbc; }
    goto L_137ebb3;
L_137ebb3:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137ebc4;
L_137ebbc:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137ebc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_137ebc4;
L_137ebc4:
    x_ADDSS(&x8_, x0_);
    goto L_137ebc9;
L_137ebc9:
    { uint64_t a_ = R(14), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x137ebd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_137e9b0; }
    goto L_137ebda;
L_137ebda:
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x0_ = x8_;
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(14) = LDS64((R(4)+0x140ull));
    R(7) = LDS64((R(4)+0x148ull));
    R(6) = LDS64((R(4)+0x150ull));
    R(5) = LDS64((R(4)+0x188ull));
    R(3) = LDS64((R(4)+0x180ull));
    goto L_137ec36;
L_137ec33:
    x_XORPS(&x0_, x0_);
    goto L_137ec36;
L_137ec36:
    x8_ = XLDS((R(4)+0x110ull), 16);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_137ec50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_137ec50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x18ull), 4);
    R(3) = R(2);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    x2_ = XLD((R(2)+0xcull), 4);
    XSTS((R(4)+0x20ull), x6_, 16);
    if (CC_P(&F)) { goto L_137ec7c; }
    goto L_137ec75;
L_137ec75:
    if (CC_NE(&F)) { goto L_137ec7c; }
    goto L_137ec77;
L_137ec77:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_137ec7f;
L_137ec7c:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_137ec7f;
L_137ec7f:
    x0_ = XLD((R(2)+0x10ull), 4);
    x1_ = XLDS(0x1f6de98ull, 4);
    x_SUBSS(&x0_, x2_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_137eca1; }
    goto L_137ec9c;
L_137ec9c:
    x_XORPS(&x6_, x6_);
    goto L_137ecb9;
L_137eca1:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x137eca9ull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_137bfa0(c); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = x0_;
    x0_ = XLD((R(3)+0x10ull), 4);
    R(4) -= 8; STS64(R(4), 0x137ecb6ull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_137bfa0(c); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = x0_;
    goto L_137ecb9;
L_137ecb9:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(7));
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137ecc5ull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_137c020(c); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_137ece0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_137ece0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x2_;
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_137ee36; }
    goto L_137ed00;
L_137ed00:
    { uint64_t a_ = R(1), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_137ed18; }
    goto L_137ed0c;
L_137ed0c:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x2_, x0_);
    goto L_137ed18;
L_137ed18:
    R(2) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x137ed22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4f8b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD8((R(7)+0xf7ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS8((R(4)+0x60ull)));
    if (CC_NE(&F)) { goto L_137edd2; }
    goto L_137ed34;
L_137ed34:
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x61ull)));
    XSTS((R(4)+0x30ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    x6_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x62ull)));
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS(0x1f6dfd4ull, 4);
    x7_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_DIVSS(&x0_, x8_);
    x_DIVSS(&x6_, x8_);
    x_DIVSS(&x7_, x8_);
    R(4) -= 8; STS64(R(4), 0x137ed80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4f60c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XST((R(3)), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137ed8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4f60c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    XST((R(3)+0x4ull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x137ed99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4f60c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS8((R(4)+0x63ull)));
    x_XORPS(&x1_, x1_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x8ull), x0_, 4);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    x_DIVSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0xcull), x1_, 4);
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_137edd2:
    x2_ = XLDS(0x1f6dfd4ull, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LDS8((R(4)+0x61ull)));
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x2_);
    XST((R(3)), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LDS8((R(4)+0x62ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LDS8((R(4)+0x63ull)));
    x_DIVSS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    XST((R(3)+0x4ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = R(3);
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x2_);
    x_DIVSS(&x0_, x2_);
    XST((R(3)+0x8ull), x1_, 4);
    XST((R(3)+0xcull), x0_, 4);
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_137ee36:
    x0_ = XLD((R(1)+0x44ull), 16);
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x68ull));
    XST((R(2)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_137ee50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_137ee50:
    R(10) = (uint32_t)(LD8((R(1)+0xa0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS(0x1f6db88ull, 4);
    x3_ = XLDS(0x1f6e078ull, 4);
    x_ADDSS(&x1_, XLDS(0x1f6d91cull, 4));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137eea6; }
    goto L_137ee77;
L_137ee77:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(1)+0x80ull);
    goto L_137ee81;
L_137ee81:
    R(0) = (uint32_t)(LD16((R(9))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137eea3; }
    goto L_137ee95;
L_137ee95:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x137ee9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_137ee81; }
    goto L_137eea1;
L_137eea1:
    goto L_137eea6;
L_137eea3:
    x2_ = x0_;
    goto L_137eea6;
L_137eea6:
    R(8) = (uint32_t)(LD8((R(1)+0xa1ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137eee4; }
    goto L_137eeb3;
L_137eeb3:
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_137eec0;
L_137eec0:
    R(0) = (uint32_t)(LD16((R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_137eed8; }
    goto L_137eed3;
L_137eed3:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_137eee7; }
    goto L_137eed8;
L_137eed8:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x137eee2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_137eec0; }
    goto L_137eee4;
L_137eee4:
    x0_ = x2_;
    goto L_137eee7;
L_137eee7:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_137eef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_137eef0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x10ull), 4);
    R(13) = R(2);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    x1_ = XLD((R(2)+0xcull), 4);
    R(12) = R(1);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    ST64((R(0)+0xffffffffffffffe0ull), R(3));
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    R(7) = R(8);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x_MULSS(&x0_, x0_);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_MULSS(&x1_, x1_);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137ef8c; }
    goto L_137ef81;
L_137ef81:
    x_XORPS(&x15_, x15_);
    x_SQRTSS(&x15_, x1_);
    goto L_137ef98;
L_137ef8c:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137ef94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = x0_;
    goto L_137ef98;
L_137ef98:
    { uint64_t a_ = LD8((R(12)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)(LD16((R(12)+0x128ull)));
    XSTS((R(4)+0xa0ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    if (CC_E(&F)) { goto L_137f053; }
    goto L_137efbd;
L_137efbd:
    x1_ = XLD((R(7)+0x4ull), 4);
    x2_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_137efd9; }
    goto L_137efcf;
L_137efcf:
    x0_ = XLD((R(7)), 4);
    x_DIVSS(&x0_, x1_);
    goto L_137efdc;
L_137efd9:
    x_XORPS(&x0_, x0_);
    goto L_137efdc;
L_137efdc:
    x14_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x50ull);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    R(1) = (R(5)+0x58ull);
    ST32((R(5)+0x58ull), 0x3f800000ull);
    XST((R(5)+0x50ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x10_ = XLD((R(0)), 4);
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_137f010; }
    goto L_137f00c;
L_137f00c:
    x_XORPS(&x10_, x10_);
    goto L_137f010;
L_137f010:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_137f023; }
    goto L_137f015;
L_137f015:
    x0_ = x15_;
    x_ADDSS(&x0_, XLD((R(7)), 4));
    x_DIVSS(&x0_, x1_);
    goto L_137f026;
L_137f023:
    x_XORPS(&x0_, x0_);
    goto L_137f026;
L_137f026:
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    R(0) = (R(5)+0x50ull);
    ST32((R(5)+0x58ull), 0x3f800000ull);
    R(1) = (R(5)+0x58ull);
    XST((R(5)+0x50ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x8_ = XLD((R(0)), 4);
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_137f064; }
    goto L_137f04d;
L_137f04d:
    x_XORPS(&x8_, x8_);
    goto L_137f064;
L_137f053:
    x14_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x10_, x10_);
    x8_ = x14_;
    goto L_137f064;
L_137f064:
    x12_ = x8_;
    x13_ = x8_;
    x_SUBSS(&x13_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x12_, x10_);
    x6_ = x10_;
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = x12_;
    x_MULSS(&x9_, XLDS(0x1f6d9e8ull, 4));
    goto L_137f090;
L_137f090:
    rt_ucomi(&F, x13_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_137f12a; }
    goto L_137f09a;
L_137f09a:
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_137f0a8; }
    goto L_137f0a0;
L_137f0a0:
    if (CC_NE(&F)) { goto L_137f0a8; }
    goto L_137f0a2;
L_137f0a2:
    x7_ = x10_;
    goto L_137f0b5;
L_137f0a8:
    x7_ = x6_;
    x_SUBSS(&x7_, x10_);
    x_DIVSS(&x7_, x12_);
    goto L_137f0b5;
L_137f0b5:
    x2_ = x6_;
    R(2) = (R(4)+0x50ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x137f0c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x20ull), x7_, 4);
    R(8) = (R(4)+0x40ull);
    R(2) = R(13);
    R(1) = R(12);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x137f0e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137f690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(12)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_137f11b; }
    goto L_137f0f1;
L_137f0f1:
    R(1) = (R(12)+0x54ull);
    x1_ = x6_;
    x5_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137f101ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ee50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x0_;
    x6_ = x0_;
    x_SUBSS(&x4_, x5_);
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_137f11f; }
    goto L_137f111;
L_137f111:
    x6_ = x5_;
    x_ADDSS(&x6_, x9_);
    goto L_137f11f;
L_137f11b:
    x6_ = x8_;
    goto L_137f11f;
L_137f11f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x137f124ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_137f090; }
    goto L_137f12a;
L_137f12a:
    R(2) = (R(4)+0x50ull);
    R(1) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137f177; }
    goto L_137f136;
L_137f136:
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137f13eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x11_, 4);
    R(8) = (R(4)+0x40ull);
    R(2) = R(13);
    R(1) = R(12);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x137f160ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137f690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x8_;
    R(2) = (R(4)+0x50ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x137f171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((R(3)+0x1ull));
    goto L_137f183;
L_137f177:
    x2_ = x8_;
    R(4) -= 8; STS64(R(4), 0x137f180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_137f183;
L_137f183:
    x0_ = XLD((R(0)), 16);
    R(8) = (R(4)+0x40ull);
    R(2) = R(13);
    R(1) = R(12);
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x137f1a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137f690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDSS(&x15_, XLD((R(7)), 4));
    XST((R(7)), x15_, 4);
    R(0) = (uint32_t)(LD16((R(12)+0x128ull)));
    x0_ = XLD((R(13)+0xcull), 4);
    x1_ = XLD((R(13)+0x10ull), 4);
    x13_ = x0_;
    x14_ = XLD((R(13)+0x4ull), 4);
    x12_ = x1_;
    x15_ = XLD((R(13)+0x8ull), 4);
    R(1) = (uint32_t)((R(0)+0xfffffffffffffffcull));
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(1));
    x_SUBSS(&x13_, x14_);
    XST((R(5)+0x50ull), x0_, 4);
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    XST((R(5)+0x58ull), x1_, 4);
    x_SUBSS(&x12_, x15_);
    ST32((R(5)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(0)+0xfffffffffffffffaull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(0)+0xfffffffffffffffbull));
    x1_ = x13_;
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    x_MULSS(&x1_, x13_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x12_;
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137f238; }
    goto L_137f22f;
L_137f22f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137f240;
L_137f238:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137f240ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137f240;
L_137f240:
    x2_ = x8_;
    R(2) = (R(4)+0x50ull);
    R(1) = R(12);
    x_DIVSS(&x13_, x0_);
    x_DIVSS(&x12_, x0_);
    R(4) -= 8; STS64(R(4), 0x137f25bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)((R(6)+0x2ull));
    R(7) = (uint32_t)((R(6)+0x5ull));
    R(1) = R(12);
    R(2) = (R(4)+0x50ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((R(15)+0x4ull));
    x2_ = x10_;
    x6_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x137f27eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137ece0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x50ull), 4);
    x5_ = XLD((R(5)+0x58ull), 4);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x0_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD32((R(5)+0x60ull)));
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(13)+0x34ull), x14_, 4);
    XST((R(13)+0x38ull), x15_, 4);
    ST32((R(13)+0x44ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x128ull));
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x118ull));
    ST32((R(13)+0x4cull), (uint64_t)(uint32_t)R(15));
    ST32((R(13)+0x50ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x120ull));
    ST32((R(13)+0x54ull), (uint64_t)(uint32_t)R(14));
    R(14) = LDS64((R(4)+0x110ull));
    ST32((R(13)+0x58ull), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x108ull));
    XST((R(13)+0x3cull), x4_, 4);
    XST((R(13)+0x40ull), x5_, 4);
    XST((R(13)+0x60ull), x13_, 4);
    XST((R(13)+0x64ull), x12_, 4);
    ST8((R(13)+0x5cull), 0x0ull);
    XST((R(13)+0x68ull), x0_, 16);
    ST32((R(13)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x68ull)));
    ST32((R(13)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(13)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    ST32((R(13)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(13)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(13)+0x78ull), x14_, 4);
    x14_ = XLDS((R(4)+0x70ull), 16);
    XST((R(13)+0x7cull), x15_, 4);
    x15_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(13)+0x9cull), (uint64_t)(uint32_t)R(0));
    XST((R(13)+0x80ull), x4_, 4);
    XST((R(13)+0x84ull), x5_, 4);
    XST((R(13)+0xa4ull), x13_, 4);
    XST((R(13)+0xa8ull), x12_, 4);
    ST8((R(13)+0xa0ull), 0x0ull);
    XST((R(13)+0xacull), x6_, 16);
    { uint64_t a_ = LD8((R(12)+0x2a0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0xf0ull), 16);
    if (CC_E(&F)) { goto L_137f659; }
    goto L_137f3bf;
L_137f3bf:
    x4_ = XLD((R(13)+0x4ull), 4);
    x3_ = XLD((R(13)+0x8ull), 4);
    x0_ = XLD((R(12)+0x40ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(12)+0x2acull), 4));
    x_SUBSS(&x4_, x12_);
    x_SUBSS(&x3_, x13_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x11_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(12)+0x2a4ull), 4));
    x2_ = x3_;
    x_MINSS(&x2_, XLD((R(12)+0x2a8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(12)+0x2a4ull), x1_, 8);
    ST32((R(12)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(12)+0x2b8ull), 4));
    x_MAXSS(&x4_, XLD((R(12)+0x2b0ull), 4));
    x_MAXSS(&x3_, XLD((R(12)+0x2b4ull), 4));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x11_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    x4_ = x12_;
    XST((R(12)+0x2b0ull), x1_, 8);
    x3_ = x13_;
    ST32((R(12)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x_MINSS(&x0_, XLD((R(12)+0x2acull), 4));
    x_ADDSS(&x4_, XLD((R(13)+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(13)+0x8ull), 4));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x11_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(12)+0x2a4ull), 4));
    x2_ = x3_;
    x_MINSS(&x2_, XLD((R(12)+0x2a8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(12)+0x2a4ull), x1_, 8);
    ST32((R(12)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x0_, XLD((R(12)+0x2b8ull), 4));
    x_MAXSS(&x4_, XLD((R(12)+0x2b0ull), 4));
    x_MAXSS(&x3_, XLD((R(12)+0x2b4ull), 4));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x11_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    XST((R(12)+0x2b0ull), x1_, 8);
    ST32((R(12)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x4_ = XLD((R(13)+0xcull), 4);
    x_MINSS(&x0_, XLD((R(12)+0x2acull), 4));
    x3_ = XLD((R(13)+0x10ull), 4);
    x_SUBSS(&x4_, x12_);
    x_SUBSS(&x3_, x13_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x11_;
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x1_ = x4_;
    x_MINSS(&x1_, XLD((R(12)+0x2a4ull), 4));
    x2_ = x3_;
    x_MINSS(&x2_, XLD((R(12)+0x2a8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(12)+0x2a4ull), x1_, 8);
    ST32((R(12)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x4_, XLD((R(12)+0x2b0ull), 4));
    x_MAXSS(&x3_, XLD((R(12)+0x2b4ull), 4));
    x_MAXSS(&x0_, XLD((R(12)+0x2b8ull), 4));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    XST((R(12)+0x2b0ull), x1_, 8);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(12)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x12_, XLD((R(13)+0xcull), 4));
    x_ADDSS(&x13_, XLD((R(13)+0x10ull), 4));
    x1_ = x12_;
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(12)+0x2acull), 4));
    x_MINSS(&x1_, XLD((R(12)+0x2a4ull), 4));
    x2_ = x13_;
    x_MINSS(&x2_, XLD((R(12)+0x2a8ull), 4));
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(12)+0x2a4ull), x1_, 8);
    ST32((R(12)+0x2acull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x12_, XLD((R(12)+0x2b0ull), 4));
    x_MAXSS(&x13_, XLD((R(12)+0x2b4ull), 4));
    x_MAXSS(&x11_, XLD((R(12)+0x2b8ull), 4));
    x0_ = x12_;
    x_UNPCKLPS(&x0_, x13_);
    XSTS((R(4)+0x48ull), x11_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(12)+0x2b0ull), x0_, 8);
    ST32((R(12)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    goto L_137f659;
L_137f659:
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_137f690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_137f690:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = XLD((R(2)+0x10ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(3) = R(1);
    x8_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6da9cull, 4);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_SUBSS(&x8_, x10_);
    x11_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_SUBSS(&x6_, x11_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLD((R(1)+0x40ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x12_ = x8_;
    x_MULSS(&x12_, x8_);
    x7_ = x13_;
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x1_ = x6_;
    x_MULSS(&x7_, x9_);
    x14_ = x13_;
    x15_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x14_, XLDS(0x1f6de40ull, 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x7_, x15_);
    x_ADDSS(&x1_, x12_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137f76e; }
    goto L_137f765;
L_137f765:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137f776;
L_137f76e:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137f776ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137f776;
L_137f776:
    x3_ = x0_;
    x1_ = x8_;
    x_MULSS(&x3_, XLD((R(5)+0x60ull), 4));
    x2_ = x6_;
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x1_, x0_);
    x_DIVSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x1_, x12_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x11_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137f7c6; }
    goto L_137f7bd;
L_137f7bd:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_137f7ce;
L_137f7c6:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x137f7ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137f7ce;
L_137f7ce:
    x4_ = XLD(0x21cf2b0ull, 4);
    x_ADDSS(&x13_, x15_);
    x15_ = XLD((R(6)), 4);
    R(15) = (R(3)+0x118ull);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x40ull)));
    x2_ = x14_;
    x5_ = XLD(0x21cf2b4ull, 4);
    x_XORPS(&x12_, x12_);
    x_DIVSS(&x6_, x0_);
    STS32((R(4)+0x20ull), 0x0ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x58ull), 0x0ull);
    STS64((R(4)+0x64ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x14_, x9_);
    x_DIVSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, x7_);
    x_MAXSS(&x0_, x15_);
    x_MULSS(&x8_, x7_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x1_ = x7_;
    XSTS((R(4)+0x3cull), x14_, 4);
    x_ADDSS(&x14_, x12_);
    XSTS((R(4)+0x40ull), x10_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_DIVSS(&x2_, x13_);
    x13_ = XLDS(0x1f6dfd4ull, 4);
    x_MULSS(&x1_, x13_);
    XSTS((R(4)+0x34ull), x2_, 4);
    x_ADDSS(&x2_, x12_);
    x_MULSS(&x14_, x9_);
    x_ADDSS(&x1_, x9_);
    XSTS((R(4)+0x44ull), x11_, 4);
    XSTS((R(4)+0x50ull), x4_, 4);
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0x54ull), x5_, 4);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS((R(4)+0x20ull), 16);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x2_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x1_, x1_, 135);
    memcpy(&x1_, &x14_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    XSTS((R(4)+0x6cull), x1_, 16);
    { uint64_t a_ = R(8), b_ = LD64((R(15)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137f9c0; }
    goto L_137f962;
L_137f962:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLDS((R(4)+0x40ull), 8);
    ST32((R(15)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XST((R(2)+0x10ull), x4_, 4);
    XST((R(2)+0x14ull), x5_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x1_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_137f9d8;
L_137f9c0:
    R(2) = (R(4)+0x40ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137f9cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(15)+0x10ull)));
    x_XORPS(&x3_, x3_);
    ST32((R(15)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137f9d8;
L_137f9d8:
    x14_ = XLD((R(6)+0x4ull), 4);
    x0_ = x11_;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x40ull)));
    x_ADDSS(&x0_, x8_);
    x1_ = x10_;
    x2_ = XLD(0x21cf2b0ull, 4);
    x_ADDSS(&x1_, x6_);
    XSTS((R(4)+0x50ull), x2_, 4);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x44ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x15_);
    STS64((R(4)+0x64ull), R(14));
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = x7_;
    XSTS((R(4)+0x6cull), x3_, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(14));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x14_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x54ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(15)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137fb27; }
    goto L_137facc;
L_137facc:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLDS((R(4)+0x40ull), 8);
    ST32((R(15)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(2)+0x10ull), x2_, 4);
    XST((R(2)+0x14ull), x1_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_137fb3c;
L_137fb27:
    R(2) = (R(4)+0x40ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fb34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(15)+0x10ull)));
    ST32((R(15)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137fb3c;
L_137fb3c:
    x_MAXSS(&x12_, XLD((R(6)+0xcull), 4));
    x3_ = XLDS((R(4)+0x30ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x40ull)));
    x_SUBSS(&x10_, x6_);
    x2_ = XLD(0x21cf2b4ull, 4);
    x_SUBSS(&x11_, x8_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x15_);
    x1_ = x7_;
    XSTS((R(4)+0x54ull), x2_, 4);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x14_);
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x64ull), R(14));
    XSTS((R(4)+0x6cull), x3_, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x7_;
    x_MINSS(&x7_, x12_);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x7_, x13_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x7_, x9_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x4eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x7_).f[0]);
    XSTS((R(4)+0x50ull), x1_, 4);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32(0x20f4228ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(15)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_137fc81; }
    goto L_137fc26;
L_137fc26:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x40ull)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x0_ = XLDS((R(4)+0x40ull), 8);
    ST32((R(15)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(2)+0x10ull), x1_, 4);
    XST((R(2)+0x14ull), x2_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x5cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2cull), x3_, 16);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_137fc96;
L_137fc81:
    R(2) = (R(4)+0x40ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fc8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(15)+0x10ull)));
    ST32((R(15)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_137fc96;
L_137fc96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_137fd3c; }
    goto L_137fc9e;
L_137fc9e:
    R(14) = (uint32_t)(LD16((R(3)+0x128ull)));
    R(1) = R(15);
    R(6) = (uint32_t)((R(14)+0xfffffffffffffffdull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(4) -= 8; STS64(R(4), 0x137fcb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)((R(14)+0xfffffffffffffffaull));
    R(1) = R(15);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(4) -= 8; STS64(R(4), 0x137fcc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((R(14)+0xffffffffffffffffull));
    R(1) = R(15);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(4) -= 8; STS64(R(4), 0x137fcd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fcdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fcf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fd00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((R(14)+0xfffffffffffffffbull));
    R(1) = R(15);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(4) -= 8; STS64(R(4), 0x137fd0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fd1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fd25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(14)+0xfffffffffffffffeull));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fd31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x137fd3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_137fd3c;
L_137fd3c:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_137fda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_137fda0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_137fe09; }
    goto L_137fdaf;
L_137fdaf:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(2) = (R(4)+0x30ull);
    x_SUBSS(&x0_, XLD((R(1)+0x20ull), 4));
    x1_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x24ull), 4));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x20ull), 4));
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x24ull), 4));
    R(1) = (R(4)+0x38ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x137fdfeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; F_10003b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_MULSS(&x0_, XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_137fe09:
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x1_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_137fe3e; }
    goto L_137fe31;
L_137fe31:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_137fe3e:
    x0_ = x1_;
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_1cfdb4c(c); return;
}

void F_137fe50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_137fe50:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff70ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x1cull), 4);
    R(9) = (R(4)+0x20ull);
    R(3) = R(2);
    XSTS((R(5)+0xb8ull), x0_, 4);
    R(2) = (R(5)+0xa0ull);
    R(8) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x137fe8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137c6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_137fea2; }
    goto L_137fe91;
L_137fe91:
    R(3) = LDS64((R(4)+0x1a8ull));
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_137fea2:
    XSTS((R(4)+0x180ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x170ull), x7_, 16);
    x7_ = XLDS((R(5)+0xb4ull), 4);
    x_SUBSS(&x7_, XLDS((R(4)+0x24ull), 4));
    XSTS((R(4)+0x160ull), x8_, 16);
    x8_ = XLDS((R(5)+0xb0ull), 4);
    x_SUBSS(&x8_, XLDS((R(4)+0x20ull), 4));
    XSTS((R(4)+0x150ull), x9_, 16);
    XSTS((R(4)+0x140ull), x10_, 16);
    XSTS((R(4)+0x130ull), x11_, 16);
    x11_ = XLDS((R(5)+0xa0ull), 4);
    x_SUBSS(&x11_, XLDS((R(4)+0x20ull), 4));
    XSTS((R(4)+0x120ull), x12_, 16);
    x12_ = XLDS((R(5)+0xa4ull), 4);
    x_SUBSS(&x12_, XLDS((R(4)+0x24ull), 4));
    XSTS((R(4)+0x110ull), x13_, 16);
    XSTS((R(4)+0x100ull), x14_, 16);
    XSTS((R(4)+0xf0ull), x15_, 16);
    if (CC_A(&F)) { goto L_137ff53; }
    goto L_137ff48;
L_137ff48:
    x_XORPS(&x15_, x15_);
    x_SQRTSS(&x15_, x6_);
    goto L_137ff5f;
L_137ff53:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x137ff5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x15_ = x0_;
    goto L_137ff5f;
L_137ff5f:
    x2_ = x12_;
    x1_ = x11_;
    x_MULSS(&x2_, x12_);
    x10_ = x12_;
    x_MULSS(&x1_, x11_);
    x_XORPS(&x9_, x9_);
    x_MULSS(&x10_, x9_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x10_, x11_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_137ff98; }
    goto L_137ff8f;
L_137ff8f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_137ffa0;
L_137ff98:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x137ffa0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_137ffa0;
L_137ffa0:
    x13_ = XLDS(0x1f6e1d0ull, 4);
    R(0) = (R(5)+0xa0ull);
    x_MULSS(&x0_, x15_);
    R(1) = (R(5)+0xb0ull);
    STS32((R(5)+0xb0ull), 0xbf800000ull);
    x_DIVSS(&x10_, x0_);
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    XSTS((R(5)+0xa0ull), x10_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_137ffe8; }
    goto L_137ffe5;
L_137ffe5:
    x0_ = x6_;
    goto L_137ffe8;
L_137ffe8:
    R(4) -= 8; STS64(R(4), 0x137ffedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x11_;
    x1_ = x12_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_138000a; }
    goto L_1380004;
L_1380004:
    x14_ = x13_;
    goto L_138000e;
L_138000a:
    x14_ = x6_;
    goto L_138000e;
L_138000e:
    x_MULSS(&x14_, x0_);
    x1_ = x7_;
    x0_ = x8_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x8_);
    x10_ = x7_;
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x10_, x8_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1380046; }
    goto L_138003d;
L_138003d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_138004e;
L_1380046:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x138004eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_138004e;
L_138004e:
    x_MULSS(&x0_, x15_);
    R(0) = (R(5)+0xa0ull);
    R(1) = (R(5)+0xb0ull);
    STS32((R(5)+0xb0ull), 0xbf800000ull);
    x15_ = XLDS((R(4)+0xf0ull), 16);
    x_DIVSS(&x10_, x0_);
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    XSTS((R(5)+0xa0ull), x10_, 4);
    x10_ = XLDS((R(4)+0x140ull), 16);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_138009f; }
    goto L_138009c;
L_138009c:
    x0_ = x6_;
    goto L_138009f;
L_138009f:
    R(4) -= 8; STS64(R(4), 0x13800a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x8_;
    x1_ = x7_;
    x_MULSS(&x2_, x9_);
    x3_ = x0_;
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_13800c1; }
    goto L_13800bd;
L_13800bd:
    x13_ = x6_;
    goto L_13800c1;
L_13800c1:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x13800cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x7_, x11_);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x_MULSS(&x8_, x12_);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x_MULSS(&x13_, x3_);
    x_SUBSS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x160ull), 16);
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    x7_ = XLDS((R(4)+0x170ull), 16);
    if (CC_A(&F)) { goto L_138010b; }
    goto L_1380108;
L_1380108:
    x_XORPS(&x6_, x6_);
    goto L_138010b;
L_138010b:
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(3)+0x4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    XST((R(3)+0x14ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x74ull)));
    x1_ = XLDS((R(4)+0x24ull), 4);
    XST((R(3)+0x1cull), x0_, 16);
    ST32((R(3)), 0x2ull);
    x0_ = XLDS((R(4)+0x5cull), 4);
    XST((R(3)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x64ull), 8);
    XST((R(3)+0x8ull), x1_, 4);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x9_ = XLDS((R(4)+0x150ull), 16);
    XST((R(3)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x6cull), 4);
    XST((R(3)+0xcull), x14_, 4);
    x14_ = XLDS((R(4)+0x100ull), 16);
    XST((R(3)+0x10ull), x13_, 4);
    x13_ = XLDS((R(4)+0x110ull), 16);
    XST((R(3)+0x18ull), x6_, 4);
    x6_ = XLDS((R(4)+0x180ull), 16);
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x7cull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffff8cull)));
    ST8((R(3)+0x5cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    XST((R(3)+0x34ull), x0_, 8);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XST((R(3)+0x40ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    XST((R(3)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    XST((R(3)+0x3cull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    XST((R(3)+0x70ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    XST((R(3)+0x74ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    ST32((R(3)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc4ull)));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    ST32((R(3)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffccull)));
    XST((R(3)+0x78ull), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    ST32((R(3)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffd0ull)));
    XST((R(3)+0x84ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 16);
    ST8((R(3)+0xa0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffecull)));
    XST((R(3)+0x80ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(3)+0xa4ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(3)+0xb4ull), x0_, 4);
    XST((R(3)+0xb8ull), x1_, 4);
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x1a8ull));
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
