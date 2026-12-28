#define LIFTED 1
#include "rt.h"
void F_198e5c0(CPU* __restrict);
void F_1b46cd0(CPU* __restrict);
void F_1b472b0(CPU* __restrict);
void F_1b501c0(CPU* __restrict);
void F_1b50f00(CPU* __restrict);
void F_1b513e0(CPU* __restrict);
void F_1b51e50(CPU* __restrict);
void F_1b52620(CPU* __restrict);
void F_1b52a30(CPU* __restrict);
void F_1b53030(CPU* __restrict);
void F_1b53420(CPU* __restrict);
void F_1b53a30(CPU* __restrict);
void F_1b54280(CPU* __restrict);
void F_1b54ac0(CPU* __restrict);
void F_1b55da0(CPU* __restrict);
void F_1b56180(CPU* __restrict);
void F_1b568b0(CPU* __restrict);
void F_1b569a0(CPU* __restrict);
void F_1b56ab0(CPU* __restrict);
void F_1b56fe0(CPU* __restrict);
void F_1b57a80(CPU* __restrict);
void F_1b60240(CPU* __restrict);
void F_1b63390(CPU* __restrict);
void F_1b634a0(CPU* __restrict);

void F_1b501c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b501c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x4_, x4_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)+0x11cull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x3_ = x8_;
    x9_ = XLD((R(9)+0x120ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)+0x124ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x2_ = x11_;
    x12_ = XLD((R(1)), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x104ull), 4));
    x5_ = x12_;
    XSTS((R(4)+0x40ull), x13_, 16);
    x_SUBSS(&x5_, XLD((R(9)+0x100ull), 4));
    x13_ = XLD((R(1)+0x8ull), 4);
    x6_ = x13_;
    x_SUBSS(&x6_, XLD((R(9)+0x108ull), 4));
    x0_ = x2_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x9_);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b502b6; }
    goto L_1b5026c;
L_1b5026c:
    x7_ = x8_;
    x0_ = x9_;
    x_MULSS(&x7_, x8_);
    x1_ = x10_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b502a7; }
    goto L_1b50294;
L_1b50294:
    x_DIVSS(&x3_, x7_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x10_, x3_);
    goto L_1b502a7;
L_1b502a7:
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x5_, x8_);
    goto L_1b502b6;
L_1b502b6:
    x0_ = XLD((R(9)+0x118ull), 4);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b502e3; }
    goto L_1b502dc;
L_1b502dc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b50ec2;
L_1b502e3:
    x9_ = XLD((R(2)+0x4ull), 4);
    x1_ = x11_;
    x7_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x1_, x9_);
    x3_ = x11_;
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(2)), 4);
    x_SUBSS(&x3_, x7_);
    x5_ = x13_;
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLD((R(2)+0x8ull), 4);
    x8_ = x12_;
    x10_ = x1_;
    x_SUBSS(&x5_, x15_);
    x_SUBSS(&x8_, x14_);
    x6_ = x13_;
    x_SUBSS(&x6_, XLD((R(8)+0x8ull), 4));
    x2_ = x12_;
    XSTS((R(4)+0x4ull), x3_, 4);
    x_SUBSS(&x2_, XLD((R(8)), 4));
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0x8ull), x6_, 4);
    x0_ = x8_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x5_, x0_);
    XSTS((R(4)), x2_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(9)+0x100ull), 4));
    x_SUBSS(&x8_, x1_);
    x6_ = x5_;
    x11_ = x5_;
    x_MULSS(&x6_, XLD((R(9)+0x104ull), 4));
    x_MULSS(&x11_, XLD((R(9)+0x110ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x108ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(9)+0x10cull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x114ull), 4));
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x11_, x1_);
    rt_ucomi(&F, x6_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b503f0; }
    goto L_1b503e5;
L_1b503e5:
    x0_ = x6_;
    x6_ = x11_;
    x11_ = x0_;
    goto L_1b503f0;
L_1b503f0:
    x2_ = x5_;
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_XORPS(&x13_, x13_);
    x_MULSS(&x2_, x5_);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x12_);
    x12_ = x5_;
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x3_, x0_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = x10_;
    x_MULSS(&x10_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x1_);
    x_SQRTSS(&x13_, x2_);
    x_MULSS(&x0_, x14_);
    x1_ = x8_;
    x_MULSS(&x8_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x5_, x10_);
    x_MULSS(&x13_, XLD((R(9)+0x118ull), 4));
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x12_, x1_);
    x1_ = x13_;
    x_ADDSS(&x1_, x11_);
    x0_ = x5_;
    x2_ = x12_;
    x_MAXSS(&x12_, x3_);
    x_MINSS(&x2_, x3_);
    x_MINSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b504a9;
L_1b504a9:
    x_MAXSS(&x5_, x12_);
    x_SUBSS(&x6_, x13_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b504bc;
L_1b504bc:
    x_SUBSS(&x15_, XLD((R(1)+0x8ull), 4));
    x0_ = XLD((R(9)+0x108ull), 4);
    x5_ = x14_;
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x14_ = XLD((R(9)+0x100ull), 4);
    x6_ = x9_;
    x_SUBSS(&x6_, XLD((R(1)+0x4ull), 4));
    x13_ = XLD((R(1)), 4);
    x1_ = x15_;
    x11_ = XLD((R(9)+0x120ull), 4);
    x_SUBSS(&x5_, x13_);
    x10_ = XLD((R(9)+0x11cull), 4);
    x_SUBSS(&x14_, x13_);
    x12_ = XLD((R(9)+0x124ull), 4);
    x2_ = x10_;
    x3_ = XLD((R(9)+0x104ull), 4);
    x8_ = x6_;
    x_SUBSS(&x3_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0xd0ull), x3_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0xcull), x5_, 4);
    XSTS((R(4)+0x10ull), x6_, 4);
    x1_ = x15_;
    x_MULSS(&x1_, x12_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x6_ = x14_;
    x5_ = XLDS((R(4)+0xe8ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x15_);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x14ull), x14_, 4);
    x14_ = XLD((R(9)+0x128ull), 4);
    x1_ = x5_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x2_;
    x5_ = x8_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x6_, x1_);
    x_SUBSS(&x5_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_E(&F)) { goto L_1b5060e; }
    goto L_1b505f5;
L_1b505f5:
    x1_ = x3_;
    x0_ = x6_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x5_);
    goto L_1b50611;
L_1b5060e:
    x1_ = x4_;
    goto L_1b50611;
L_1b50611:
    x5_ = XLDS(0x1f6db88ull, 4);
    x_MAXSS(&x1_, x4_);
    x_MINSS(&x1_, x5_);
    x0_ = x1_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, XLD((R(9)+0x12cull), 4));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1b50642; }
    goto L_1b5063a;
L_1b5063a:
    x0_ = x4_;
    x1_ = x3_;
    goto L_1b50651;
L_1b50642:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b5065e; }
    goto L_1b50647;
L_1b50647:
    x1_ = x3_;
    x0_ = x5_;
    x_ADDSS(&x1_, x2_);
    goto L_1b50651;
L_1b50651:
    x_DIVSS(&x1_, x8_);
    x_MAXSS(&x1_, x4_);
    x_MINSS(&x1_, x5_);
    goto L_1b5065e;
L_1b5065e:
    x6_ = XLDS((R(4)+0x10ull), 4);
    x3_ = x11_;
    x2_ = XLDS((R(4)+0xcull), 4);
    x8_ = x12_;
    x_MULSS(&x15_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x10ull), x15_, 4);
    x15_ = x10_;
    x_ADDSS(&x3_, XLDS((R(4)+0xd0ull), 4));
    x_ADDSS(&x8_, XLDS((R(4)+0xe8ull), 4));
    x_MULSS(&x15_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x15_, XLDS((R(4)+0x14ull), 4));
    x_SUBSS(&x8_, XLDS((R(4)+0x10ull), 4));
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x15_, x2_);
    x1_ = x8_;
    XSTS((R(4)+0xe8ull), x8_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x108ull), 4));
    x6_ = x3_;
    x_MULSS(&x6_, XLD((R(9)+0x104ull), 4));
    x14_ = x3_;
    x_MULSS(&x14_, XLD((R(9)+0x110ull), 4));
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(9)+0x100ull), 4));
    XSTS((R(4)+0xd0ull), x3_, 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(9)+0x10cull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x114ull), 4));
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x14_, x1_);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1b50745; }
    goto L_1b5073a;
L_1b5073a:
    x0_ = x6_;
    x6_ = x14_;
    x14_ = x0_;
    goto L_1b50745;
L_1b50745:
    x1_ = x8_;
    x2_ = x3_;
    x_MULSS(&x1_, x8_);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(9)+0x118ull), 4));
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x14ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x15_);
    x13_ = x9_;
    x_MULSS(&x13_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x1_ = x0_;
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, x8_);
    x8_ = XLD((R(8)), 4);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x8_, x15_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0xd0ull), 4));
    x_ADDSS(&x13_, x1_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0xe8ull), 4));
    x_ADDSS(&x8_, x0_);
    x3_ = x13_;
    x_MAXSS(&x13_, x2_);
    x_MINSS(&x3_, x2_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x14ull), 4);
    x2_ = x1_;
    x_ADDSS(&x2_, x14_);
    x0_ = x8_;
    x_MINSS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b50824;
L_1b50824:
    x_MAXSS(&x8_, x13_);
    x_SUBSS(&x6_, x1_);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b50837;
L_1b50837:
    x13_ = XLD((R(8)+0x8ull), 4);
    x8_ = x7_;
    x_SUBSS(&x13_, XLD((R(2)+0x8ull), 4));
    x15_ = XLD((R(8)), 4);
    x_SUBSS(&x8_, x9_);
    x_SUBSS(&x15_, XLD((R(2)), 4));
    x0_ = XLD((R(9)+0x104ull), 4);
    x6_ = XLD((R(9)+0x100ull), 4);
    x3_ = x0_;
    x0_ = XLD((R(9)+0x108ull), 4);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    x14_ = x6_;
    XSTS((R(4)+0x14ull), x8_, 4);
    x_SUBSS(&x14_, XLD((R(2)), 4));
    x6_ = x8_;
    XSTS((R(4)+0x10ull), x13_, 4);
    x_MULSS(&x6_, x8_);
    x1_ = x13_;
    XSTS((R(4)+0xd0ull), x0_, 4);
    x2_ = x15_;
    x_MULSS(&x1_, x13_);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    XSTS((R(4)+0xe8ull), x3_, 4);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x10_);
    x0_ = x8_;
    XSTS((R(4)+0xcull), x14_, 4);
    x_MULSS(&x0_, x11_);
    x8_ = x14_;
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x2_, x0_);
    x1_ = x13_;
    x_MULSS(&x1_, x12_);
    x0_ = x14_;
    x14_ = XLD((R(9)+0x128ull), 4);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x1_, x13_);
    x13_ = x6_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x13_, x14_);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x13_, x0_);
    x_ADDSS(&x8_, x1_);
    rt_ucomi(&F, x13_.f[0], (x4_).f[0]);
    if (CC_E(&F)) { goto L_1b50986; }
    goto L_1b5096b;
L_1b5096b:
    x1_ = x3_;
    x0_ = x8_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x13_);
    goto L_1b50989;
L_1b50986:
    x1_ = x4_;
    goto L_1b50989;
L_1b50989:
    x_MAXSS(&x1_, x4_);
    x_MINSS(&x1_, x5_);
    x0_ = x1_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x0_, XLD((R(9)+0x12cull), 4));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1b509b3; }
    goto L_1b509ab;
L_1b509ab:
    x0_ = x4_;
    x1_ = x3_;
    goto L_1b509c2;
L_1b509b3:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b509ce; }
    goto L_1b509b8;
L_1b509b8:
    x1_ = x3_;
    x0_ = x5_;
    x_ADDSS(&x1_, x2_);
    goto L_1b509c2;
L_1b509c2:
    x_DIVSS(&x1_, x6_);
    x_MAXSS(&x1_, x4_);
    x_MINSS(&x1_, x5_);
    goto L_1b509ce;
L_1b509ce:
    x6_ = XLDS((R(4)+0x10ull), 4);
    x3_ = x11_;
    x2_ = XLDS((R(4)+0x14ull), 4);
    x8_ = x12_;
    x_MULSS(&x15_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x3_, XLDS((R(4)+0xe8ull), 4));
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x8_, XLDS((R(4)+0xd0ull), 4));
    XSTS((R(4)+0x18ull), x15_, 4);
    x15_ = x10_;
    x_MULSS(&x15_, x0_);
    x_SUBSS(&x3_, x2_);
    x_SUBSS(&x8_, x6_);
    x_ADDSS(&x15_, XLDS((R(4)+0xcull), 4));
    x6_ = x3_;
    XSTS((R(4)+0xd0ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(9)+0x104ull), 4));
    x14_ = x3_;
    x_MULSS(&x14_, XLD((R(9)+0x110ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x108ull), 4));
    x_SUBSS(&x15_, XLDS((R(4)+0x18ull), 4));
    XSTS((R(4)+0xe8ull), x8_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(9)+0x100ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(9)+0x10cull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x114ull), 4));
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x14_, x1_);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1b50ab5; }
    goto L_1b50aaa;
L_1b50aaa:
    x0_ = x6_;
    x6_ = x14_;
    x14_ = x0_;
    goto L_1b50ab5;
L_1b50ab5:
    x1_ = x8_;
    x2_ = x3_;
    x_MULSS(&x1_, x8_);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x13_ = x9_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x13_, x3_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, x8_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(9)+0x118ull), 4));
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLD((R(8)), 4);
    x8_ = x7_;
    x_MULSS(&x8_, XLDS((R(4)+0xd0ull), 4));
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x0_, x15_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0xe8ull), 4));
    x_ADDSS(&x8_, x0_);
    x3_ = x13_;
    x_MINSS(&x3_, x2_);
    x_MAXSS(&x13_, x2_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x18ull), 4);
    x2_ = x1_;
    x_ADDSS(&x2_, x14_);
    x0_ = x8_;
    x_MINSS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b50b93;
L_1b50b93:
    x_MAXSS(&x8_, x13_);
    x_SUBSS(&x6_, x1_);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b50ba6;
L_1b50ba6:
    x13_ = XLDS((R(4)+0x4ull), 4);
    x8_ = XLDS((R(4)), 4);
    x6_ = x13_;
    x14_ = XLDS((R(4)+0x8ull), 4);
    x2_ = x8_;
    x0_ = XLD((R(9)+0x100ull), 4);
    x1_ = x14_;
    x15_ = XLD((R(8)), 4);
    x3_ = XLD((R(9)+0x104ull), 4);
    x_SUBSS(&x0_, x15_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x3_, x7_);
    x_MULSS(&x6_, x13_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = XLD((R(9)+0x108ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    XSTS((R(4)+0xcull), x3_, 4);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x2_, x10_);
    XSTS((R(4)+0xd0ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x13_;
    x13_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x6_, x1_);
    x1_ = x14_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x8_ = x13_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x3_, x0_);
    x13_ = x6_;
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x1_ = x0_;
    x0_ = XLDS((R(4)+0xcull), 4);
    x_MULSS(&x1_, x14_);
    x14_ = XLD((R(9)+0x128ull), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x13_, x14_);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x13_, x0_);
    rt_ucomi(&F, x13_.f[0], (x4_).f[0]);
    if (CC_E(&F)) { goto L_1b50ce3; }
    goto L_1b50cc8;
L_1b50cc8:
    x1_ = x3_;
    x0_ = x8_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x13_);
    goto L_1b50ce6;
L_1b50ce3:
    x1_ = x4_;
    goto L_1b50ce6;
L_1b50ce6:
    x_MAXSS(&x1_, x4_);
    x_MINSS(&x1_, x5_);
    x0_ = x1_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x0_, XLD((R(9)+0x12cull), 4));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1b50d10; }
    goto L_1b50d08;
L_1b50d08:
    x0_ = x4_;
    x1_ = x3_;
    goto L_1b50d1f;
L_1b50d10:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b50d2b; }
    goto L_1b50d15;
L_1b50d15:
    x1_ = x3_;
    x0_ = x5_;
    x_ADDSS(&x1_, x2_);
    goto L_1b50d1f;
L_1b50d1f:
    x_DIVSS(&x1_, x6_);
    x_MAXSS(&x1_, x4_);
    x_MINSS(&x1_, x5_);
    goto L_1b50d2b;
L_1b50d2b:
    x4_ = XLDS((R(4)+0x8ull), 4);
    x2_ = XLDS((R(4)), 4);
    x3_ = XLDS((R(4)+0x4ull), 4);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x11_, XLDS((R(4)+0xcull), 4));
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x12_, XLDS((R(4)+0xd0ull), 4));
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x10_, XLDS((R(4)+0xe8ull), 4));
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x10_, x2_);
    x_SUBSS(&x11_, x3_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(9)+0x108ull), 4));
    x0_ = x10_;
    x4_ = x11_;
    x_MULSS(&x0_, XLD((R(9)+0x100ull), 4));
    x5_ = x11_;
    x_MULSS(&x4_, XLD((R(9)+0x104ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x110ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(9)+0x10cull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(9)+0x114ull), 4));
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b50ded; }
    goto L_1b50de4;
L_1b50de4:
    x0_ = x4_;
    x4_ = x5_;
    x5_ = x0_;
    goto L_1b50ded;
L_1b50ded:
    x_XORPS(&x6_, x6_);
    x_MULSS(&x9_, x11_);
    x2_ = x11_;
    x_MULSS(&x7_, x11_);
    x_MULSS(&x2_, x11_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x15_, x10_);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x7_, x15_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, x10_);
    x_SQRTSS(&x6_, x2_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x6_, XLD((R(9)+0x118ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x12_);
    x1_ = x6_;
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, x12_);
    x2_ = x9_;
    x_ADDSS(&x7_, x0_);
    x_MINSS(&x2_, x3_);
    x_MAXSS(&x9_, x3_);
    x0_ = x7_;
    x_MINSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b50ea2;
L_1b50ea2:
    x_MAXSS(&x7_, x9_);
    x_SUBSS(&x4_, x6_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b50eb4; }
    goto L_1b50eb0;
L_1b50eb0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b50eb6;
L_1b50eb4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b50eb6;
L_1b50eb6:
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    goto L_1b50ec2;
L_1b50ec2:
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b50f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b50f00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x580ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x20ull), 16);
    R(6) = R(8);
    R(13) = R(1);
    x0_ = XLD((R(8)+0x58ull), 16);
    R(5) = (uint32_t)(0x1ull);
    ST32((R(0)+0xfffffffffffffb38ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x2_ = x1_;
    x_ADDPS(&x0_, XLD(0x2104f60ull, 16));
    x_PAND(&x2_, XLD(0x2104f20ull, 16));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_PSHUFD(&x13_, x0_, 0);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x_PSHUFD(&x14_, x0_, 85);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x_PSHUFD(&x15_, x0_, 170);
    x0_ = XLD((R(8)+0x64ull), 4);
    XST((R(0)+0x10ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x9_ = XLD((R(0)+0x10ull), 4);
    x_SUBPS(&x0_, x1_);
    ST32((R(0)+0x10ull), 0xffffull);
    x10_ = XLD((R(0)+0x10ull), 4);
    ST32((R(0)+0x10ull), 0xffffull);
    x11_ = XLD((R(0)+0x10ull), 4);
    x_MAXPS(&x1_, x0_);
    ST32((R(0)+0x10ull), 0xffffull);
    x12_ = XLD((R(0)+0x10ull), 4);
    x_MAXPS(&x1_, XLD(0x2104f40ull, 16));
    x_SHUFPS(&x9_, x9_, 0);
    x_POR(&x2_, x1_);
    x_SHUFPS(&x10_, x10_, 0);
    x1_ = XLD(0x2104f10ull, 16);
    x_RCPPS(&x3_, x2_);
    x_SHUFPS(&x11_, x11_, 0);
    x0_ = x3_;
    x_SHUFPS(&x12_, x12_, 0);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x30ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x2104f30ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x4_, x3_, 0);
    x_PSHUFD(&x5_, x3_, 85);
    x_PSHUFD(&x3_, x3_, 170);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x40ull), x5_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    x_PSHUFD(&x2_, x1_, 170);
    XSTS((R(4)+0xa0ull), x2_, 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x7_, x1_, 0);
    x1_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XSTS((R(4)+0x90ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(4)+0xb0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0xc0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XSTS((R(4)+0xd0ull), x0_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x80ull), x2_, 16);
    goto L_1b510c0;
L_1b510c0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(4)+R(5)*4+0xe0ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x1_ = XLD((R(15)), 16);
    x2_ = XLD((R(15)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(15)+0x20ull), 16);
    x_PAND(&x0_, x10_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_MULPS(&x8_, XLDS((R(4)+0x70ull), 16));
    x_PAND(&x0_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_SUBPS(&x8_, x13_);
    x_MULPS(&x8_, x4_);
    x_CVTDQ2PS(&x4_, x1_);
    x_ADDPS(&x8_, x7_);
    x_MULPS(&x4_, XLDS((R(4)+0xb0ull), 16));
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = x6_;
    x_ADDPS(&x4_, x13_);
    x_PAND(&x0_, x12_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_MULPS(&x7_, XLDS((R(4)+0x80ull), 16));
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_SUBPS(&x7_, x14_);
    x_CVTDQ2PS(&x1_, x6_);
    x_ADDPS(&x4_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0xd0ull), 16));
    x_MULPS(&x7_, x5_);
    x_CVTDQ2PS(&x5_, x0_);
    x_ADDPS(&x7_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x90ull), 16));
    x_ADDPS(&x1_, x15_);
    x0_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x5_, x15_);
    x_ADDPS(&x1_, XLDS((R(4)+0xa0ull), 16));
    x_MULPS(&x5_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0xa0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0xc0ull), 16));
    x2_ = x8_;
    x_MAXPS(&x8_, x4_);
    x_ADDPS(&x3_, x14_);
    x_MINPS(&x2_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x7_, x3_);
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MINPS(&x8_, x7_);
    x0_ = x9_;
    x_MINPS(&x8_, x5_);
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x8_;
    x_CMPPS(&x1_, XLD(0x2104f40ull, 16), 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(12) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5135b; }
    goto L_1b5121e;
L_1b5121e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5127a; }
    goto L_1b5122b;
L_1b5122b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b5127a; }
    goto L_1b51231;
L_1b51231:
    R(3) = (uint32_t)(LD32((R(15)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51271; }
    goto L_1b5123a;
L_1b5123a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b51250;
L_1b51250:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b5125dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51378; }
    goto L_1b51265;
L_1b51265:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5126dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51250; }
    goto L_1b5126f;
L_1b5126f:
    goto L_1b5127a;
L_1b51271:
    ST32((R(4)+R(5)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1b5127a;
L_1b5127a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b512cc; }
    goto L_1b51280;
L_1b51280:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b512cc; }
    goto L_1b51285;
L_1b51285:
    R(3) = (uint32_t)(LD32((R(15)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b512c1; }
    goto L_1b5128e;
L_1b5128e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b512a0;
L_1b512a0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b512adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51378; }
    goto L_1b512b5;
L_1b512b5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b512bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b512a0; }
    goto L_1b512bf;
L_1b512bf:
    goto L_1b512cc;
L_1b512c1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    goto L_1b512cc;
L_1b512cc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51318; }
    goto L_1b512d2;
L_1b512d2:
    R(3) = (uint32_t)(LD32((R(15)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5130d; }
    goto L_1b512db;
L_1b512db:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b512f0;
L_1b512f0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b512fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51378; }
    goto L_1b51301;
L_1b51301:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51309ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b512f0; }
    goto L_1b5130b;
L_1b5130b:
    goto L_1b51318;
L_1b5130d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    goto L_1b51318;
L_1b51318:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5135b; }
    goto L_1b5131e;
L_1b5131e:
    R(3) = (uint32_t)(LD32((R(15)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51350; }
    goto L_1b51327;
L_1b51327:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b51333;
L_1b51333:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b51340ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51378; }
    goto L_1b51344;
L_1b51344:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5134cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51333; }
    goto L_1b5134e;
L_1b5134e:
    goto L_1b5135b;
L_1b51350:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xe0ull), (uint64_t)(uint32_t)R(3));
    goto L_1b5135b;
L_1b5135b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5137f; }
    goto L_1b5135f;
L_1b5135f:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x5_ = XLDS((R(4)+0x40ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51373ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b510c0;
L_1b51378:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b51381;
L_1b5137f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b51381;
L_1b51381:
    R(11) = (R(4)+0x580ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b513e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b513e0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffac8ull);
    { uint64_t a_ = R(4), b_ = 0x600ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    R(8) = R(1);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    R(7) = (uint32_t)(0x1ull);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x0_ = XLD((R(3)+0x58ull), 16);
    R(1) = (uint32_t)(LD32((R(3)+0x24ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_ADDPS(&x0_, XLD(0x2104f60ull, 16));
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLD((R(3)+0x64ull), 4);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    x_PSHUFD(&x1_, x0_, 170);
    x_PSHUFD(&x4_, x0_, 85);
    XST((R(5)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x20ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x2104f20ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PSHUFD(&x15_, x0_, 0);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x548ull), x10_, 4);
    x9_ = XLD((R(5)+0x548ull), 4);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x50ull), (uint64_t)(uint32_t)R(2));
    x_MAXPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    ST32((R(5)+0x558ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffffa0ull), x4_, 16);
    x_MAXPS(&x1_, XLD(0x2104f40ull, 16));
    x_SHUFPS(&x9_, x9_, 0);
    x_POR(&x2_, x1_);
    x1_ = XLD(0x2104f10ull, 16);
    x_RCPPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x2104f30ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x5_, x3_, 0);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 85);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_PSHUFD(&x3_, x3_, 170);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x7_, x1_, 0);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)), x0_, 16);
    x_PSHUFD(&x0_, x1_, 0);
    XST((R(5)+0x20ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x11_ = XLDS(0x1f6d91cull, 4);
    ST32((R(5)+0x548ull), 0xffffull);
    x12_ = XLD((R(5)+0x548ull), 4);
    ST32((R(5)+0x548ull), 0xffffull);
    x13_ = XLD((R(5)+0x548ull), 4);
    ST32((R(5)+0x548ull), 0xffffull);
    x14_ = XLD((R(5)+0x548ull), 4);
    x_PSHUFD(&x0_, x1_, 170);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x40ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    ST64((R(11)+0xffffffffffffffc0ull), R(6));
    goto L_1b515e0;
L_1b515e0:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x30ull), R(0));
    R(12) = (uint32_t)(LD32((R(5)+R(7)*4+0x50ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x1_ = XLD((R(13)), 16);
    x2_ = XLD((R(13)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(13)+0x20ull), 16);
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_PAND(&x0_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_SUBPS(&x8_, x15_);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x7_);
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = x6_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_MULPS(&x7_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_PAND(&x0_, x14_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x_SUBPS(&x7_, x4_);
    x_MULPS(&x5_, XLD((R(5)), 16));
    x_CVTDQ2PS(&x4_, x1_);
    x_SUBPS(&x5_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x7_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x5_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_ADDPS(&x7_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x4_, x15_);
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x2_ = x8_;
    x0_ = x7_;
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_CVTDQ2PS(&x1_, x6_);
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MINPS(&x2_, x4_);
    x_ADDPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_MAXPS(&x8_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MINPS(&x0_, x3_);
    x_ADDPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MAXPS(&x7_, x3_);
    XSTS((R(4)+0x60ull), x2_, 16);
    x0_ = x9_;
    x_MINPS(&x8_, x7_);
    x_MINPS(&x8_, x5_);
    x1_ = x8_;
    x_CMPPS(&x1_, XLD(0x2104f40ull, 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    ST32((R(5)+0x548ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51dde; }
    goto L_1b51749;
L_1b51749:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5186f; }
    goto L_1b5175a;
L_1b5175a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b5186f; }
    goto L_1b51764;
L_1b51764:
    x0_ = XLDS((R(4)+0x6cull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b5186f; }
    goto L_1b5177c;
L_1b5177c:
    R(14) = (uint32_t)(LD32((R(13)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5186a; }
    goto L_1b5178a;
L_1b5178a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b517a0;
L_1b517a0:
    R(2) = LD64((R(3)+0x40ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b517bc; }
    goto L_1b517ad;
L_1b517ad:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b517d0;
L_1b517bc:
    R(0) = LD64((R(3)+0x48ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b517d0;
L_1b517d0:
    R(2) = LD64((R(3)+0x50ull));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(3)+0x64ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(5)+0x550ull), x0_, 4);
    R(9) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0x550ull);
    R(2) = (R(2)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0xb8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x1b5181dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51845; }
    goto L_1b51821;
L_1b51821:
    x0_ = XLD((R(5)+0x550ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x64ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b51834; }
    goto L_1b5182f;
L_1b5182f:
    XST((R(3)+0x64ull), x0_, 4);
    goto L_1b51834;
L_1b51834:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5183full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b517a0; }
    goto L_1b51845;
L_1b51845:
    x10_ = XLD((R(3)+0x64ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x548ull)));
    XST((R(5)+0x550ull), x10_, 4);
    x9_ = XLD((R(5)+0x550ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b5186f;
L_1b5186a:
    R(6) = (uint32_t)(0x8ull);
    goto L_1b5186f;
L_1b5186f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5198d; }
    goto L_1b51877;
L_1b51877:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5198d; }
    goto L_1b51880;
L_1b51880:
    x0_ = XLDS((R(4)+0x68ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b5198d; }
    goto L_1b51898;
L_1b51898:
    R(14) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5198a; }
    goto L_1b518a6;
L_1b518a6:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b518c0;
L_1b518c0:
    R(2) = LD64((R(3)+0x40ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b518dc; }
    goto L_1b518cd;
L_1b518cd:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b518f0;
L_1b518dc:
    R(0) = LD64((R(3)+0x48ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b518f0;
L_1b518f0:
    R(2) = LD64((R(3)+0x50ull));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(3)+0x64ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(5)+0x550ull), x0_, 4);
    R(9) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0x550ull);
    R(2) = (R(2)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0xb8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x1b5193dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51965; }
    goto L_1b51941;
L_1b51941:
    x0_ = XLD((R(5)+0x550ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x64ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b51954; }
    goto L_1b5194f;
L_1b5194f:
    XST((R(3)+0x64ull), x0_, 4);
    goto L_1b51954;
L_1b51954:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5195full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b518c0; }
    goto L_1b51965;
L_1b51965:
    x10_ = XLD((R(3)+0x64ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x548ull)));
    XST((R(5)+0x550ull), x10_, 4);
    x9_ = XLD((R(5)+0x550ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b5198d;
L_1b5198a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1b5198d;
L_1b5198d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51a9d; }
    goto L_1b51995;
L_1b51995:
    x0_ = XLDS((R(4)+0x64ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b51a9d; }
    goto L_1b519ad;
L_1b519ad:
    R(14) = (uint32_t)(LD32((R(13)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51a9a; }
    goto L_1b519bb;
L_1b519bb:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b519d0;
L_1b519d0:
    R(2) = LD64((R(3)+0x40ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b519ec; }
    goto L_1b519dd;
L_1b519dd:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b51a00;
L_1b519ec:
    R(0) = LD64((R(3)+0x48ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b51a00;
L_1b51a00:
    R(2) = LD64((R(3)+0x50ull));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(3)+0x64ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(5)+0x550ull), x0_, 4);
    R(9) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0x550ull);
    R(2) = (R(2)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0xb8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x1b51a4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51a75; }
    goto L_1b51a51;
L_1b51a51:
    x0_ = XLD((R(5)+0x550ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x64ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b51a64; }
    goto L_1b51a5f;
L_1b51a5f:
    XST((R(3)+0x64ull), x0_, 4);
    goto L_1b51a64;
L_1b51a64:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51a6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b519d0; }
    goto L_1b51a75;
L_1b51a75:
    x10_ = XLD((R(3)+0x64ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x548ull)));
    XST((R(5)+0x550ull), x10_, 4);
    x9_ = XLD((R(5)+0x550ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b51a9d;
L_1b51a9a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1b51a9d;
L_1b51a9d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51ba7; }
    goto L_1b51aa5;
L_1b51aa5:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b51ba7; }
    goto L_1b51abd;
L_1b51abd:
    R(14) = (uint32_t)(LD32((R(13)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51ba4; }
    goto L_1b51acb;
L_1b51acb:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b51ae0;
L_1b51ae0:
    R(2) = LD64((R(3)+0x40ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51afc; }
    goto L_1b51aed;
L_1b51aed:
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b51b10;
L_1b51afc:
    R(0) = LD64((R(3)+0x48ull));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b51b10;
L_1b51b10:
    R(2) = LD64((R(3)+0x50ull));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(3)+0x64ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(5)+0x548ull), x0_, 4);
    R(9) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0x548ull);
    R(2) = (R(2)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0xb8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x1b51b5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b51b85; }
    goto L_1b51b61;
L_1b51b61:
    x0_ = XLD((R(5)+0x548ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x64ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b51b74; }
    goto L_1b51b6f;
L_1b51b6f:
    XST((R(3)+0x64ull), x0_, 4);
    goto L_1b51b74;
L_1b51b74:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51b7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51ae0; }
    goto L_1b51b85;
L_1b51b85:
    x10_ = XLD((R(3)+0x64ull), 4);
    XST((R(5)+0x548ull), x10_, 4);
    x9_ = XLD((R(5)+0x548ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b51ba7;
L_1b51ba4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1b51ba7;
L_1b51ba7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51dd7; }
    goto L_1b51baf;
L_1b51baf:
    R(2) = (uint32_t)(LD32((R(13)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x558ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51cc3; }
    goto L_1b51bc3;
L_1b51bc3:
    R(8) = (uint32_t)(LD32((R(13)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c4e; }
    goto L_1b51bd0;
L_1b51bd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51bfb; }
    goto L_1b51bd5;
L_1b51bd5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51bed; }
    goto L_1b51bdb;
L_1b51bdb:
    R(9) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b51bed;
L_1b51bed:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c21; }
    goto L_1b51bf3;
L_1b51bf3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b51c1f;
L_1b51bfb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c0f; }
    goto L_1b51c01;
L_1b51c01:
    R(9) = LDS64((R(4)+0x30ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x3cull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b51c0f;
L_1b51c0f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c21; }
    goto L_1b51c15;
L_1b51c15:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b51c1f;
L_1b51c1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b51c21;
L_1b51c21:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c30; }
    goto L_1b51c27;
L_1b51c27:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b51c30;
L_1b51c30:
    R(8) = LD64((R(5)+0x540ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51dde; }
    goto L_1b51c41;
L_1b51c41:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b51dde;
L_1b51c4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c9d; }
    goto L_1b51c53;
L_1b51c53:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c6b; }
    goto L_1b51c59;
L_1b51c59:
    R(9) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b51c6b;
L_1b51c6b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c79; }
    goto L_1b51c71;
L_1b51c71:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b51c77;
L_1b51c77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b51c79;
L_1b51c79:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51c87; }
    goto L_1b51c7f;
L_1b51c7f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b51c87;
L_1b51c87:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1b51c8b;
L_1b51c8b:
    if (CC_E(&F)) { goto L_1b51dd7; }
    goto L_1b51c91;
L_1b51c91:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b51dd5;
L_1b51c9d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51cb1; }
    goto L_1b51ca3;
L_1b51ca3:
    R(9) = LDS64((R(4)+0x30ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x44ull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b51cb1;
L_1b51cb1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51cb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51c79; }
    goto L_1b51cb7;
L_1b51cb7:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51cc1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51c77;
L_1b51cc3:
    R(1) = (uint32_t)(LD32((R(13)+0x34ull)));
    R(8) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d66; }
    goto L_1b51cd4;
L_1b51cd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d16; }
    goto L_1b51cd9;
L_1b51cd9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51ced; }
    goto L_1b51cdf;
L_1b51cdf:
    R(9) = LDS64((R(4)+0x30ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b51ced;
L_1b51ced:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51cfb; }
    goto L_1b51cf3;
L_1b51cf3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b51cf9;
L_1b51cf9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b51cfb;
L_1b51cfb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d0d; }
    goto L_1b51d01;
L_1b51d01:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b51d0d;
L_1b51d0d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51d11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51c8b;
L_1b51d16:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d2a; }
    goto L_1b51d1c;
L_1b51d1c:
    R(9) = LDS64((R(4)+0x30ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b51d2a;
L_1b51d2a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d38; }
    goto L_1b51d30;
L_1b51d30:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b51d38;
L_1b51d38:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d47; }
    goto L_1b51d3e;
L_1b51d3e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b51d47;
L_1b51d47:
    R(8) = LD64((R(5)+0x540ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51dde; }
    goto L_1b51d58;
L_1b51d58:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b51dde;
L_1b51d66:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d94; }
    goto L_1b51d6b;
L_1b51d6b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51d7f; }
    goto L_1b51d71;
L_1b51d71:
    R(9) = LDS64((R(4)+0x30ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x50ull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b51d7f;
L_1b51d7f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51d83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51cfb; }
    goto L_1b51d89;
L_1b51d89:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51d8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b51cf9;
L_1b51d94:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51da8; }
    goto L_1b51d9a;
L_1b51d9a:
    R(9) = LDS64((R(4)+0x30ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(5)+R(9)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b51da8;
L_1b51da8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51db6; }
    goto L_1b51dae;
L_1b51dae:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b51db6;
L_1b51db6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51dc5; }
    goto L_1b51dbc;
L_1b51dbc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b51dc5;
L_1b51dc5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b51dd7; }
    goto L_1b51dcb;
L_1b51dcb:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b51dd5;
L_1b51dd5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b51dd7;
L_1b51dd7:
    R(8) = LD64((R(5)+0x540ull));
    goto L_1b51dde;
L_1b51dde:
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b51df0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b515e0; }
    goto L_1b51df6;
L_1b51df6:
    R(6) = LDS64((R(4)+0x5f8ull));
    R(11) = (R(4)+0x600ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b51e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b51e50:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffad8ull);
    { uint64_t a_ = R(4), b_ = 0x5f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(8);
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    R(8) = R(1);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    R(3) = (uint32_t)(0x1ull);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(15)+0x58ull), 16);
    R(1) = (uint32_t)(LD32((R(15)+0x24ull)));
    R(0) = (uint32_t)(LD32((R(15)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    x_ADDPS(&x0_, XLD(0x2104f60ull, 16));
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLD((R(15)+0x64ull), 4);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    x_PSHUFD(&x1_, x0_, 170);
    x_PSHUFD(&x4_, x0_, 85);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(15)+0x20ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(15)+0x20ull)));
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x2104f20ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PSHUFD(&x15_, x0_, 0);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x538ull), x10_, 4);
    x9_ = XLD((R(5)+0x538ull), 4);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(2));
    x_MAXPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x_MAXPS(&x1_, XLD(0x2104f40ull, 16));
    x_SHUFPS(&x9_, x9_, 0);
    x_POR(&x2_, x1_);
    x1_ = XLD(0x2104f10ull, 16);
    x_RCPPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(15)+0x30ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x2104f30ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x5_, x3_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 85);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_PSHUFD(&x3_, x3_, 170);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(15)), 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x7_, x1_, 0);
    x1_ = XLD((R(15)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 0);
    XST((R(5)+0x10ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x11_ = XLDS(0x1f6d91cull, 4);
    ST32((R(5)+0x538ull), 0xffffull);
    x12_ = XLD((R(5)+0x538ull), 4);
    ST32((R(5)+0x538ull), 0xffffull);
    x13_ = XLD((R(5)+0x538ull), 4);
    ST32((R(5)+0x538ull), 0xffffull);
    x14_ = XLD((R(5)+0x538ull), 4);
    x_PSHUFD(&x0_, x1_, 170);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x30ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    ST64((R(11)+0xffffffffffffffc0ull), R(7));
    goto L_1b52050;
L_1b52050:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+R(3)*4+0x40ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x1_ = XLD((R(14)), 16);
    x2_ = XLD((R(14)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(14)+0x20ull), 16);
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_MULPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_PAND(&x0_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_SUBPS(&x8_, x15_);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x7_);
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = x6_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_MULPS(&x7_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_PAND(&x0_, x14_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x_SUBPS(&x7_, x4_);
    x_MULPS(&x5_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CVTDQ2PS(&x4_, x1_);
    x_SUBPS(&x5_, XLD((R(5)), 16));
    x_MULPS(&x4_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x7_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x5_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_ADDPS(&x7_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x4_, x15_);
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x2_ = x8_;
    x0_ = x7_;
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_CVTDQ2PS(&x1_, x6_);
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x60ull), 16));
    x_MINPS(&x2_, x4_);
    x_ADDPS(&x1_, XLD((R(5)), 16));
    x_ADDPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MAXPS(&x8_, x4_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MINPS(&x0_, x3_);
    x_ADDPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MAXPS(&x7_, x3_);
    x0_ = x9_;
    XSTS((R(4)+0x50ull), x2_, 16);
    x_MINPS(&x8_, x7_);
    x_CMPPS(&x0_, x2_, 1);
    x_MINPS(&x8_, x5_);
    x1_ = x8_;
    x_CMPPS(&x1_, XLD(0x2104f40ull, 16), 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    ST32((R(5)+0x538ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b525a1; }
    goto L_1b521b2;
L_1b521b2:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x548ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b52249; }
    goto L_1b521c8;
L_1b521c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b52249; }
    goto L_1b521d1;
L_1b521d1:
    x0_ = XLDS((R(4)+0x5cull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b52249; }
    goto L_1b521e5;
L_1b521e5:
    R(6) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52244; }
    goto L_1b521ef;
L_1b521ef:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b52200;
L_1b52200:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b5220dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b52217ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52200; }
    goto L_1b52219;
L_1b52219:
    x10_ = XLD((R(15)+0x64ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x548ull)));
    R(1) = (uint32_t)(LD32((R(5)+0x538ull)));
    XST((R(5)+0x540ull), x10_, 4);
    x9_ = XLD((R(5)+0x540ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b52249;
L_1b52244:
    R(7) = (uint32_t)(0x8ull);
    goto L_1b52249;
L_1b52249:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b522c1; }
    goto L_1b5224e;
L_1b5224e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b522c1; }
    goto L_1b52252;
L_1b52252:
    x0_ = XLDS((R(4)+0x58ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b522c1; }
    goto L_1b52266;
L_1b52266:
    R(6) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b522be; }
    goto L_1b52270;
L_1b52270:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b52280;
L_1b52280:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b5228dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b52297ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52280; }
    goto L_1b52299;
L_1b52299:
    x10_ = XLD((R(15)+0x64ull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0x538ull)));
    XST((R(5)+0x540ull), x10_, 4);
    x9_ = XLD((R(5)+0x540ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b522c1;
L_1b522be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b522c1;
L_1b522c1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b52334; }
    goto L_1b522c6;
L_1b522c6:
    x0_ = XLDS((R(4)+0x54ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b52334; }
    goto L_1b522da;
L_1b522da:
    R(6) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52331; }
    goto L_1b522e4;
L_1b522e4:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b522f3;
L_1b522f3:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b52300ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5230aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b522f3; }
    goto L_1b5230c;
L_1b5230c:
    x10_ = XLD((R(15)+0x64ull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0x538ull)));
    XST((R(5)+0x540ull), x10_, 4);
    x9_ = XLD((R(5)+0x540ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b52334;
L_1b52331:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b52334;
L_1b52334:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b523ab; }
    goto L_1b52339;
L_1b52339:
    x0_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x10_;
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b523ab; }
    goto L_1b5234d;
L_1b5234d:
    R(6) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b523a8; }
    goto L_1b52357;
L_1b52357:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1b52370;
L_1b52370:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b5237dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b52387ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52370; }
    goto L_1b52389;
L_1b52389:
    x10_ = XLD((R(15)+0x64ull), 4);
    XST((R(5)+0x538ull), x10_, 4);
    x9_ = XLD((R(5)+0x538ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b523ab;
L_1b523a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b523ab;
L_1b523ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5259a; }
    goto L_1b523b3;
L_1b523b3:
    R(2) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b524ad; }
    goto L_1b523c5;
L_1b523c5:
    R(8) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52444; }
    goto L_1b523d2;
L_1b523d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b523f7; }
    goto L_1b523d7;
L_1b523d7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b523e9; }
    goto L_1b523dd;
L_1b523dd:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS32((R(4)+0x24ull)));
    goto L_1b523e9;
L_1b523e9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52417; }
    goto L_1b523ef;
L_1b523ef:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_1b52415;
L_1b523f7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52405; }
    goto L_1b523fd;
L_1b523fd:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_1b52405;
L_1b52405:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52417; }
    goto L_1b5240b;
L_1b5240b:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b52415;
L_1b52415:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b52417;
L_1b52417:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52426; }
    goto L_1b5241d;
L_1b5241d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b52426;
L_1b52426:
    R(8) = LD64((R(5)+0x530ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b525a1; }
    goto L_1b52437;
L_1b52437:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b525a1;
L_1b52444:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5248d; }
    goto L_1b52449;
L_1b52449:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5245b; }
    goto L_1b5244f;
L_1b5244f:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS32((R(4)+0x2cull)));
    goto L_1b5245b;
L_1b5245b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52469; }
    goto L_1b52461;
L_1b52461:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_1b52467;
L_1b52467:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b52469;
L_1b52469:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52477; }
    goto L_1b5246f;
L_1b5246f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b52477;
L_1b52477:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1b5247b;
L_1b5247b:
    if (CC_E(&F)) { goto L_1b5259a; }
    goto L_1b52481;
L_1b52481:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b52598;
L_1b5248d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5249b; }
    goto L_1b52493;
L_1b52493:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    goto L_1b5249b;
L_1b5249b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5249full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52469; }
    goto L_1b524a1;
L_1b524a1:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b524abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52467;
L_1b524ad:
    R(1) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(8) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52539; }
    goto L_1b524ba;
L_1b524ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b524f3; }
    goto L_1b524bf;
L_1b524bf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b524cd; }
    goto L_1b524c5;
L_1b524c5:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1b524cd;
L_1b524cd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b524db; }
    goto L_1b524d3;
L_1b524d3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b524d9;
L_1b524d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b524db;
L_1b524db:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b524ed; }
    goto L_1b524e1;
L_1b524e1:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b524ed;
L_1b524ed:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b524f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b5247b;
L_1b524f3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52501; }
    goto L_1b524f9;
L_1b524f9:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_1b52501;
L_1b52501:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5250f; }
    goto L_1b52507;
L_1b52507:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5250f;
L_1b5250f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5251e; }
    goto L_1b52515;
L_1b52515:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b5251e;
L_1b5251e:
    R(8) = LD64((R(5)+0x530ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b525a1; }
    goto L_1b5252b;
L_1b5252b:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b525a1;
L_1b52539:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5255d; }
    goto L_1b5253e;
L_1b5253e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5254c; }
    goto L_1b52544;
L_1b52544:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_1b5254c;
L_1b5254c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b52550ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b524db; }
    goto L_1b52552;
L_1b52552:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b52558ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b524d9;
L_1b5255d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5256b; }
    goto L_1b52563;
L_1b52563:
    ST32((R(5)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1b5256b;
L_1b5256b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52579; }
    goto L_1b52571;
L_1b52571:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_1b52579;
L_1b52579:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52588; }
    goto L_1b5257f;
L_1b5257f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    goto L_1b52588;
L_1b52588:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5259a; }
    goto L_1b5258e;
L_1b5258e:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b52598;
L_1b52598:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5259a;
L_1b5259a:
    R(8) = LD64((R(5)+0x530ull));
    goto L_1b525a1;
L_1b525a1:
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b525b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52050; }
    goto L_1b525b9;
L_1b525b9:
    R(7) = LDS64((R(4)+0x5e8ull));
    R(11) = (R(4)+0x5f0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b52620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b52620:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(0) = LD64((R(5)+0xe8ull));
    R(12) = LD64((R(5)+0xf0ull));
    R(13) = LD64((R(5)+0xf8ull));
    x1_ = XLD((R(2)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = x3_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    XST((R(5)+0xd8ull), x3_, 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    XST((R(5)+0xffffffffffffff94ull), x3_, 4);
    ST64((R(5)+0xffffffffffffffe0ull), R(12));
    ST64((R(5)+0xffffffffffffffe8ull), R(13));
    ST32((R(5)+0xffffffffffffff98ull), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b528b8; }
    goto L_1b5269d;
L_1b5269d:
    x5_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)), 4);
    x6_ = XLD((R(8)+0x8ull), 4);
    x2_ = XLD((R(0)+0x20ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(0)+0x30ull), 4);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(0)), 4);
    x_MULSS(&x2_, x4_);
    x7_ = x9_;
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(0)+0x38ull), 4);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(0)+0x8ull), 4);
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    x1_ = x11_;
    x12_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x1_, x6_);
    x3_ = x12_;
    XST((R(11)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLD((R(0)+0x4ull), 4);
    x0_ = x13_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x4_);
    x4_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x7_, x0_);
    XST((R(11)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLD((R(0)+0x18ull), 4);
    XST((R(11)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x7_, x1_);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x1_ = x14_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x50ull), x7_, 4);
    x7_ = XLD((R(1)), 4);
    x0_ = XLD((R(0)+0x24ull), 4);
    x_MULSS(&x0_, x5_);
    x5_ = x7_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x9_);
    x1_ = XLD((R(0)+0x28ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(0)+0x34ull), 4);
    XSTS((R(4)+0x54ull), x3_, 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x2_, x1_);
    x0_ = x3_;
    x_MULSS(&x9_, x8_);
    x_MULSS(&x0_, x13_);
    x1_ = x4_;
    XSTS((R(4)+0x58ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x12_);
    x0_ = x3_;
    x_MULSS(&x13_, x6_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x15_, x6_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x13_, x9_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x10_);
    x0_ = XLD((R(0)+0x20ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x15_, x12_);
    x_MULSS(&x14_, x10_);
    x_ADDSS(&x13_, x11_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x15_, x14_);
    x_SUBSS(&x5_, x13_);
    x_SUBSS(&x2_, x15_);
    x9_ = XLD((R(0)+0x24ull), 4);
    x1_ = XLD((R(0)+0x28ull), 4);
    x15_ = XLD((R(11)+0xffffffffffffff38ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff48ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x9_, x6_);
    x6_ = XLD((R(5)+0xd8ull), 4);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x7_, x4_);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    x_ADDSS(&x9_, x1_);
    x_SUBSS(&x7_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XSTS((R(4)+0x68ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    goto L_1b528fb;
L_1b528b8:
    x0_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLD((R(1)), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    goto L_1b528fb;
L_1b528fb:
    R(0) = LD64((R(5)+0xe0ull));
    R(2) = LD64((R(0)));
    x0_ = XLD((R(0)+0x2cull), 16);
    R(1) = LD64((R(0)+0x20ull));
    x1_ = XLD((R(0)+0x38ull), 16);
    R(7) = LD64((R(2)+0x20ull));
    R(14) = LD64((R(2)+0x28ull));
    R(15) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x78ull), R(14));
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5294c; }
    goto L_1b5293a;
L_1b5293a:
    R(2) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(8) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1b52947ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b513e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b52a05;
L_1b5294c:
    STS64((R(4)+0x1c0ull), R(3));
    R(3) = (uint32_t)(LD32((R(2)+0x18ull)));
    STS64((R(4)+0x1c8ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_1b52970;
L_1b52970:
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52987; }
    goto L_1b52979;
L_1b52979:
    R(2) = (uint32_t)(LD32((R(7)+R(1)*4)));
    R(8) = (uint32_t)(LD32((R(7)+R(1)*4+0x4ull)));
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4+0x8ull)));
    goto L_1b52998;
L_1b52987:
    R(2) = (uint32_t)(LD16((R(14)+R(1)*2)));
    R(8) = (uint32_t)(LD16((R(14)+R(1)*2+0x2ull)));
    R(0) = (uint32_t)(LD16((R(14)+R(1)*2+0x4ull)));
    goto L_1b52998;
L_1b52998:
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+0xd8ull), x6_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(15)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(15)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0xd8ull);
    R(2) = (R(15)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(13);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0x1b529d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b529f5; }
    goto L_1b529d7;
L_1b529d7:
    x0_ = XLD((R(5)+0xd8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b529e7; }
    goto L_1b529e4;
L_1b529e4:
    x6_ = x0_;
    goto L_1b529e7;
L_1b529e7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b529efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52970; }
    goto L_1b529f5;
L_1b529f5:
    R(3) = LDS64((R(4)+0x1c0ull));
    R(6) = LDS64((R(4)+0x1c8ull));
    goto L_1b52a05;
L_1b52a05:
    R(7) = LDS64((R(4)+0x1d0ull));
    x6_ = XLDS((R(4)+0x180ull), 16);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b52a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b52a30:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    R(14) = R(1);
    R(1) = (uint32_t)(LD32((R(5)+0x160ull)));
    R(13) = (uint32_t)(0x0ull);
    x1_ = XLDS(0x1f6dca8ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = LD64((R(5)+0x150ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    R(6) = R(2);
    R(2) = LD64((R(9)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = LD64((R(2)+0x28ull));
    XST((R(5)+0x28ull), x0_, 4);
    XST((R(5)+0x24ull), x1_, 4);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    XST((R(5)+0xffffffffffffffe4ull), x2_, 4);
    XST((R(5)+0x2cull), x2_, 4);
    ST32((R(5)+0xffffffffffffffe8ull), 0xffffffffull);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(9)+0x2cull), 16);
    x1_ = XLD((R(9)+0x38ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52cf9; }
    goto L_1b52afc;
L_1b52afc:
    x5_ = XLD((R(6)+0x4ull), 4);
    x6_ = XLD((R(6)), 4);
    x0_ = x5_;
    x3_ = XLD((R(6)+0x8ull), 4);
    x4_ = x6_;
    x7_ = XLD((R(14)), 4);
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(15)+0x20ull), 4));
    x1_ = x3_;
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(15)+0x30ull), 4);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(15)+0x38ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(15)), 4);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(15)+0x8ull), 4);
    x_MULSS(&x1_, x11_);
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(15)+0x10ull), 4);
    x_MULSS(&x2_, x12_);
    XST((R(11)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLD((R(15)+0x4ull), 4);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x4_, x10_);
    XST((R(11)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLD((R(15)+0x18ull), 4);
    x_ADDSS(&x4_, x0_);
    XST((R(11)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLD((R(15)+0x14ull), 4);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(15)+0x24ull), 4));
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x4_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(15)+0x28ull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x14_);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffa0ull), x4_, 4);
    x4_ = XLD((R(14)+0x8ull), 4);
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x10_);
    x5_ = x3_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x5_, x13_);
    x1_ = x4_;
    XST((R(5)+0xffffffffffffffa4ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x12_);
    x0_ = x3_;
    XST((R(5)+0xffffffffffffffa8ull), x6_, 4);
    x6_ = XLD((R(15)+0x34ull), 4);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x15_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x6_);
    x0_ = XLD((R(15)+0x20ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x13_, x10_);
    x_MULSS(&x12_, x8_);
    x10_ = XLD((R(15)+0x24ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(15)+0x28ull), 4);
    x_ADDSS(&x15_, x12_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x15_, x14_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x13_, x11_);
    x_ADDSS(&x7_, x3_);
    x_SUBSS(&x2_, x15_);
    x_SUBSS(&x5_, x13_);
    x15_ = XLD((R(11)+0xffffffffffffff38ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff48ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x7_, x4_);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x2_, 4);
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x7_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(5)+0xffffffffffffffb8ull), x7_, 4);
    goto L_1b52d36;
L_1b52cf9:
    x0_ = XLD((R(6)), 4);
    x1_ = XLD((R(6)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x1_ = XLD((R(14)), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD((R(14)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = XLD((R(14)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    goto L_1b52d36;
L_1b52d36:
    R(0) = LD64((R(9)+0x20ull));
    STS64((R(4)+0x230ull), R(3));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52d64; }
    goto L_1b52d47;
L_1b52d47:
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(8) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(0);
    if (CC_E(&F)) { goto L_1b52d5d; }
    goto L_1b52d56;
L_1b52d56:
    R(4) -= 8; STS64(R(4), 0x1b52d5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b50f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b52dc0;
L_1b52d5d:
    R(4) -= 8; STS64(R(4), 0x1b52d62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b51e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b52dc0;
L_1b52d64:
    R(3) = (uint32_t)(LD32((R(2)+0x18ull)));
    STS64((R(4)+0x238ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52da0; }
    goto L_1b52d7d;
L_1b52d7d:
    goto L_1b52d80;
L_1b52d80:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b52d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b52db8; }
    goto L_1b52d92;
L_1b52d92:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b52d9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52d80; }
    goto L_1b52d9c;
L_1b52d9c:
    goto L_1b52db8;
L_1b52da0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b52daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b52db6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b52da0; }
    goto L_1b52db8;
L_1b52db8:
    R(7) = LDS64((R(4)+0x238ull));
    goto L_1b52dc0;
L_1b52dc0:
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffe8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b52dd0; }
    goto L_1b52dc8;
L_1b52dc8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1b53004;
L_1b52dd0:
    R(3) = LD64((R(5)+0x158ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52fff; }
    goto L_1b52de0;
L_1b52de0:
    x6_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    XST((R(3)+0x4ull), x6_, 4);
    if (CC_NE(&F)) { goto L_1b52e2a; }
    goto L_1b52df4;
L_1b52df4:
    x1_ = XLDS(0x1f70010ull, 4);
    x3_ = XLD((R(6)), 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x3_, x1_);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x0_, x1_);
    ST64((R(3)+0x8ull), R(13));
    x_XORPS(&x2_, x1_);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(13));
    XST((R(3)+0x14ull), x3_, 4);
    XST((R(3)+0x1cull), x0_, 4);
    goto L_1b52ffa;
L_1b52e2a:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52f43; }
    goto L_1b52e33;
L_1b52e33:
    x0_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    R(8) = (R(4)+0x30ull);
    x1_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    R(2) = (R(5)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(1) = R(15);
    x0_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    STS32((R(4)+0x3cull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1b52e6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x30ull);
    STS32((R(4)+0x3cull), 0x3f800000ull);
    R(2) = (R(5)+0x40ull);
    R(1) = R(15);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b52ec7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x30ull);
    STS32((R(4)+0x3cull), 0x3f800000ull);
    R(2) = (R(5)+0x50ull);
    R(1) = R(15);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(5)+0xcull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x14ull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(5)+0x10ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b52f21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    goto L_1b52f60;
L_1b52f43:
    x0_ = XLD((R(5)+0xfffffffffffffff4ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0x4ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x14ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    goto L_1b52f60;
L_1b52f60:
    R(0) = (R(4)+0x50ull);
    R(9) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(3)+0x8ull);
    R(8) = R(14);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b52f84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b472b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b52fde; }
    goto L_1b52f8a;
L_1b52f8a:
    x2_ = XLD((R(5)+0x18ull), 4);
    x_MULSS(&x2_, XLD((R(6)), 4));
    x0_ = XLD((R(5)+0x1cull), 4);
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x1_ = XLD((R(5)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b52fde; }
    goto L_1b52fb9;
L_1b52fb9:
    x0_ = XLDS(0x1f70010ull, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_XORPS(&x1_, x0_);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x3_, x0_);
    goto L_1b52ff0;
L_1b52fde:
    x3_ = XLDS((R(4)+0x48ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    goto L_1b52ff0;
L_1b52ff0:
    XST((R(3)+0x14ull), x1_, 4);
    XST((R(3)+0x1cull), x3_, 4);
    goto L_1b52ffa;
L_1b52ffa:
    XST((R(3)+0x18ull), x2_, 4);
    goto L_1b52fff;
L_1b52fff:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b53004;
L_1b53004:
    R(3) = LDS64((R(4)+0x230ull));
    R(11) = (R(4)+0x200ull);
    R(6) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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

void F_1b53030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x10_ = c->x[10];
L_1b53030:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x40ull));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53081; }
    goto L_1b53066;
L_1b53066:
    R(8) = (R(5)*2);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+R(8)*4)));
    R(9) = (uint32_t)(LD32((R(1)+R(8)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(1)+R(8)*4+0x8ull)));
    goto L_1b530a0;
L_1b53081:
    R(0) = LD64((R(3)+0x48ull));
    R(1) = (R(5)*2);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b530a0;
L_1b530a0:
    { uint64_t a_ = LD32((R(3)+0x6cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x10_, x10_);
    R(7) = LD64((R(3)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x2_ = XLD((R(7)+R(15)*4+0x4ull), 4);
    x6_ = XLD((R(7)+R(15)*4+0x8ull), 4);
    x_SUBSS(&x6_, XLD((R(7)+R(14)*4+0x8ull), 4));
    x_SUBSS(&x2_, XLD((R(7)+R(14)*4+0x4ull), 4));
    x7_ = XLD((R(7)+R(15)*4), 4);
    R(12) = (R(0)+R(0)*2);
    x_SUBSS(&x7_, XLD((R(7)+R(14)*4), 4));
    x4_ = XLD((R(7)+R(12)*4+0x4ull), 4);
    x_SUBSS(&x4_, XLD((R(7)+R(14)*4+0x4ull), 4));
    x3_ = XLD((R(7)+R(12)*4+0x8ull), 4);
    x0_ = x6_;
    x_SUBSS(&x3_, XLD((R(7)+R(14)*4+0x8ull), 4));
    x5_ = XLD((R(7)+R(12)*4), 4);
    x8_ = x2_;
    x_SUBSS(&x5_, XLD((R(7)+R(14)*4), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x7_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x2_);
    XSTS((R(4)+0x40ull), x8_, 4);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(4)+0x44ull), x6_, 4);
    if (CC_E(&F)) { goto L_1b53183; }
    goto L_1b53155;
L_1b53155:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(3)+0x24ull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b53183; }
    goto L_1b5317c;
L_1b5317c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b533e9;
L_1b53183:
    x0_ = XLD((R(7)+R(14)*4), 4);
    x2_ = x6_;
    XSTS((R(4)+0x50ull), x0_, 4);
    x_XORPS(&x3_, x3_);
    x1_ = XLD((R(7)+R(14)*4+0x4ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x0_ = XLD((R(7)+R(14)*4+0x8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x1_ = XLD((R(7)+R(15)*4), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = XLD((R(7)+R(15)*4+0x4ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = XLD((R(7)+R(15)*4+0x8ull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x0_ = XLD((R(7)+R(12)*4), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(7)+R(12)*4+0x4ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x1_ = x7_;
    x0_ = XLD((R(7)+R(12)*4+0x8ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x2_, x6_);
    STS64((R(4)+0xf8ull), R(6));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b53255; }
    goto L_1b53229;
L_1b53229:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x44ull), x6_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    goto L_1b53255;
L_1b53255:
    x3_ = XLD((R(3)+0x58ull), 4);
    R(0) = (R(4)+0xf0ull);
    STS8((R(4)+0x38ull), 0x1ull);
    R(6) = (R(3)+0x20ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(3)+0x30ull);
    R(0) = (R(4)+0x108ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1b53295ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; F_1b60240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b533df; }
    goto L_1b5329d;
L_1b5329d:
    x6_ = XLDS((R(4)+0x44ull), 4);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x8_ = XLDS((R(4)+0x48ull), 4);
    x3_ = XLDS((R(4)+0x108ull), 4);
    x1_ = x8_;
    rt_ucomi(&F, x3_.f[0], (XLD((R(3)+0xacull), 4)).f[0]);
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x5_ = XLD((R(3)+0xa4ull), 4);
    x4_ = XLD((R(3)+0xa8ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    if (CC_A(&F)) { goto L_1b533df; }
    goto L_1b53304;
L_1b53304:
    x1_ = x4_;
    x0_ = x4_;
    x_MAXSS(&x1_, x3_);
    x_MAXSS(&x1_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b5334c; }
    goto L_1b53327;
L_1b53327:
    x0_ = x4_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b53338; }
    goto L_1b53333;
L_1b53333:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1b5334c; }
    goto L_1b53338;
L_1b53338:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1b53342; }
    goto L_1b5333d;
L_1b5333d:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b5334c; }
    goto L_1b53342;
L_1b53342:
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_1b533df; }
    goto L_1b5334c;
L_1b5334c:
    R(0) = (uint32_t)(LD32((R(7)+R(14)*4)));
    x0_ = x4_;
    XST((R(3)+0x64ull), x3_, 4);
    x_MINSS(&x0_, x3_);
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(14)*4+0x4ull)));
    ST32((R(3)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(14)*4+0x8ull)));
    ST32((R(3)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4)));
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4+0x4ull)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(15)*4+0x8ull)));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4)));
    ST32((R(3)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4+0x4ull)));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4+0x8ull)));
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0xa8ull), x0_, 4);
    XST((R(3)+0xa4ull), x2_, 4);
    XST((R(3)+0x98ull), x7_, 4);
    XST((R(3)+0x9cull), x6_, 4);
    XST((R(3)+0xa0ull), x8_, 4);
    goto L_1b533e1;
L_1b533df:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b533e1;
L_1b533e1:
    R(6) = LDS64((R(4)+0xf8ull));
    goto L_1b533e9;
L_1b533e9:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; return;
}

void F_1b53420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b53420:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(5) = (uint32_t)(0x1ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b53460;
L_1b53460:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x20ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b535e8; }
    goto L_1b53489;
L_1b53489:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b535e8; }
    goto L_1b53541;
L_1b53541:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b535e8; }
    goto L_1b5359f;
L_1b5359f:
    R(7) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b535e1; }
    goto L_1b535a9;
L_1b535a9:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b535c0;
L_1b535c0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b535cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53a29; }
    goto L_1b535d5;
L_1b535d5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b535ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b535c0; }
    goto L_1b535df;
L_1b535df:
    goto L_1b535e8;
L_1b535e1:
    ST32((R(4)+R(5)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b535e8;
L_1b535e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53749; }
    goto L_1b535f1;
L_1b535f1:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53749; }
    goto L_1b536a9;
L_1b536a9:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53749; }
    goto L_1b53707;
L_1b53707:
    R(7) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53741; }
    goto L_1b53711;
L_1b53711:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b53720;
L_1b53720:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b5372dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53a29; }
    goto L_1b53735;
L_1b53735:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b5373dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53720; }
    goto L_1b5373f;
L_1b5373f:
    goto L_1b53749;
L_1b53741:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b53749;
L_1b53749:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b538a9; }
    goto L_1b53801;
L_1b53801:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b538a9; }
    goto L_1b53862;
L_1b53862:
    R(7) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b538a1; }
    goto L_1b5386c;
L_1b5386c:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b53880;
L_1b53880:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b5388dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53a29; }
    goto L_1b53895;
L_1b53895:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b5389dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53880; }
    goto L_1b5389f;
L_1b5389f:
    goto L_1b538a9;
L_1b538a1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b538a9;
L_1b538a9:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x468ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x468ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b539f6; }
    goto L_1b5395d;
L_1b5395d:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x6_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b539f6; }
    goto L_1b539bb;
L_1b539bb:
    R(7) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b539ee; }
    goto L_1b539c5;
L_1b539c5:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b539d1;
L_1b539d1:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b539deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53a29; }
    goto L_1b539e2;
L_1b539e2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b539eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b539d1; }
    goto L_1b539ec;
L_1b539ec:
    goto L_1b539f6;
L_1b539ee:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_1b539f6;
L_1b539f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b539f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53460; }
    goto L_1b539fe;
L_1b539fe:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b53a00;
L_1b53a00:
    x6_ = XLDS((R(4)+0x420ull), 16);
    R(11) = (R(4)+0x430ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b53a29:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b53a2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53a00;
}

void F_1b53a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b53a30:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(5) = (uint32_t)(0x1ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b53a70;
L_1b53a70:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(4)+R(5)*4+0x30ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b53c7e; }
    goto L_1b53a99;
L_1b53a99:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x478ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53c7e; }
    goto L_1b53b51;
L_1b53b51:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53c7e; }
    goto L_1b53bb3;
L_1b53bb3:
    R(7) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53c77; }
    goto L_1b53bc1;
L_1b53bc1:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b53bd0;
L_1b53bd0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53bf0; }
    goto L_1b53be0;
L_1b53be0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b53c08;
L_1b53bf0:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b53c08;
L_1b53c08:
    R(9) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(3)+0x110ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x478ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x478ull);
    R(9) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x1f8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b53c5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5426e; }
    goto L_1b53c67;
L_1b53c67:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b53c6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53bd0; }
    goto L_1b53c75;
L_1b53c75:
    goto L_1b53c7e;
L_1b53c77:
    ST32((R(4)+R(5)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b53c7e;
L_1b53c7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53e6f; }
    goto L_1b53c87;
L_1b53c87:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    x_XORPS(&x5_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x478ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53e6f; }
    goto L_1b53d3f;
L_1b53d3f:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x5_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x5_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b53e6f; }
    goto L_1b53da1;
L_1b53da1:
    R(7) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53e67; }
    goto L_1b53daf;
L_1b53daf:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b53dc0;
L_1b53dc0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53de0; }
    goto L_1b53dd0;
L_1b53dd0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b53df8;
L_1b53de0:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b53df8;
L_1b53df8:
    R(9) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(3)+0x110ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x478ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x478ull);
    R(9) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x1f8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b53e4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5426e; }
    goto L_1b53e57;
L_1b53e57:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b53e5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53dc0; }
    goto L_1b53e65;
L_1b53e65:
    goto L_1b53e6f;
L_1b53e67:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b53e6f;
L_1b53e6f:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    x_XORPS(&x6_, x6_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x478ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5405f; }
    goto L_1b53f27;
L_1b53f27:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5405f; }
    goto L_1b53f8c;
L_1b53f8c:
    R(7) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54057; }
    goto L_1b53f9a;
L_1b53f9a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b53fb0;
L_1b53fb0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b53fd0; }
    goto L_1b53fc0;
L_1b53fc0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b53fe8;
L_1b53fd0:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b53fe8;
L_1b53fe8:
    R(9) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(3)+0x110ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x478ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x478ull);
    R(9) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x1f8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b5403full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5426e; }
    goto L_1b54047;
L_1b54047:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b5404full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53fb0; }
    goto L_1b54055;
L_1b54055:
    goto L_1b5405f;
L_1b54057:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b5405f;
L_1b5405f:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    STS32((R(4)+0x478ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLDS((R(4)+0x478ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5423b; }
    goto L_1b54113;
L_1b54113:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x6_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x6_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5423b; }
    goto L_1b54175;
L_1b54175:
    R(7) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54233; }
    goto L_1b54183;
L_1b54183:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b54190;
L_1b54190:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b541b0; }
    goto L_1b541a0;
L_1b541a0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b541c8;
L_1b541b0:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b541c8;
L_1b541c8:
    R(9) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(3)+0x110ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x478ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x478ull);
    R(9) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x1f8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b5421full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5426e; }
    goto L_1b54223;
L_1b54223:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b5422bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b54190; }
    goto L_1b54231;
L_1b54231:
    goto L_1b5423b;
L_1b54233:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(7));
    goto L_1b5423b;
L_1b5423b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b5423dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b53a70; }
    goto L_1b54243;
L_1b54243:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b54245;
L_1b54245:
    x6_ = XLDS((R(4)+0x430ull), 16);
    R(11) = (R(4)+0x440ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b5426e:
    R(0) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1b54273ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1b54245;
}

void F_1b54280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1b54280:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x488ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(8) = R(1);
    STS64((R(4)+0x40ull), R(1));
    R(3) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD32((R(6)+0x108ull)));
    x_XORPS(&x6_, x6_);
    R(0) = (uint32_t)(LD32((R(6)+0x10cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x3d8ull), 0x3f000000ull);
    x8_ = XLD((R(5)+0x3d8ull), 4);
    R(0) = (uint32_t)(LD32((R(6)+0x104ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x3d8ull), 0x3f000000ull);
    x7_ = XLD((R(5)+0x3d8ull), 4);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    ST32((R(5)+0x3e0ull), (uint64_t)(uint32_t)R(9));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1b54330;
L_1b54330:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x3e8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(4)+R(3)*4+0x50ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    ST32((R(5)+0x3d8ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x3_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x4_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b544b5; }
    goto L_1b54412;
L_1b54412:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b544b5; }
    goto L_1b54473;
L_1b54473:
    R(15) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b544b0; }
    goto L_1b5447d;
L_1b5447d:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b54490;
L_1b54490:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b5449eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b544a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b54490; }
    goto L_1b544ab;
L_1b544ab:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b544b5;
L_1b544b0:
    R(7) = (uint32_t)(0x1ull);
    goto L_1b544b5;
L_1b544b5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x24ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x3_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x4_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b545f3; }
    goto L_1b54552;
L_1b54552:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b545f3; }
    goto L_1b545b3;
L_1b545b3:
    R(15) = (uint32_t)(LD32((R(14)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b545f0; }
    goto L_1b545bd;
L_1b545bd:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b545d0;
L_1b545d0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b545deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b545e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b545d0; }
    goto L_1b545eb;
L_1b545eb:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b545f3;
L_1b545f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b545f3;
L_1b545f3:
    R(8) = (uint32_t)(LD32((R(5)+0x3d8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54759; }
    goto L_1b54603;
L_1b54603:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x28ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    ST32((R(5)+0x3d0ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(5)+0x3d0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(6)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b54759; }
    goto L_1b546b6;
L_1b546b6:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b54759; }
    goto L_1b54717;
L_1b54717:
    R(15) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54756; }
    goto L_1b54721;
L_1b54721:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b54732;
L_1b54732:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b54740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b5474bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b54732; }
    goto L_1b5474d;
L_1b5474d:
    R(8) = (uint32_t)(LD32((R(5)+0x3d8ull)));
    goto L_1b54759;
L_1b54756:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b54759;
L_1b54759:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b548c3; }
    goto L_1b54766;
L_1b54766:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2cull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    ST32((R(5)+0x3d8ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(6)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(5)+0x3d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(6)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b548c3; }
    goto L_1b54819;
L_1b54819:
    x0_ = XLD((R(6)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(6)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(6)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(6)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b548c3; }
    goto L_1b5487a;
L_1b5487a:
    R(15) = (uint32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b548c0; }
    goto L_1b54884;
L_1b54884:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_1b548a0;
L_1b548a0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b548aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b548b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b548a0; }
    goto L_1b548bb;
L_1b548bb:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b548c3;
L_1b548c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b548c3;
L_1b548c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a80; }
    goto L_1b548cb;
L_1b548cb:
    R(2) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x3e0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b549c0; }
    goto L_1b548df;
L_1b548df:
    R(8) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54957; }
    goto L_1b548ec;
L_1b548ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54937; }
    goto L_1b548f1;
L_1b548f1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54905; }
    goto L_1b548f7;
L_1b548f7:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LD32((R(5)+0x3e8ull)));
    goto L_1b54905;
L_1b54905:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54913; }
    goto L_1b5490b;
L_1b5490b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b54911;
L_1b54911:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b54913;
L_1b54913:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54922; }
    goto L_1b54919;
L_1b54919:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b54922;
L_1b54922:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a80; }
    goto L_1b5492c;
L_1b5492c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b54a7e;
L_1b54937:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54945; }
    goto L_1b5493d;
L_1b5493d:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1b54945;
L_1b54945:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b54949ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b54913; }
    goto L_1b5494b;
L_1b5494b:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b54955ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b54911;
L_1b54957:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b549a0; }
    goto L_1b5495c;
L_1b5495c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5496e; }
    goto L_1b54962;
L_1b54962:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS32((R(4)+0x24ull)));
    goto L_1b5496e;
L_1b5496e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5497c; }
    goto L_1b54974;
L_1b54974:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b5497a;
L_1b5497a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b5497c;
L_1b5497c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5498a; }
    goto L_1b54982;
L_1b54982:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b5498a;
L_1b5498a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1b5498e;
L_1b5498e:
    if (CC_E(&F)) { goto L_1b54a80; }
    goto L_1b54994;
L_1b54994:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b54a7e;
L_1b549a0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b549ae; }
    goto L_1b549a6;
L_1b549a6:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_1b549ae;
L_1b549ae:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b549b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b5497c; }
    goto L_1b549b4;
L_1b549b4:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b549beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b5497a;
L_1b549c0:
    R(1) = (uint32_t)(LD32((R(14)+0x34ull)));
    R(8) = (uint32_t)(LD32((R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a22; }
    goto L_1b549cd;
L_1b549cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a06; }
    goto L_1b549d2;
L_1b549d2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b549e0; }
    goto L_1b549d8;
L_1b549d8:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x2cull)));
    goto L_1b549e0;
L_1b549e0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b549ee; }
    goto L_1b549e6;
L_1b549e6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b549ec;
L_1b549ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b549ee;
L_1b549ee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a00; }
    goto L_1b549f4;
L_1b549f4:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b54a00;
L_1b54a00:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b54a04ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b5498e;
L_1b54a06:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a14; }
    goto L_1b54a0c;
L_1b54a0c:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    goto L_1b54a14;
L_1b54a14:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a5f; }
    goto L_1b54a1a;
L_1b54a1a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    goto L_1b54a5d;
L_1b54a22:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a43; }
    goto L_1b54a27;
L_1b54a27:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a35; }
    goto L_1b54a2d;
L_1b54a2d:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1b54a35;
L_1b54a35:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b54a39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b549ee; }
    goto L_1b54a3b;
L_1b54a3b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b54a41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b549ec;
L_1b54a43:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a51; }
    goto L_1b54a49;
L_1b54a49:
    ST32((R(4)+R(3)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_1b54a51;
L_1b54a51:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a5f; }
    goto L_1b54a57;
L_1b54a57:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_1b54a5d;
L_1b54a5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b54a5f;
L_1b54a5f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a6e; }
    goto L_1b54a65;
L_1b54a65:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x50ull), (uint64_t)(uint32_t)R(8));
    goto L_1b54a6e;
L_1b54a6e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54a80; }
    goto L_1b54a74;
L_1b54a74:
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    goto L_1b54a7e;
L_1b54a7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b54a80;
L_1b54a80:
    R(8) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1b54a87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1b54330; }
    goto L_1b54a8d;
L_1b54a8d:
    R(11) = (R(4)+0x488ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1b54ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b54ac0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc08ull);
    { uint64_t a_ = R(4), b_ = 0x4b8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(8) = R(1);
    x7_ = XLDS(0x1f6da9cull, 4);
    R(7) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x_XORPS(&x8_, x8_);
    STS64((R(4)+0x30ull), R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x108ull)));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(0) = (uint32_t)(LD32((R(3)+0x10cull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x408ull), 0x3f000000ull);
    x10_ = XLD((R(5)+0x408ull), 4);
    R(0) = (uint32_t)(LD32((R(3)+0x104ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x408ull), 0x3f000000ull);
    x9_ = XLD((R(5)+0x408ull), 4);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    ST32((R(5)+0x410ull), (uint64_t)(uint32_t)R(9));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b54b90;
L_1b54b90:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0x418ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(4)+R(7)*4+0x60ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    ST32((R(5)+0x408ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x20ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x10ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x22ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x12ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x2ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(3)+0x10ull), 16));
    x3_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x4_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b54fac; }
    goto L_1b54c74;
L_1b54c74:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b54fac; }
    goto L_1b54cda;
L_1b54cda:
    R(14) = (uint32_t)(LD32((R(13)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55100; }
    goto L_1b54ce8;
L_1b54ce8:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b54d00;
L_1b54d00:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b54d20; }
    goto L_1b54d10;
L_1b54d10:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b54d38;
L_1b54d20:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b54d38;
L_1b54d38:
    R(2) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(3)+0x104ull), 4);
    x1_ = XLD((R(3)+0x10cull), 4);
    x4_ = XLD((R(3)+0x108ull), 4);
    x3_ = XLD((R(3)+0x108ull), 4);
    x2_ = XLD((R(3)+0x108ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x3_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(10) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULSS(&x2_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x0_, XLD((R(2)+R(1)*4), 4));
    R(9) = (R(2)+R(1)*4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MINSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b54dff; }
    goto L_1b54dfc;
L_1b54dfc:
    x3_ = x4_;
    goto L_1b54dff;
L_1b54dff:
    x1_ = XLD((R(3)+0x110ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(3)+0x150ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b54f98; }
    goto L_1b54e1b;
L_1b54e1b:
    R(1) = LD64((R(3)+0x1f8ull));
    R(0) = (R(5)+0x400ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(10);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    XST((R(5)+0x400ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b54e44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b54fa9; }
    goto L_1b54e4c;
L_1b54e4c:
    x2_ = XLD((R(5)+0x400ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x110ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b54f98; }
    goto L_1b54e61;
L_1b54e61:
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x5_ = x2_;
    XST((R(3)+0x110ull), x2_, 4);
    x4_ = x2_;
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(14));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x108ull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(3)+0x158ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x10cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x164ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x154ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x15cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x160ull), 4));
    x_MULSS(&x0_, x7_);
    x3_ = x6_;
    x_ADDSS(&x4_, XLD((R(3)+0x168ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0xf0ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, XLD((R(3)+0xf4ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xecull), 4));
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = x5_;
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(3)+0x28ull), x2_, 4);
    x2_ = x6_;
    XST((R(3)+0x20ull), x1_, 4);
    x1_ = x4_;
    XST((R(3)+0x44ull), x6_, 4);
    XST((R(3)+0x40ull), x5_, 4);
    XST((R(3)+0x48ull), x4_, 4);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(3)+0x16cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x184ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x178ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(3)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x170ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(3)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(3)+0x38ull), x6_, 4);
    goto L_1b54f98;
L_1b54f98:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b54fa3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b54d00; }
    goto L_1b54fa9;
L_1b54fa9:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b54fac;
L_1b54fac:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x24ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x14ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x4ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x26ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x16ull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x6ull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x0_, XLD((R(3)+0x10ull), 16));
    x3_ = x0_;
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x3_, x9_);
    x_SUBPS(&x4_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55396; }
    goto L_1b5504c;
L_1b5504c:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55396; }
    goto L_1b550b2;
L_1b550b2:
    R(14) = (uint32_t)(LD32((R(13)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55500; }
    goto L_1b550c0;
L_1b550c0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b550e0;
L_1b550e0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5510a; }
    goto L_1b550f0;
L_1b550f0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b55122;
L_1b55100:
    R(6) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55105ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b54fac;
L_1b5510a:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b55122;
L_1b55122:
    R(2) = LD64((R(3)+0xc0ull));
    x1_ = XLD((R(3)+0x10cull), 4);
    x4_ = XLD((R(3)+0x108ull), 4);
    x3_ = XLD((R(3)+0x108ull), 4);
    x2_ = XLD((R(3)+0x108ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x3_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(10) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULSS(&x2_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(2)+R(1)*4+0x8ull), 4));
    R(9) = (R(2)+R(1)*4);
    x0_ = XLD((R(9)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x104ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MINSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b551e9; }
    goto L_1b551e6;
L_1b551e6:
    x3_ = x4_;
    goto L_1b551e9;
L_1b551e9:
    x1_ = XLD((R(3)+0x110ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(3)+0x150ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b55382; }
    goto L_1b55205;
L_1b55205:
    R(1) = LD64((R(3)+0x1f8ull));
    R(0) = (R(5)+0x400ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(10);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    XST((R(5)+0x400ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b5522eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55393; }
    goto L_1b55236;
L_1b55236:
    x2_ = XLD((R(5)+0x400ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x110ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b55382; }
    goto L_1b5524b;
L_1b5524b:
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x5_ = x2_;
    XST((R(3)+0x110ull), x2_, 4);
    x4_ = x2_;
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(14));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x108ull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(3)+0x158ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x10cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x164ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x154ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x15cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x160ull), 4));
    x_MULSS(&x0_, x7_);
    x3_ = x6_;
    x_ADDSS(&x4_, XLD((R(3)+0x168ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0xf0ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, XLD((R(3)+0xf4ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xecull), 4));
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = x5_;
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(3)+0x28ull), x2_, 4);
    x2_ = x6_;
    XST((R(3)+0x20ull), x1_, 4);
    x1_ = x4_;
    XST((R(3)+0x44ull), x6_, 4);
    XST((R(3)+0x40ull), x5_, 4);
    XST((R(3)+0x48ull), x4_, 4);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(3)+0x16cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x184ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x178ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(3)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x170ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(3)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(3)+0x38ull), x6_, 4);
    goto L_1b55382;
L_1b55382:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b5538dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b550e0; }
    goto L_1b55393;
L_1b55393:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b55396;
L_1b55396:
    R(8) = (uint32_t)(LD32((R(5)+0x408ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55798; }
    goto L_1b553a6;
L_1b553a6:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x28ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x18ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x8ull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x2aull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x1aull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0xaull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    ST32((R(5)+0x400ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(5)+0x400ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x8_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55798; }
    goto L_1b5545a;
L_1b5545a:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55798; }
    goto L_1b554c0;
L_1b554c0:
    R(14) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55900; }
    goto L_1b554ce;
L_1b554ce:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b554e0;
L_1b554e0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55508; }
    goto L_1b554f0;
L_1b554f0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b55520;
L_1b55500:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55503ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55396;
L_1b55508:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b55520;
L_1b55520:
    R(2) = LD64((R(3)+0xc0ull));
    x1_ = XLD((R(3)+0x10cull), 4);
    x4_ = XLD((R(3)+0x108ull), 4);
    x3_ = XLD((R(3)+0x108ull), 4);
    x2_ = XLD((R(3)+0x108ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x2_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(10) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULSS(&x3_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(2)+R(1)*4+0x8ull), 4));
    R(9) = (R(2)+R(1)*4);
    x0_ = XLD((R(9)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x104ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(8)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MINSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b555e7; }
    goto L_1b555e4;
L_1b555e4:
    x3_ = x4_;
    goto L_1b555e7;
L_1b555e7:
    x1_ = XLD((R(3)+0x110ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(3)+0x150ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b55780; }
    goto L_1b55603;
L_1b55603:
    R(1) = LD64((R(3)+0x1f8ull));
    R(0) = (R(5)+0x400ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(10);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    XST((R(5)+0x400ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b5562cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55791; }
    goto L_1b55634;
L_1b55634:
    x2_ = XLD((R(5)+0x400ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x110ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b55780; }
    goto L_1b55649;
L_1b55649:
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x5_ = x2_;
    XST((R(3)+0x110ull), x2_, 4);
    x4_ = x2_;
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(14));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x108ull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(3)+0x158ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x10cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x164ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x154ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x15cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x160ull), 4));
    x_MULSS(&x0_, x7_);
    x3_ = x6_;
    x_ADDSS(&x4_, XLD((R(3)+0x168ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0xf0ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, XLD((R(3)+0xf4ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xecull), 4));
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = x5_;
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(3)+0x28ull), x2_, 4);
    x2_ = x6_;
    XST((R(3)+0x20ull), x1_, 4);
    x1_ = x4_;
    XST((R(3)+0x44ull), x6_, 4);
    XST((R(3)+0x40ull), x5_, 4);
    XST((R(3)+0x48ull), x4_, 4);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(3)+0x16cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x184ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x178ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(3)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x170ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(3)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(3)+0x38ull), x6_, 4);
    goto L_1b55780;
L_1b55780:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b5578bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b554e0; }
    goto L_1b55791;
L_1b55791:
    R(8) = (uint32_t)(LD32((R(5)+0x408ull)));
    goto L_1b55798;
L_1b55798:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b55b94; }
    goto L_1b557a5;
L_1b557a5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x2cull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x1cull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0xcull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x2eull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x1eull))));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0xeull))));
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x4_, x3_);
    ST32((R(5)+0x408ull), 0x3f000000ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x4_, XLD((R(3)), 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = XLD((R(5)+0x408ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x3_ = x1_;
    x_ADDPS(&x1_, x4_);
    x_SUBPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x8_;
    x_SUBPS(&x4_, x1_);
    x_SUBPS(&x0_, x4_);
    x1_ = x4_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55b94; }
    goto L_1b55859;
L_1b55859:
    x0_ = XLD((R(3)+0x50ull), 16);
    x2_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_MULPS(&x1_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x2_, x4_, 201);
    x_MULPS(&x2_, XLD((R(3)+0x60ull), 16));
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, XLD((R(3)+0x70ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x80ull), 16);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 210);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55b94; }
    goto L_1b558bf;
L_1b558bf:
    R(14) = (uint32_t)(LD32((R(13)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c08; }
    goto L_1b558cd;
L_1b558cd:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    goto L_1b558e0;
L_1b558e0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(14)+R(14)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55908; }
    goto L_1b558f0;
L_1b558f0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b55920;
L_1b55900:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55903ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55798;
L_1b55908:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b55920;
L_1b55920:
    R(2) = LD64((R(3)+0xc0ull));
    x1_ = XLD((R(3)+0x10cull), 4);
    x4_ = XLD((R(3)+0x108ull), 4);
    x3_ = XLD((R(3)+0x108ull), 4);
    x2_ = XLD((R(3)+0x108ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x3_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(10) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULSS(&x2_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, XLD((R(2)+R(1)*4+0x8ull), 4));
    R(9) = (R(2)+R(1)*4);
    x0_ = XLD((R(9)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x104ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(10)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(8)), 4);
    x_MULSS(&x0_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MINSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b559e7; }
    goto L_1b559e4;
L_1b559e4:
    x3_ = x4_;
    goto L_1b559e7;
L_1b559e7:
    x1_ = XLD((R(3)+0x110ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(3)+0x150ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b55b80; }
    goto L_1b55a03;
L_1b55a03:
    R(1) = LD64((R(3)+0x1f8ull));
    R(0) = (R(5)+0x408ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(10);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    XST((R(5)+0x408ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b55a2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b55b91; }
    goto L_1b55a34;
L_1b55a34:
    x2_ = XLD((R(5)+0x408ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x110ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b55b80; }
    goto L_1b55a49;
L_1b55a49:
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x5_ = x2_;
    XST((R(3)+0x110ull), x2_, 4);
    x4_ = x2_;
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(14));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x108ull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(3)+0x158ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x10cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x164ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x154ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x15cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x160ull), 4));
    x_MULSS(&x0_, x7_);
    x3_ = x6_;
    x_ADDSS(&x4_, XLD((R(3)+0x168ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0xf0ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, XLD((R(3)+0xf4ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xecull), 4));
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = x5_;
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(3)+0x28ull), x2_, 4);
    x2_ = x6_;
    XST((R(3)+0x20ull), x1_, 4);
    x1_ = x4_;
    XST((R(3)+0x44ull), x6_, 4);
    XST((R(3)+0x40ull), x5_, 4);
    XST((R(3)+0x48ull), x4_, 4);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(3)+0x16cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x184ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x178ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(3)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x170ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(3)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(3)+0x38ull), x6_, 4);
    goto L_1b55b80;
L_1b55b80:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55b8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b558e0; }
    goto L_1b55b91;
L_1b55b91:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b55b94;
L_1b55b94:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d56; }
    goto L_1b55b9c;
L_1b55b9c:
    R(2) = (uint32_t)(LD32((R(13)+0x30ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x410ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c96; }
    goto L_1b55bb0;
L_1b55bb0:
    R(8) = (uint32_t)(LD32((R(13)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c2d; }
    goto L_1b55bbd;
L_1b55bbd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c0d; }
    goto L_1b55bc2;
L_1b55bc2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55bd6; }
    goto L_1b55bc8;
L_1b55bc8:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)(LD32((R(5)+0x418ull)));
    goto L_1b55bd6;
L_1b55bd6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55be4; }
    goto L_1b55bdc;
L_1b55bdc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    goto L_1b55be2;
L_1b55be2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b55be4;
L_1b55be4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55bf3; }
    goto L_1b55bea;
L_1b55bea:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(8));
    goto L_1b55bf3;
L_1b55bf3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d56; }
    goto L_1b55bfd;
L_1b55bfd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(2));
    goto L_1b55d54;
L_1b55c08:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55c0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55b94;
L_1b55c0d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c1b; }
    goto L_1b55c13;
L_1b55c13:
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1b55c1b;
L_1b55c1b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55c1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55be4; }
    goto L_1b55c21;
L_1b55c21:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(1)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55c2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55be2;
L_1b55c2d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c76; }
    goto L_1b55c32;
L_1b55c32:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c44; }
    goto L_1b55c38;
L_1b55c38:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)(LDS32((R(4)+0x44ull)));
    goto L_1b55c44;
L_1b55c44:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c52; }
    goto L_1b55c4a;
L_1b55c4a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    goto L_1b55c50;
L_1b55c50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b55c52;
L_1b55c52:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c60; }
    goto L_1b55c58;
L_1b55c58:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(2));
    goto L_1b55c60;
L_1b55c60:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1b55c64;
L_1b55c64:
    if (CC_E(&F)) { goto L_1b55d56; }
    goto L_1b55c6a;
L_1b55c6a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(8));
    goto L_1b55d54;
L_1b55c76:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55c84; }
    goto L_1b55c7c;
L_1b55c7c:
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(LDS32((R(4)+0x48ull)));
    goto L_1b55c84;
L_1b55c84:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55c88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55c52; }
    goto L_1b55c8a;
L_1b55c8a:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(1)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55c94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55c50;
L_1b55c96:
    R(1) = (uint32_t)(LD32((R(13)+0x34ull)));
    R(8) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55cf8; }
    goto L_1b55ca3;
L_1b55ca3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55cdc; }
    goto L_1b55ca8;
L_1b55ca8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55cb6; }
    goto L_1b55cae;
L_1b55cae:
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(LDS32((R(4)+0x4cull)));
    goto L_1b55cb6;
L_1b55cb6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55cc4; }
    goto L_1b55cbc;
L_1b55cbc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(2));
    goto L_1b55cc2;
L_1b55cc2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b55cc4;
L_1b55cc4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55cd6; }
    goto L_1b55cca;
L_1b55cca:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(4)+R(1)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_1b55cd6;
L_1b55cd6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55cdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55c64;
L_1b55cdc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55cea; }
    goto L_1b55ce2;
L_1b55ce2:
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_1b55cea;
L_1b55cea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d35; }
    goto L_1b55cf0;
L_1b55cf0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(2));
    goto L_1b55d33;
L_1b55cf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d19; }
    goto L_1b55cfd;
L_1b55cfd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d0b; }
    goto L_1b55d03;
L_1b55d03:
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(LDS32((R(4)+0x54ull)));
    goto L_1b55d0b;
L_1b55d0b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55d0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55cc4; }
    goto L_1b55d11;
L_1b55d11:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55d17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b55cc2;
L_1b55d19:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d27; }
    goto L_1b55d1f;
L_1b55d1f:
    ST32((R(4)+R(7)*4+0x60ull), (uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)(LDS32((R(4)+0x58ull)));
    goto L_1b55d27;
L_1b55d27:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d35; }
    goto L_1b55d2d;
L_1b55d2d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(1));
    goto L_1b55d33;
L_1b55d33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b55d35;
L_1b55d35:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d44; }
    goto L_1b55d3b;
L_1b55d3b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x60ull), (uint64_t)(uint32_t)R(8));
    goto L_1b55d44;
L_1b55d44:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55d56; }
    goto L_1b55d4a;
L_1b55d4a:
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(4)+R(1)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_1b55d54;
L_1b55d54:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b55d56;
L_1b55d56:
    R(8) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1b55d5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1b54b90; }
    goto L_1b55d63;
L_1b55d63:
    R(11) = (R(4)+0x4b8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1b55da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b55da0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = R(2);
    { uint64_t a_ = LD32((R(2)+0x11cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55e7d; }
    goto L_1b55dc4;
L_1b55dc4:
    goto L_1b55dd0;
L_1b55dd0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55df0; }
    goto L_1b55de0;
L_1b55de0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(10) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b55e08;
L_1b55df0:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b55e08;
L_1b55e08:
    R(9) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(3)+0x110ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x88ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(9)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x88ull);
    R(9) = (R(9)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64((R(3)+0x1f8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b55e5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b5616a; }
    goto L_1b55e67;
L_1b55e67:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b55e6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b55dd0; }
    goto L_1b55e75;
L_1b55e75:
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1b55e7d:
    STS64((R(4)+0x80ull), R(5));
    R(5) = (uint32_t)(LDS32((R(4)+0x3cull)));
    STS64((R(4)+0x90ull), R(14));
    R(14) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x50ull), x6_, 16);
    goto L_1b55eb0;
L_1b55eb0:
    R(2) = LD64((R(3)+0xb0ull));
    R(1) = (R(7)+R(7)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b55ed0; }
    goto L_1b55ec0;
L_1b55ec0:
    R(8) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    goto L_1b55ee8;
L_1b55ed0:
    R(0) = LD64((R(3)+0xb8ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b55ee8;
L_1b55ee8:
    R(2) = LD64((R(3)+0xc0ull));
    x0_ = XLD((R(3)+0x104ull), 4);
    x1_ = XLD((R(3)+0x10cull), 4);
    x4_ = XLD((R(3)+0x108ull), 4);
    x3_ = XLD((R(3)+0x108ull), 4);
    x2_ = XLD((R(3)+0x108ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x3_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(10) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULSS(&x2_, XLD((R(2)+R(1)*4+0x4ull), 4));
    R(8) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x0_, XLD((R(2)+R(1)*4), 4));
    R(9) = (R(2)+R(1)*4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(3)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MINSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b55faf; }
    goto L_1b55fac;
L_1b55fac:
    x3_ = x4_;
    goto L_1b55faf;
L_1b55faf:
    x1_ = XLD((R(3)+0x110ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(3)+0x150ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b56142; }
    goto L_1b55fcb;
L_1b55fcb:
    R(1) = LD64((R(3)+0x1f8ull));
    R(0) = (R(4)+0x88ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(10);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x88ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x1f0ull)); R(4) -= 8; STS64(R(4), 0x1b55ff5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b56150; }
    goto L_1b55ffd;
L_1b55ffd:
    x2_ = XLDS((R(4)+0x88ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x110ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b56142; }
    goto L_1b56013;
L_1b56013:
    XST((R(3)+0x110ull), x2_, 4);
    x5_ = x2_;
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(7));
    x4_ = x2_;
    x_MULSS(&x5_, XLD((R(3)+0x154ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x108ull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(3)+0x158ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x10cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x104ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x164ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x15cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x160ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, XLD((R(3)+0x168ull), 4));
    x_MULSS(&x2_, x7_);
    x3_ = x6_;
    x_ADDSS(&x0_, XLD((R(3)+0xf0ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, XLD((R(3)+0xf4ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xecull), 4));
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = x5_;
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(5));
    XST((R(3)+0x28ull), x2_, 4);
    x2_ = x6_;
    XST((R(3)+0x20ull), x1_, 4);
    x1_ = x4_;
    XST((R(3)+0x44ull), x6_, 4);
    XST((R(3)+0x40ull), x5_, 4);
    XST((R(3)+0x48ull), x4_, 4);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, XLD((R(3)+0x16cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x184ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x178ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    XST((R(3)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(3)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x170ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(3)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(3)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(3)+0x38ull), x6_, 4);
    goto L_1b56142;
L_1b56142:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b5614aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b55eb0; }
    goto L_1b56150;
L_1b56150:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(14) = LDS64((R(4)+0x90ull));
    R(5) = LDS64((R(4)+0x80ull));
    x7_ = XLDS((R(4)+0x40ull), 16);
    goto L_1b5616a;
L_1b5616a:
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b56180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b56180:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x90ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x2_;
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b565d0; }
    goto L_1b561d1;
L_1b561d1:
    x4_ = XLD((R(7)+0x30ull), 4);
    x3_ = XLD((R(7)+0x34ull), 4);
    x5_ = XLD((R(7)+0x38ull), 4);
    x2_ = XLDS(0x1f70010ull, 4);
    x8_ = XLD((R(2)), 4);
    x6_ = XLD((R(7)+0x8ull), 4);
    x7_ = XLD((R(2)+0x8ull), 4);
    x1_ = x6_;
    x12_ = XLD((R(7)+0x28ull), 4);
    x0_ = XLD((R(7)), 4);
    x11_ = XLD((R(7)+0x4ull), 4);
    x10_ = XLD((R(7)+0x14ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x11_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x0_ = XLD((R(7)+0x10ull), 4);
    x13_ = XLD((R(7)+0x24ull), 4);
    x_MULSS(&x0_, x4_);
    x9_ = x13_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x9_, x3_);
    x3_ = x8_;
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLD((R(7)+0x18ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x3_, XLD((R(7)), 4));
    x1_ = x14_;
    x_MULSS(&x1_, x5_);
    x_XORPS(&x11_, x2_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(7)+0x20ull), 4);
    x_ADDSS(&x10_, x1_);
    x0_ = x15_;
    x_MULSS(&x0_, x4_);
    x1_ = x12_;
    x4_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x1_, x5_);
    x5_ = x7_;
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x5_, x6_);
    x6_ = x7_;
    x_XORPS(&x10_, x2_);
    x0_ = x4_;
    x_MULSS(&x7_, x12_);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x4_;
    x_MULSS(&x6_, x14_);
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(1)+0x30ull), 4);
    x_XORPS(&x9_, x2_);
    x2_ = x8_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x2_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x3_, x5_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(1)+0x38ull), 4);
    x1_ = XLD((R(1)+0x34ull), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(1)+0x28ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x4_;
    x_ADDSS(&x2_, x6_);
    XSTS((R(4)+0x40ull), x3_, 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x_ADDSS(&x8_, x7_);
    x7_ = XLD((R(1)+0x2cull), 4);
    x5_ = x7_;
    x6_ = x7_;
    x_MULSS(&x5_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    x8_ = XLD((R(1)+0x24ull), 4);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x7_, x12_);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(7)+0x10ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x2_, x5_);
    x5_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = x5_;
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x4_, x14_);
    x6_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x8_, x7_);
    x0_ = x2_;
    x7_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x10_, x3_);
    x1_ = x2_;
    x3_ = x5_;
    XSTS((R(4)+0x7cull), x11_, 4);
    x11_ = XLD((R(1)+0x18ull), 4);
    x15_ = x11_;
    XSTS((R(4)+0x34ull), x11_, 4);
    x_ADDSS(&x9_, x8_);
    x_MULSS(&x1_, x6_);
    x8_ = x11_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x11_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x3_, x7_);
    x2_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x10_, 4);
    x10_ = XLD((R(7)), 4);
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x8_, x10_);
    x5_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    x9_ = XLD((R(7)+0x4ull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x50ull), x11_, 4);
    x11_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    x14_ = XLDS((R(4)+0x30ull), 4);
    x8_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x15_, x8_);
    x0_ = x15_;
    x15_ = x11_;
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x15_, x10_);
    x1_ = x14_;
    x_ADDSS(&x1_, x3_);
    x3_ = x5_;
    XST((R(5)+0x90ull), x15_, 4);
    x15_ = x11_;
    x_MULSS(&x11_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x0_, x4_);
    x4_ = x5_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x4_, XLD((R(7)+0x18ull), 4));
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x2_;
    XSTS((R(4)+0x3cull), x11_, 4);
    x11_ = XLD((R(5)+0x90ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x15_, x8_);
    XST((R(5)+0x90ull), x11_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x11_ = x15_;
    x15_ = XLD((R(0)+0xffffffffffffff58ull), 16);
    x_ADDSS(&x11_, x1_);
    x1_ = XLD((R(5)+0x90ull), 4);
    x_ADDSS(&x0_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x1_, x3_);
    x14_ = XLD((R(0)+0xffffffffffffff68ull), 16);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x0_, x5_);
    x5_ = XLD((R(1)+0x8ull), 4);
    x3_ = x5_;
    XST((R(5)+0x90ull), x1_, 4);
    x4_ = x5_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x4_, XLD((R(7)+0x18ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, x6_);
    x7_ = x11_;
    x6_ = XLD((R(1)), 4);
    x11_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x9_ = x6_;
    x_MULSS(&x9_, x10_);
    x10_ = x6_;
    x_MULSS(&x6_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x10_, x8_);
    x_ADDSS(&x9_, x0_);
    x8_ = XLD((R(5)+0x90ull), 4);
    x_MULSS(&x5_, x12_);
    x12_ = XLD((R(5)+0x80ull), 4);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0x3cull), 4);
    x13_ = XLD((R(0)+0xffffffffffffff78ull), 16);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x30ull), 4);
    goto L_1b5663d;
L_1b565d0:
    x0_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x9_ = XLD((R(1)), 4);
    x10_ = XLD((R(1)+0x4ull), 4);
    x6_ = XLD((R(1)+0x8ull), 4);
    x8_ = XLD((R(1)+0xcull), 4);
    x7_ = XLD((R(1)+0x10ull), 4);
    x3_ = XLD((R(1)+0x14ull), 4);
    x5_ = XLD((R(1)+0x18ull), 4);
    x4_ = XLD((R(1)+0x1cull), 4);
    x11_ = XLD((R(1)+0x20ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(1)+0x24ull), 16);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(1)+0x38ull), 4);
    XSTS((R(4)+0x7cull), x0_, 16);
    x0_ = XLD((R(1)+0x34ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    XST((R(5)+0xffffffffffffff90ull), x1_, 4);
    goto L_1b5663d;
L_1b5663d:
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x2_ = XLDS(0x1f6d91cull, 4);
    x0_ = XLDS(0x1f6db6cull, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    x_ANDPS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    STS64((R(4)+0x170ull), R(3));
    XSTS((R(4)+0x78ull), x11_, 4);
    XSTS((R(4)+0x74ull), x4_, 4);
    XSTS((R(4)+0x70ull), x5_, 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x5cull), x10_, 4);
    if (CC_BE(&F)) { goto L_1b566a7; }
    goto L_1b566a1;
L_1b566a1:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b566a7;
L_1b566a7:
    x_ANDPS(&x10_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b566b7; }
    goto L_1b566b1;
L_1b566b1:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b566b7;
L_1b566b7:
    x_ANDPS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b566c4; }
    goto L_1b566bf;
L_1b566bf:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b566c4;
L_1b566c4:
    x_ANDPS(&x8_, x1_);
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b566d4; }
    goto L_1b566ce;
L_1b566ce:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b566d4;
L_1b566d4:
    x_ANDPS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b566e1; }
    goto L_1b566dc;
L_1b566dc:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b566e1;
L_1b566e1:
    x_ANDPS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b566ee; }
    goto L_1b566e9;
L_1b566e9:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b566ee;
L_1b566ee:
    x_ANDPS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b566fb; }
    goto L_1b566f6;
L_1b566f6:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b566fb;
L_1b566fb:
    x_ANDPS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b56708; }
    goto L_1b56703;
L_1b56703:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56718; }
    goto L_1b56708;
L_1b56708:
    x_ANDPS(&x11_, x1_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b56743; }
    goto L_1b56712;
L_1b56712:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b56743; }
    goto L_1b56718;
L_1b56718:
    R(0) = (uint32_t)(LD32((R(5)+0xa0ull)));
    R(2) = (R(4)+0x40ull);
    R(3) = LD64((R(5)+0x98ull));
    R(1) = (R(4)+0x58ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x2_ = x12_;
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b56741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b56ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5676c;
L_1b56743:
    R(0) = (uint32_t)(LD32((R(5)+0xa0ull)));
    R(2) = (R(4)+0x40ull);
    R(3) = LD64((R(5)+0x98ull));
    R(1) = (R(4)+0x58ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x2_ = x12_;
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b5676cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b634a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b5676c;
L_1b5676c:
    x12_ = XLDS((R(4)+0xf0ull), 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x11_ = XLDS((R(4)+0x100ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b56876; }
    goto L_1b5679a;
L_1b5679a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b56876; }
    goto L_1b567a3;
L_1b567a3:
    x0_ = XLD((R(3)+0x8ull), 4);
    R(8) = (R(5)+0xffffffffffffff98ull);
    x1_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(5)+0xffffffffffffffa8ull);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(1) = R(7);
    x0_ = XLD((R(3)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b567deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_198e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XST((R(3)+0x10ull), x2_, 4);
    XST((R(3)+0x8ull), x0_, 4);
    XST((R(3)+0xcull), x1_, 4);
    x8_ = XLD((R(3)+0x14ull), 4);
    x6_ = XLD((R(3)+0x18ull), 4);
    x3_ = x8_;
    x7_ = XLD((R(3)+0x1cull), 4);
    x2_ = x8_;
    x_MULSS(&x3_, XLD((R(7)), 4));
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x1_ = x6_;
    x_MULSS(&x8_, XLD((R(7)+0x8ull), 4));
    x4_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x5_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x7_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x8_, x7_);
    XST((R(3)+0x14ull), x3_, 4);
    XST((R(3)+0x18ull), x2_, 4);
    XST((R(3)+0x1cull), x8_, 4);
    goto L_1b56876;
L_1b56876:
    R(3) = LDS64((R(4)+0x170ull));
    R(11) = (R(4)+0x160ull);
    R(7) = LD64((R(11)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b568b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1b568b0:
    x4_ = XLD((R(1)), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = x2_;
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = XLDS(0x1f6d91cull, 4);
    x_ANDPS(&x4_, x1_);
    x0_ = XLDS(0x1f6db6cull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b568e9; }
    goto L_1b568e0;
L_1b568e0:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b568e9;
L_1b568e9:
    x2_ = XLD((R(1)+0x4ull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b568fb; }
    goto L_1b568f6;
L_1b568f6:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b568fb;
L_1b568fb:
    x2_ = XLD((R(1)+0x8ull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b5690d; }
    goto L_1b56908;
L_1b56908:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b5690d;
L_1b5690d:
    x2_ = XLD((R(1)+0xcull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b5691f; }
    goto L_1b5691a;
L_1b5691a:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b5691f;
L_1b5691f:
    x2_ = XLD((R(1)+0x10ull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b56931; }
    goto L_1b5692c;
L_1b5692c:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b56931;
L_1b56931:
    x2_ = XLD((R(1)+0x14ull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b56943; }
    goto L_1b5693e;
L_1b5693e:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b56943;
L_1b56943:
    x2_ = XLD((R(1)+0x18ull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b56955; }
    goto L_1b56950;
L_1b56950:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b56955;
L_1b56955:
    x2_ = XLD((R(1)+0x1cull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b56967; }
    goto L_1b56962;
L_1b56962:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b56979; }
    goto L_1b56967;
L_1b56967:
    x2_ = XLD((R(1)+0x20ull), 4);
    x_ANDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b56985; }
    goto L_1b56974;
L_1b56974:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b56985; }
    goto L_1b56979;
L_1b56979:
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x2_ = x5_;
    c->r[0] = r0_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_1b569a0(c); return;
L_1b56985:
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x2_ = x5_;
    c->r[0] = r0_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; TAIL F_1b63390(c); return;
}

void F_1b569a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b569a0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(9)));
    R(3) = R(9);
    R(8) = (uint32_t)(LDS32((R(4)+0x260ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = XLD((R(9)+0x2cull), 16);
    R(0) = LDS64((R(4)+0x250ull));
    x1_ = XLD((R(9)+0x38ull), 16);
    ST64((R(11)+0xffffffffffffffe8ull), R(0));
    R(9) = (R(4)+0x20ull);
    R(0) = LDS64((R(4)+0x258ull));
    ST64((R(11)+0xfffffffffffffff0ull), R(0));
    R(0) = (uint32_t)(0x0ull);
    STS32((R(4)+0x134ull), 0xffffffffull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS32((R(4)+0x138ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(11)+0xfffffffffffffea8ull), R(0));
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(11)+0xfffffffffffffeb0ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(11)+0xfffffffffffffeb8ull), R(0));
    ST32((R(11)+0xffffffffffffff14ull), (uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1b56a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b56fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b56a84; }
    goto L_1b56a46;
L_1b56a46:
    { uint64_t a_ = LDS32((R(4)+0x13cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(4)+0x20ull);
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    if (CC_E(&F)) { goto L_1b56a6e; }
    goto L_1b56a58;
L_1b56a58:
    R(4) -= 8; STS64(R(4), 0x1b56a5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b53a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x230ull));
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b56a6e:
    R(4) -= 8; STS64(R(4), 0x1b56a73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b54ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x230ull));
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b56a84:
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b56a91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1b55da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x230ull));
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b56ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b56ab0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdd8ull);
    { uint64_t a_ = R(4), b_ = 0x310ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(5)+0x258ull)));
    R(3) = R(9);
    x0_ = XLD((R(9)+0x2cull), 16);
    ST64((R(0)+0x8ull), R(7));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = LD64((R(9)));
    R(0) = (uint32_t)(0x0ull);
    x1_ = XLD((R(9)+0x38ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    ST32((R(5)+0x94ull), 0xffffffffull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    ST32((R(5)+0x98ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0x20ull));
    R(6) = R(2);
    ST64((R(5)+0x30ull), R(0));
    R(15) = R(1);
    R(0) = LD64((R(7)+0x28ull));
    ST64((R(5)+0x38ull), R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(5)+0x40ull), R(0));
    ST32((R(5)+0x9cull), (uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x1b56b42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b56fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b56b69; }
    goto L_1b56b4b;
L_1b56b4b:
    { uint64_t a_ = LD32((R(5)+0x9cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    if (CC_E(&F)) { goto L_1b56b62; }
    goto L_1b56b5b;
L_1b56b5b:
    R(4) -= 8; STS64(R(4), 0x1b56b60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b53420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b56bb8;
L_1b56b62:
    R(4) -= 8; STS64(R(4), 0x1b56b67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b54280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b56bb8;
L_1b56b69:
    R(3) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0x9cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b56ba0; }
    goto L_1b56b7f;
L_1b56b7f:
    goto L_1b56b80;
L_1b56b80:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b56b8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b56bb8; }
    goto L_1b56b92;
L_1b56b92:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b56b9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b56b80; }
    goto L_1b56b9c;
L_1b56b9c:
    goto L_1b56bb8;
L_1b56ba0:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b56baeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b57a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b56bb6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b56ba0; }
    goto L_1b56bb8;
L_1b56bb8:
    R(1) = (uint32_t)(LD32((R(5)+0x94ull)));
    R(7) = LDS64((R(4)+0x330ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b56bd2; }
    goto L_1b56bcb;
L_1b56bcb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b56fc0;
L_1b56bd2:
    R(3) = LD64((R(5)+0x250ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b56fbb; }
    goto L_1b56be2;
L_1b56be2:
    x2_ = XLD((R(5)+0x90ull), 4);
    XSTS((R(4)+0x290ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    XST((R(3)+0x4ull), x2_, 4);
    if (CC_NE(&F)) { goto L_1b56c46; }
    goto L_1b56c04;
L_1b56c04:
    x1_ = XLDS(0x1f70010ull, 4);
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    ST64((R(3)+0x8ull), 0x0ull);
    x_XORPS(&x0_, x1_);
    ST32((R(3)+0x10ull), 0x0ull);
    XST((R(3)+0x14ull), x3_, 4);
    XST((R(3)+0x18ull), x2_, 4);
    XST((R(3)+0x1cull), x0_, 4);
    goto L_1b56fb2;
L_1b56c46:
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x300ull), x6_, 16);
    R(8) = (R(15)+0x30ull);
    XSTS((R(4)+0x2f0ull), x7_, 16);
    R(9) = (R(5)+0x14cull);
    XSTS((R(4)+0x2e0ull), x8_, 16);
    R(2) = (R(4)+0x58ull);
    XSTS((R(4)+0x2d0ull), x9_, 16);
    R(1) = (R(4)+0x68ull);
    XSTS((R(4)+0x2c0ull), x10_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    XSTS((R(4)+0x2b0ull), x11_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0xc0ull), 4);
    XSTS((R(4)+0x2a0ull), x12_, 16);
    XSTS((R(4)+0x28ull), x2_, 4);
    XSTS((R(4)+0x280ull), x14_, 16);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x270ull), x15_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b56ce5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b46cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x58ull), 4);
    x_XORPS(&x3_, x3_);
    x11_ = XLDS((R(4)+0x5cull), 4);
    x2_ = x12_;
    x10_ = XLDS((R(4)+0x60ull), 4);
    x0_ = x11_;
    x_MULSS(&x2_, x12_);
    x1_ = x10_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1b56d45; }
    goto L_1b56d2a;
L_1b56d2a:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    goto L_1b56d45;
L_1b56d45:
    x14_ = XLD((R(5)+0x14cull), 4);
    x9_ = XLD((R(5)+0x150ull), 4);
    x2_ = x14_;
    x15_ = XLD((R(5)+0x154ull), 4);
    x0_ = x9_;
    x8_ = XLDS(0x1f70010ull, 4);
    x1_ = x15_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1b56d9e; }
    goto L_1b56d92;
L_1b56d92:
    x_XORPS(&x12_, x8_);
    x_XORPS(&x11_, x8_);
    x_XORPS(&x10_, x8_);
    goto L_1b56d9e;
L_1b56d9e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b56e4d; }
    goto L_1b56da8;
L_1b56da8:
    x4_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x34ull), 4));
    x7_ = XLDS((R(4)+0x3cull), 4);
    x_SUBSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x5_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x34ull), 4));
    x3_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x2_;
    x_SUBSS(&x3_, XLDS((R(4)+0x38ull), 4));
    x6_ = XLDS((R(4)+0x48ull), 4);
    x1_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x14_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x15_, x7_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x9_, x14_);
    x_ADDSS(&x9_, x15_);
    rt_ucomi(&F, x9_.f[0], (x13_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b56e4d; }
    goto L_1b56e41;
L_1b56e41:
    x_XORPS(&x12_, x8_);
    x_XORPS(&x11_, x8_);
    x_XORPS(&x10_, x8_);
    goto L_1b56e4d;
L_1b56e4d:
    x9_ = XLD((R(15)), 4);
    x6_ = x10_;
    x_MULSS(&x6_, XLD((R(15)+0x18ull), 4));
    x2_ = x9_;
    x7_ = XLD((R(15)+0x8ull), 4);
    x5_ = x10_;
    x_MULSS(&x5_, XLD((R(15)+0x1cull), 4));
    x0_ = x7_;
    x8_ = XLD((R(15)+0x4ull), 4);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(15)+0xcull), 4));
    x1_ = x8_;
    x_MULSS(&x10_, XLD((R(15)+0x20ull), 4));
    x4_ = x11_;
    x_MULSS(&x4_, XLD((R(15)+0x10ull), 4));
    x_MULSS(&x11_, XLD((R(15)+0x14ull), 4));
    x15_ = XLDS((R(4)+0x270ull), 16);
    x14_ = XLDS((R(4)+0x280ull), 16);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x0_, x12_);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x1_, x4_);
    x12_ = XLDS((R(4)+0x2a0ull), 16);
    x_ADDSS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x2b0ull), 16);
    x_ADDSS(&x6_, x2_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(15)+0x10ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x1_, XLD((R(15)+0xcull), 4));
    XST((R(3)+0x14ull), x6_, 4);
    x6_ = XLDS((R(4)+0x70ull), 4);
    XST((R(3)+0x18ull), x5_, 4);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(15)+0x1cull), 4));
    x5_ = x6_;
    x_MULSS(&x6_, XLD((R(15)+0x20ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x18ull), 4));
    XST((R(3)+0x1cull), x10_, 4);
    x10_ = XLDS((R(4)+0x2c0ull), 16);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x2f0ull), 16);
    x_ADDSS(&x5_, x9_);
    x9_ = XLDS((R(4)+0x2d0ull), 16);
    x_ADDSS(&x4_, x8_);
    x8_ = XLDS((R(4)+0x2e0ull), 16);
    x_ADDSS(&x6_, XLD((R(15)+0x2cull), 4));
    x_ADDSS(&x5_, XLD((R(15)+0x24ull), 4));
    x_ADDSS(&x4_, XLD((R(15)+0x28ull), 4));
    XST((R(3)+0x10ull), x6_, 4);
    x6_ = XLDS((R(4)+0x300ull), 16);
    XST((R(3)+0x8ull), x5_, 4);
    XST((R(3)+0xcull), x4_, 4);
    goto L_1b56fb2;
L_1b56fb2:
    x13_ = XLDS((R(4)+0x290ull), 16);
    goto L_1b56fbb;
L_1b56fbb:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b56fc0;
L_1b56fc0:
    R(11) = (R(4)+0x310ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b56fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b56fe0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x24ull), 4);
    R(8) = R(1);
    x4_ = XLD((R(1)+0x28ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xd0ull), x2_, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x2cull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = XLD((R(1)), 4);
    XST((R(9)+0x190ull), x13_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLD((R(1)+0x4ull), 4);
    XST((R(9)+0x19cull), x14_, 4);
    XSTS((R(4)+0x10ull), x15_, 16);
    x2_ = x14_;
    x15_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x2_, x4_);
    x1_ = x15_;
    XST((R(9)+0x1a8ull), x15_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_XORPS(&x2_, x3_);
    XST((R(9)+0x1b4ull), x2_, 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    XST((R(9)+0x1a0ull), x2_, 4);
    XST((R(9)+0x194ull), x0_, 4);
    XST((R(9)+0x1acull), x1_, 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_XORPS(&x2_, x3_);
    XST((R(9)+0x1b8ull), x2_, 4);
    x2_ = XLD((R(1)+0x1cull), 4);
    XST((R(9)+0x1a4ull), x2_, 4);
    XST((R(9)+0x198ull), x0_, 4);
    XST((R(9)+0x1b0ull), x1_, 4);
    x_MULSS(&x2_, x4_);
    x4_ = x7_;
    x_MULSS(&x0_, x5_);
    x5_ = x7_;
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(2)), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x11_ = x6_;
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_XORPS(&x2_, x3_);
    x3_ = x7_;
    XST((R(9)+0x1bcull), x2_, 4);
    x2_ = x8_;
    ST32((R(9)+0x1c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(9)+0x1c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(9)+0x1c8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x3_, XLD((R(9)+0x1a8ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x1acull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x1b0ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x19cull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x1a0ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x1a4ull), 4));
    x_MULSS(&x11_, XLD((R(9)+0x190ull), 4));
    x12_ = x6_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x12_, XLD((R(9)+0x198ull), 4));
    x10_ = x6_;
    x_MULSS(&x10_, XLD((R(9)+0x194ull), 4));
    x_XORPS(&x9_, x9_);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x12_, x5_);
    XST((R(9)+0x1ccull), x11_, 4);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x12_.f[0], (x9_).f[0]);
    XST((R(9)+0x1d0ull), x10_, 4);
    XST((R(9)+0x1d4ull), x12_, 4);
    if (CC_E(&F)) { goto L_1b57220; }
    goto L_1b57216;
L_1b57216:
    x5_ = x4_;
    x_DIVSS(&x5_, x12_);
    goto L_1b57224;
L_1b57220:
    x5_ = x9_;
    goto L_1b57224;
L_1b57224:
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_1b57234; }
    goto L_1b5722a;
L_1b5722a:
    x3_ = x4_;
    x_DIVSS(&x3_, x10_);
    goto L_1b57238;
L_1b57234:
    x3_ = x9_;
    goto L_1b57238;
L_1b57238:
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_1b57248; }
    goto L_1b5723e;
L_1b5723e:
    x0_ = x4_;
    x_DIVSS(&x0_, x11_);
    goto L_1b5724c;
L_1b57248:
    x0_ = x9_;
    goto L_1b5724c;
L_1b5724c:
    x10_ = XLDS((R(4)+0xd0ull), 4);
    x2_ = x4_;
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(10) = (uint32_t)(0x1ull);
    XST((R(9)+0x1e4ull), x0_, 4);
    XST((R(9)+0x1e8ull), x3_, 4);
    XST((R(9)+0x1ecull), x5_, 4);
    x_DIVSS(&x2_, x10_);
    x1_ = x2_;
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    XST((R(9)+0x1d8ull), x1_, 4);
    x1_ = x7_;
    XST((R(9)+0x1dcull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x2_, x5_);
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(1)+0x1cull), 4));
    XST((R(9)+0x1e0ull), x2_, 4);
    x2_ = x6_;
    XST((R(9)+0x104ull), x6_, 4);
    XST((R(9)+0x108ull), x8_, 4);
    XST((R(9)+0x10cull), x7_, 4);
    XST((R(9)+0x110ull), x10_, 4);
    x10_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(9)+0xc8ull), x13_, 4);
    XST((R(9)+0xccull), x14_, 4);
    XST((R(9)+0xd0ull), x15_, 4);
    ST32((R(9)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(9)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(9)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(9)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(9)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(9)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(9)+0xecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(9)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(9)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    x_MULSS(&x0_, x14_);
    ST32((R(9)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    x_MULSS(&x1_, x15_);
    ST32((R(9)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    x_MULSS(&x2_, x13_);
    ST32((R(9)+0x100ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x_ANDPS(&x2_, x10_);
    x1_ = x7_;
    XSTS((R(4)), x2_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x_ANDPS(&x3_, x10_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x4ull), x3_, 4);
    x_ANDPS(&x5_, x10_);
    XSTS((R(4)+0x8ull), x5_, 4);
    if (CC_BE(&F)) { goto L_1b573f7; }
    goto L_1b573f1;
L_1b573f1:
    x2_ = x3_;
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b573f7;
L_1b573f7:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    R(11) = (uint32_t)(0x2ull);
    if (CC_BE(&F)) { goto L_1b5740b; }
    goto L_1b57402;
L_1b57402:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0x1ull);
    goto L_1b5740b;
L_1b5740b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x2_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(4)+R(0)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(10) = (uint32_t)R(10); }
    R(1) = (R(10)+R(10)*2);
    x13_ = XLD((R(8)+R(1)*4), 4);
    x14_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x3_ = x13_;
    x15_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x1_ = x15_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x13_, x2_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x14_, x1_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x1_ = x15_;
    x2_ = x14_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1b574bf; }
    goto L_1b574ac;
L_1b574ac:
    x_DIVSS(&x4_, x0_);
    x_MULSS(&x13_, x4_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x15_, x4_);
    goto L_1b574bf;
L_1b574bf:
    x4_ = XLD((R(2)), 4);
    x9_ = x15_;
    x12_ = XLDS(0x1f6da9cull, 4);
    x0_ = x14_;
    x3_ = XLD((R(2)+0x4ull), 4);
    x10_ = x13_;
    x5_ = XLD((R(8)+0x34ull), 4);
    x11_ = x14_;
    x_MULSS(&x0_, x7_);
    x2_ = x13_;
    ST32((R(9)+0x154ull), 0x3f000000ull);
    x_MULSS(&x2_, x6_);
    x1_ = x15_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x9_, x8_);
    x_MULSS(&x10_, x7_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x11_, x6_);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x10_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x11_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(8)+0x38ull), 4);
    x_MULSS(&x2_, x12_);
    XST((R(9)+0x158ull), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x2_, x6_);
    x6_ = XLD((R(8)+0x30ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x2_, x12_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    XST((R(9)+0x15cull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x8_, x5_);
    x0_ = x4_;
    x4_ = x14_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ANDPS(&x8_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(8)+0x10ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x6_);
    x1_ = x15_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x8_, x3_);
    XST((R(9)+0x160ull), x8_, 4);
    x_MULSS(&x4_, x5_);
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x4_, x2_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x3_, x7_);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x4_, x3_);
    x3_ = x10_;
    x_MULSS(&x3_, XLD((R(8)+0x1cull), 4));
    XST((R(9)+0x164ull), x4_, 4);
    x4_ = x10_;
    x_MULSS(&x4_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, x5_);
    x5_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x2_, x6_);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x2cull), 4));
    x_ANDPS(&x2_, x6_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, x7_);
    x_ANDPS(&x3_, x6_);
    x_ADDSS(&x4_, x3_);
    x3_ = XLD((R(2)), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0x24ull), 4));
    XST((R(9)+0x168ull), x4_, 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(8)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x8_);
    XST((R(9)+0x150ull), x2_, 4);
    XST((R(9)+0x50ull), x3_, 4);
    XST((R(9)+0x54ull), x14_, 4);
    XST((R(9)+0x58ull), x11_, 4);
    XST((R(9)+0x60ull), x4_, 4);
    XST((R(9)+0x64ull), x15_, 4);
    XST((R(9)+0x68ull), x9_, 4);
    XST((R(9)+0x70ull), x5_, 4);
    XST((R(9)+0x74ull), x13_, 4);
    XST((R(9)+0x78ull), x10_, 4);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ANDPS(&x4_, x6_);
    x2_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x4_, x0_);
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    x1_ = x2_;
    x_ANDPS(&x5_, x6_);
    x_ANDPS(&x3_, x6_);
    x_ADDSS(&x5_, x0_);
    x_ANDPS(&x13_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ANDPS(&x14_, x6_);
    x_ADDSS(&x13_, x0_);
    x_ANDPS(&x15_, x6_);
    x_ADDSS(&x14_, x0_);
    x_ANDPS(&x9_, x6_);
    x_ADDSS(&x15_, x0_);
    x_ANDPS(&x10_, x6_);
    x_ADDSS(&x9_, x0_);
    x_ANDPS(&x11_, x6_);
    XST((R(9)+0x80ull), x3_, 4);
    x_ADDSS(&x10_, x0_);
    XST((R(9)+0x16cull), x3_, 4);
    x_ADDSS(&x11_, x0_);
    XST((R(9)+0x90ull), x4_, 4);
    x0_ = x2_;
    XST((R(9)+0x170ull), x4_, 4);
    x6_ = x2_;
    XST((R(9)+0xa0ull), x5_, 4);
    x4_ = x2_;
    XST((R(9)+0x174ull), x5_, 4);
    x5_ = x2_;
    XST((R(9)+0xa4ull), x13_, 4);
    XST((R(9)+0x178ull), x13_, 4);
    XST((R(9)+0x84ull), x14_, 4);
    XST((R(9)+0x17cull), x14_, 4);
    XST((R(9)+0x94ull), x15_, 4);
    XST((R(9)+0x180ull), x15_, 4);
    XST((R(9)+0x98ull), x9_, 4);
    XST((R(9)+0x184ull), x9_, 4);
    XST((R(9)+0xa8ull), x10_, 4);
    XST((R(9)+0x188ull), x10_, 4);
    XST((R(9)+0x88ull), x11_, 4);
    XST((R(9)+0x18cull), x11_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x108ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x10cull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x104ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x154ull), 4));
    x_MULSS(&x6_, XLD((R(9)+0x158ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x15cull), 4));
    x_ADDSS(&x5_, XLD((R(9)+0x160ull), 4));
    x_ADDSS(&x6_, XLD((R(9)+0x164ull), 4));
    x_ADDSS(&x4_, XLD((R(9)+0x168ull), 4));
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x1_, x12_);
    x3_ = x6_;
    x_ADDSS(&x0_, XLD((R(9)+0xf0ull), 4));
    x_ADDSS(&x2_, XLD((R(9)+0xf4ull), 4));
    x_ADDSS(&x1_, XLD((R(9)+0xecull), 4));
    ST32((R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    XST((R(9)+0x24ull), x0_, 4);
    x0_ = x5_;
    XST((R(9)+0x28ull), x2_, 4);
    x2_ = x6_;
    XST((R(9)+0x20ull), x1_, 4);
    x1_ = x4_;
    XST((R(9)+0x40ull), x5_, 4);
    XST((R(9)+0x44ull), x6_, 4);
    XST((R(9)+0x48ull), x4_, 4);
    ST32((R(9)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(9)+0x16cull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x178ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x184ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    XST((R(9)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(9)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x170ull), 4));
    x13_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xb8ull);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x3_, x0_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0x188ull), 4));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x3_, x1_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    XST((R(9)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(9)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(9)+0x38ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b57a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b57a80:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(1) = LD64((R(1)+0xb0ull));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(8));
    ST64((R(0)+0x10ull), R(3));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b57ac0; }
    goto L_1b57aac;
L_1b57aac:
    R(9) = (R(7)+R(7)*2);
    R(11) = (uint32_t)(LD32((R(1)+R(9)*4)));
    R(3) = (uint32_t)(LD32((R(1)+R(9)*4+0x4ull)));
    R(9) = (uint32_t)(LD32((R(1)+R(9)*4+0x8ull)));
    goto L_1b57adb;
L_1b57ac0:
    R(0) = LD64((R(10)+0xb8ull));
    R(1) = (R(7)+R(7)*2);
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(3) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b57adb;
L_1b57adb:
    R(1) = LD64((R(10)+0xc0ull));
    x0_ = XLD((R(10)+0x104ull), 4);
    x1_ = XLD((R(10)+0x10cull), 4);
    x4_ = XLD((R(10)+0x108ull), 4);
    x2_ = XLD((R(10)+0x108ull), 4);
    x3_ = XLD((R(10)+0x108ull), 4);
    x7_ = XLD((R(10)+0x110ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_MULSS(&x2_, XLD((R(1)+R(2)*4+0x4ull), 4));
    R(3) = LDS64((R(4)+0x118ull));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x0_, XLD((R(1)+R(8)*4), 4));
    x_MULSS(&x1_, XLD((R(1)+R(8)*4+0x8ull), 4));
    R(9) = (R(0)+R(0)*2);
    x_MULSS(&x4_, XLD((R(1)+R(8)*4+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(1)+R(9)*4+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(1)+R(2)*4), 4);
    x_MULSS(&x0_, XLD((R(10)+0x104ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(10)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(1)+R(2)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(9)*4), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+0x10cull), 4);
    x_MULSS(&x1_, XLD((R(1)+R(9)*4+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(10)+0x150ull), 4));
    x_MINSS(&x4_, x2_);
    x_ADDSS(&x3_, x1_);
    x_MINSS(&x4_, x3_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b57bc9; }
    goto L_1b57bc2;
L_1b57bc2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b58978;
L_1b57bc9:
    x3_ = XLD((R(1)+R(2)*4), 16);
    x4_ = XLD((R(10)+0x19cull), 16);
    x0_ = XLD((R(10)+0x190ull), 16);
    x5_ = XLD((R(10)+0x1a8ull), 16);
    XSTS((R(4)+0xf0ull), x6_, 16);
    x2_ = x3_;
    x6_ = XLD((R(10)+0x1b4ull), 16);
    x_SHUFPS(&x2_, x3_, 0);
    x1_ = x3_;
    x_MULPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x11_, 16);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x3_, x5_);
    x1_ = XLD((R(1)+R(8)*4), 16);
    XSTS((R(4)+0x90ull), x12_, 16);
    x12_ = x7_;
    x_MULSS(&x12_, XLD((R(10)+0x1d4ull), 4));
    x_ADDPS(&x2_, x3_);
    x3_ = x0_;
    XSTS((R(4)+0x80ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = x7_;
    x_MULSS(&x14_, XLD((R(10)+0x1d0ull), 4));
    x_ADDPS(&x2_, x6_);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)), x12_, 4);
    XSTS((R(4)+0x128ull), x14_, 4);
    XSTS((R(4)+0x30ull), x2_, 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(1)+R(9)*4), 16);
    x13_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x13_, x1_, 0);
    x_ADDPS(&x2_, x6_);
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x13_, x3_);
    XSTS((R(4)+0x3cull), x2_, 16);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x34ull), 4));
    x8_ = XLDS((R(4)+0x3cull), 4);
    x_ADDPS(&x13_, x0_);
    x_SUBSS(&x8_, XLDS((R(4)+0x30ull), 4));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x44ull), 4);
    x11_ = x2_;
    x_SUBSS(&x5_, XLDS((R(4)+0x38ull), 4));
    x_ADDPS(&x13_, x1_);
    x_ADDPS(&x13_, x6_);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(10)+0x1ccull), 4));
    x0_ = x13_;
    XSTS((R(4)+0x110ull), x6_, 4);
    x_SHUFPS(&x0_, x13_, 170);
    x15_ = x13_;
    x1_ = x0_;
    x_SHUFPS(&x15_, x13_, 85);
    x_SUBSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x4_ = x13_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x_SUBSS(&x4_, XLDS((R(4)+0x30ull), 4));
    x3_ = x15_;
    XSTS((R(4)+0x10ull), x15_, 16);
    x_SUBSS(&x3_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x11_, x1_);
    x0_ = x5_;
    XSTS((R(4)+0x48ull), x13_, 16);
    { uint64_t a_ = LD32((R(10)+0x118ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x7_, x7_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x8_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x8_, x2_);
    x_SUBSS(&x5_, x0_);
    if (CC_E(&F)) { goto L_1b57dbd; }
    goto L_1b57d93;
L_1b57d93:
    x2_ = x5_;
    x0_ = x11_;
    x_MULSS(&x2_, x14_);
    x1_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b5893e; }
    goto L_1b57dbd;
L_1b57dbd:
    x0_ = x11_;
    XSTS((R(4)+0xc0ull), x9_, 16);
    x_MULSS(&x0_, XLDS((R(4)+0x30ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(4)+0x40ull), 4));
    x6_ = x11_;
    x9_ = XLDS(0x1f6e28cull, 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x34ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, x15_);
    x15_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x4_, x0_);
    x0_ = x11_;
    XSTS((R(4)+0xb0ull), x10_, 16);
    x_MULSS(&x0_, XLDS((R(4)+0x3cull), 4));
    x10_ = XLDS(0x1f6e0e4ull, 4);
    x_ADDSS(&x4_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x13_);
    x13_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x3_, x1_);
    x_ANDPS(&x6_, x13_);
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, XLD((R(10)+0x1c0ull), 4));
    x0_ = x5_;
    x_ANDPS(&x0_, x13_);
    x_MULSS(&x0_, XLD((R(10)+0x1c4ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_ANDPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(10)+0x1c8ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MINSS(&x3_, x4_);
    x_MAXSS(&x0_, x4_);
    x_ADDSS(&x6_, x1_);
    x_MINSS(&x3_, x2_);
    x_MAXSS(&x0_, x2_);
    x1_ = x6_;
    x_XORPS(&x1_, x15_);
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    XSTS((R(4)+0x4ull), x1_, 4);
    if (CC_A(&F)) { goto L_1b57ed0; }
    goto L_1b57ec7;
L_1b57ec7:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b57ed0; }
    goto L_1b57ecc;
L_1b57ecc:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b57ed2;
L_1b57ed0:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b57ed2;
L_1b57ed2:
    x4_ = XLDS((R(4)+0x110ull), 4);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x5_, x14_);
    x14_ = XLDS(0x1f6d8a4ull, 4);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x5_, x11_);
    x_ADDSS(&x5_, x8_);
    x0_ = x5_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b58156; }
    goto L_1b57f16;
L_1b57f16:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b581a0; }
    goto L_1b57f21;
L_1b57f21:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b57f23;
L_1b57f23:
    x7_ = XLDS((R(4)+0x110ull), 4);
    goto L_1b57f2c;
L_1b57f2c:
    x6_ = XLDS((R(4)+0x48ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 4);
    goto L_1b57f38;
L_1b57f38:
    x5_ = XLDS((R(4)+0x10ull), 16);
    goto L_1b57f3d;
L_1b57f3d:
    x8_ = XLDS((R(4)+0x20ull), 16);
    goto L_1b57f43;
L_1b57f43:
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5893e; }
    goto L_1b57f5d;
L_1b57f5d:
    x_MULSS(&x7_, XLD((R(10)+0x110ull), 4));
    x_DIVSS(&x3_, x7_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(10)+0x1e8ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x1e4ull), 4));
    x_MULSS(&x3_, XLD((R(10)+0x1ecull), 4));
    XST((R(10)+0x1dcull), x0_, 4);
    XST((R(10)+0x1d8ull), x1_, 4);
    XST((R(10)+0x1e0ull), x3_, 4);
    XST((R(10)+0x110ull), x7_, 4);
    ST32((R(10)+0x114ull), (uint64_t)(uint32_t)R(7));
    XST((R(10)+0x120ull), x11_, 4);
    x0_ = XLDS((R(4)+0x34ull), 16);
    XST((R(10)+0x124ull), x0_, 16);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(10)+0x134ull), x0_, 4);
    XST((R(10)+0x138ull), x6_, 4);
    XST((R(10)+0x13cull), x5_, 4);
    XST((R(10)+0x140ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b5814f; }
    goto L_1b57fff;
L_1b57fff:
    x0_ = XLDS(0x1f6da9cull, 4);
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(10)+0x154ull), 4));
    x6_ = x7_;
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    x_MULSS(&x6_, XLD((R(10)+0x158ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(10)+0x15cull), 4));
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(10)+0x104ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(10)+0x108ull), 4));
    x_ADDSS(&x6_, XLD((R(10)+0x164ull), 4));
    x_ADDSS(&x5_, XLD((R(10)+0x160ull), 4));
    x_ADDSS(&x4_, XLD((R(10)+0x168ull), 4));
    x_MULSS(&x7_, XLD((R(10)+0x10cull), 4));
    x_MULSS(&x2_, x0_);
    x3_ = x6_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(10)+0xecull), 4));
    x_ADDSS(&x1_, XLD((R(10)+0xf0ull), 4));
    x_ADDSS(&x7_, XLD((R(10)+0xf4ull), 4));
    ST32((R(10)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    XST((R(10)+0x20ull), x2_, 4);
    x2_ = x6_;
    XST((R(10)+0x24ull), x1_, 4);
    x1_ = x4_;
    XST((R(10)+0x28ull), x7_, 4);
    XST((R(10)+0x44ull), x6_, 4);
    XST((R(10)+0x40ull), x5_, 4);
    XST((R(10)+0x48ull), x4_, 4);
    ST32((R(10)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(10)+0x16cull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x184ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x178ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    XST((R(10)+0x30ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(10)+0x17cull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x170ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x188ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(10)+0x34ull), x3_, 4);
    x_MULSS(&x6_, XLD((R(10)+0x180ull), 4));
    x_MULSS(&x5_, XLD((R(10)+0x174ull), 4));
    x_MULSS(&x4_, XLD((R(10)+0x18cull), 4));
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    XST((R(10)+0x38ull), x6_, 4);
    goto L_1b5814f;
L_1b5814f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b58940;
L_1b58156:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x5_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, XLDS((R(4)+0x4ull), 4));
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5817eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f21; }
    goto L_1b58184;
L_1b58184:
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b58188ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f21; }
    goto L_1b5818e;
L_1b5818e:
    x_MINSS(&x1_, x10_);
    x_MAXSS(&x2_, x9_);
    x10_ = x1_;
    x9_ = x2_;
    goto L_1b581a0;
L_1b581a0:
    x1_ = XLDS((R(4)+0x3cull), 4);
    x11_ = XLDS((R(4)+0x30ull), 4);
    x0_ = x1_;
    x6_ = XLDS((R(4)+0x48ull), 16);
    x5_ = XLD((R(10)+0x1c0ull), 4);
    x_MAXSS(&x0_, x11_);
    x2_ = XLD((R(10)+0x1d8ull), 4);
    x_MINSS(&x1_, x11_);
    x3_ = x5_;
    x_XORPS(&x3_, x15_);
    x_MAXSS(&x0_, x6_);
    x_MINSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x5_, x1_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b581f6; }
    goto L_1b581ed;
L_1b581ed:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b581f6; }
    goto L_1b581f2;
L_1b581f2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b581f8;
L_1b581f6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b581f8;
L_1b581f8:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x0_ = x4_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b5822b; }
    goto L_1b5820c;
L_1b5820c:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58263; }
    goto L_1b58213;
L_1b58213:
    x7_ = XLDS((R(4)+0x110ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6db88ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b58226ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f38;
L_1b5822b:
    x_XORPS(&x2_, x15_);
    x0_ = x2_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    x_MAXSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b58249ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58213; }
    goto L_1b5824b;
L_1b5824b:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5824full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58213; }
    goto L_1b58251;
L_1b58251:
    x_MINSS(&x2_, x10_);
    x_MAXSS(&x1_, x9_);
    x10_ = x2_;
    x9_ = x1_;
    goto L_1b58263;
L_1b58263:
    x1_ = XLDS((R(4)+0x40ull), 4);
    x5_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x1_;
    x4_ = XLD((R(10)+0x1c4ull), 4);
    x_MAXSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_MINSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x2_ = XLD((R(10)+0x1dcull), 4);
    x3_ = x4_;
    x_XORPS(&x3_, x15_);
    x_MAXSS(&x0_, x5_);
    x_MINSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b582b4; }
    goto L_1b582ab;
L_1b582ab:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b582b4; }
    goto L_1b582b0;
L_1b582b0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b582b6;
L_1b582b4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b582b6;
L_1b582b6:
    x0_ = XLDS((R(4)+0x128ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b582eb; }
    goto L_1b582cc;
L_1b582cc:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58323; }
    goto L_1b582d3;
L_1b582d3:
    x7_ = XLDS((R(4)+0x110ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6db88ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b582e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f3d;
L_1b582eb:
    x_XORPS(&x2_, x15_);
    x0_ = x2_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    x_MAXSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b58309ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b582d3; }
    goto L_1b5830b;
L_1b5830b:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5830full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b582d3; }
    goto L_1b58311;
L_1b58311:
    x_MINSS(&x2_, x10_);
    x_MAXSS(&x1_, x9_);
    x10_ = x2_;
    x9_ = x1_;
    goto L_1b58323;
L_1b58323:
    x1_ = XLDS((R(4)+0x44ull), 4);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x1_;
    x4_ = XLD((R(10)+0x1c8ull), 4);
    x_MAXSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_MINSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x2_ = XLD((R(10)+0x1e0ull), 4);
    x3_ = x4_;
    x_XORPS(&x3_, x15_);
    x_MAXSS(&x0_, x8_);
    x_MINSS(&x1_, x8_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x4_, x1_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b58377; }
    goto L_1b5836e;
L_1b5836e:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b58377; }
    goto L_1b58373;
L_1b58373:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b58379;
L_1b58377:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b58379;
L_1b58379:
    x0_ = x12_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b583a9; }
    goto L_1b5838a;
L_1b5838a:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b583e1; }
    goto L_1b58391;
L_1b58391:
    x7_ = XLDS((R(4)+0x110ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6db88ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b583a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f43;
L_1b583a9:
    x_XORPS(&x2_, x15_);
    x0_ = x2_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    x_MAXSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b583c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58391; }
    goto L_1b583c9;
L_1b583c9:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b583cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58391; }
    goto L_1b583cf;
L_1b583cf:
    x_MINSS(&x2_, x10_);
    x_MAXSS(&x1_, x9_);
    x10_ = x2_;
    x9_ = x1_;
    goto L_1b583e1;
L_1b583e1:
    x12_ = XLDS((R(4)+0x10ull), 16);
    R(9) = (R(4)+0x38ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b583f0;
L_1b583f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    x5_ = XLD((R(4)+R(1)*4+0x38ull), 4);
    x6_ = XLD((R(4)+R(1)*4+0x34ull), 4);
    x_SUBSS(&x6_, XLD((R(9)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x5_, XLD((R(9)), 4));
    x11_ = XLD((R(4)+R(1)*4+0x30ull), 4);
    x_SUBSS(&x11_, XLD((R(9)+0xfffffffffffffff8ull), 4));
    x0_ = x6_;
    x8_ = x5_;
    x_MULSS(&x0_, x6_);
    x_XORPS(&x8_, x15_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1b585ca; }
    goto L_1b5844d;
L_1b5844d:
    x0_ = XLDS((R(4)+0x30ull), 4);
    x3_ = x8_;
    x_MULSS(&x3_, XLDS((R(4)+0x40ull), 4));
    x4_ = x8_;
    x_MULSS(&x4_, XLDS((R(4)+0x34ull), 4));
    x12_ = x8_;
    x_MULSS(&x0_, x7_);
    x_ANDPS(&x12_, x13_);
    x_MULSS(&x12_, XLD((R(10)+0x1c4ull), 4));
    x1_ = x6_;
    x_ADDSS(&x4_, x0_);
    x_ANDPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(10)+0x1c8ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLDS((R(4)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+0x1c0ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x0_);
    x0_ = x3_;
    x_MAXSS(&x0_, x4_);
    x_MINSS(&x3_, x4_);
    x_ADDSS(&x12_, x1_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x3_, x2_);
    x1_ = x12_;
    x_XORPS(&x1_, x15_);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x12_, x3_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    XSTS((R(4)+0x4ull), x1_, 4);
    if (CC_A(&F)) { goto L_1b5852d; }
    goto L_1b58523;
L_1b58523:
    rt_ucomi(&F, x12_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b5852d; }
    goto L_1b58529;
L_1b58529:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b5852f;
L_1b5852d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b5852f;
L_1b5852f:
    x_MULSS(&x8_, XLDS((R(4)+0x128ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x4_ = XLDS((R(4)+0x110ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x8_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b58580; }
    goto L_1b5856c;
L_1b5856c:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b585c4; }
    goto L_1b58573;
L_1b58573:
    x3_ = XLDS(0x1f6db88ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5857bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f23;
L_1b58580:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x8_);
    x0_ = x1_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, XLDS((R(4)+0x4ull), 4));
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b585aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b585ac;
L_1b585ac:
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b585b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b585b2;
L_1b585b2:
    x_MINSS(&x1_, x10_);
    x_MAXSS(&x2_, x9_);
    x10_ = x1_;
    x9_ = x2_;
    goto L_1b585c4;
L_1b585c4:
    x12_ = XLDS((R(4)+0x10ull), 16);
    goto L_1b585ca;
L_1b585ca:
    x8_ = x11_;
    x0_ = x5_;
    x_XORPS(&x8_, x15_);
    x_MULSS(&x0_, x5_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1b58766; }
    goto L_1b585f0;
L_1b585f0:
    x0_ = XLDS((R(4)+0x34ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(4)+0x3cull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x30ull), 4));
    x12_ = x5_;
    x_MULSS(&x0_, x7_);
    x_ANDPS(&x12_, x13_);
    x_MULSS(&x12_, XLD((R(10)+0x1c0ull), 4));
    x1_ = x8_;
    x_ADDSS(&x4_, x0_);
    x_ANDPS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(10)+0x1c8ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x48ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+0x1c4ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x0_);
    x0_ = x3_;
    x_MAXSS(&x0_, x4_);
    x_MINSS(&x3_, x4_);
    x_ADDSS(&x12_, x1_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x3_, x2_);
    x1_ = x12_;
    x_XORPS(&x1_, x15_);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x12_, x3_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    XSTS((R(4)+0x4ull), x1_, 4);
    if (CC_A(&F)) { goto L_1b586d1; }
    goto L_1b586c7;
L_1b586c7:
    rt_ucomi(&F, x12_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b586d1; }
    goto L_1b586cd;
L_1b586cd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b586d3;
L_1b586d1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b586d3;
L_1b586d3:
    x_MULSS(&x5_, XLDS((R(4)+0x110ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_MULSS(&x8_, XLDS((R(4)), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x8_);
    x0_ = x5_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b58715; }
    goto L_1b58708;
L_1b58708:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5870dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b58713;
L_1b58713:
    goto L_1b58760;
L_1b58715:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x5_);
    x0_ = x1_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, XLDS((R(4)+0x4ull), 4));
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5873eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b58744;
L_1b58744:
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b58748ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b5874e;
L_1b5874e:
    x_MINSS(&x1_, x10_);
    x_MAXSS(&x2_, x9_);
    x10_ = x1_;
    x9_ = x2_;
    goto L_1b58760;
L_1b58760:
    x12_ = XLDS((R(4)+0x10ull), 16);
    goto L_1b58766;
L_1b58766:
    x_XORPS(&x6_, x15_);
    x1_ = x11_;
    x0_ = x6_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1b588f3; }
    goto L_1b58788;
L_1b58788:
    x3_ = XLDS((R(4)+0x3cull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x5_ = x6_;
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_ANDPS(&x5_, x13_);
    x_MULSS(&x5_, XLD((R(10)+0x1c0ull), 4));
    x4_ = XLDS((R(4)+0x30ull), 4);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x13_);
    x_MULSS(&x0_, XLD((R(10)+0x1c4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(10)+0x1c8ull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MAXSS(&x0_, x4_);
    x_MINSS(&x3_, x4_);
    x8_ = x5_;
    x_MAXSS(&x0_, x2_);
    x_XORPS(&x8_, x15_);
    x_MINSS(&x3_, x2_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x5_, x3_);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b58862; }
    goto L_1b58859;
L_1b58859:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b58862; }
    goto L_1b5885e;
L_1b5885e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b58864;
L_1b58862:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b58864;
L_1b58864:
    x2_ = XLDS((R(4)+0x110ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x0_ = XLDS((R(4)), 4);
    x_MULSS(&x11_, XLDS((R(4)+0x128ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x2_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1b588aa; }
    goto L_1b5889d;
L_1b5889d:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b588a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b588a8;
L_1b588a8:
    goto L_1b588f3;
L_1b588aa:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x8_);
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b588d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b588d7;
L_1b588d7:
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b588dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b58573; }
    goto L_1b588e1;
L_1b588e1:
    x_MINSS(&x1_, x10_);
    x_MAXSS(&x2_, x9_);
    x10_ = x1_;
    x9_ = x2_;
    goto L_1b588f3;
L_1b588f3:
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b588feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b583f0; }
    goto L_1b58904;
L_1b58904:
    x3_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b58910ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f23; }
    goto L_1b58916;
L_1b58916:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5891aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f23; }
    goto L_1b58920;
L_1b58920:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b58930; }
    goto L_1b58926;
L_1b58926:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b58934; }
    goto L_1b5892b;
L_1b5892b:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b5892bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f23;
L_1b58930:
    x7_ = x9_;
    goto L_1b58934;
L_1b58934:
    R(2) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b58939ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b57f2c;
L_1b5893e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b58940;
L_1b58940:
    x15_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    goto L_1b58978;
L_1b58978:
    R(6) = LDS64((R(4)+0x120ull));
    x7_ = XLDS((R(4)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
