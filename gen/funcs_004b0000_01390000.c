#define LIFTED 1
#include "rt.h"
void F_12946c0(CPU* __restrict);
void F_136f620(CPU* __restrict);
void F_137b070(CPU* __restrict);
void F_138fc50(CPU* __restrict);
void F_13905c0(CPU* __restrict);
void F_1391540(CPU* __restrict);
void F_1392040(CPU* __restrict);
void F_1392fb0(CPU* __restrict);
void F_13932a0(CPU* __restrict);
void F_1393370(CPU* __restrict);
void F_1393500(CPU* __restrict);
void F_13935a0(CPU* __restrict);
void F_1393630(CPU* __restrict);
void F_13936c0(CPU* __restrict);
void F_1393830(CPU* __restrict);
void F_1393a20(CPU* __restrict);
void F_1393bd0(CPU* __restrict);
void F_1393be0(CPU* __restrict);
void F_1393bf0(CPU* __restrict);
void F_1393c30(CPU* __restrict);
void F_1393d20(CPU* __restrict);
void F_1393ed0(CPU* __restrict);
void F_1393f50(CPU* __restrict);
void F_1393f70(CPU* __restrict);
void F_1393f80(CPU* __restrict);
void F_1393f90(CPU* __restrict);
void F_1394020(CPU* __restrict);
void F_1394070(CPU* __restrict);
void F_1394140(CPU* __restrict);
void F_13941c0(CPU* __restrict);
void F_1394220(CPU* __restrict);
void F_1394290(CPU* __restrict);
void F_1394360(CPU* __restrict);
void F_1394480(CPU* __restrict);
void F_1394560(CPU* __restrict);
void F_13945a0(CPU* __restrict);
void F_1394680(CPU* __restrict);
void F_1394850(CPU* __restrict);
void F_13948c0(CPU* __restrict);
void F_1394960(CPU* __restrict);
void F_1394a40(CPU* __restrict);
void F_1394ab0(CPU* __restrict);
void F_1394b70(CPU* __restrict);
void F_1394be0(CPU* __restrict);
void F_1394e70(CPU* __restrict);
void F_1395780(CPU* __restrict);
void F_13957f0(CPU* __restrict);
void F_13958c0(CPU* __restrict);
void F_1395990(CPU* __restrict);
void F_1395b20(CPU* __restrict);
void F_1395cb0(CPU* __restrict);
void F_1395dc0(CPU* __restrict);
void F_1395ed0(CPU* __restrict);
void F_1395f20(CPU* __restrict);
void F_1395f90(CPU* __restrict);
void F_1396060(CPU* __restrict);
void F_1396130(CPU* __restrict);
void F_1396200(CPU* __restrict);
void F_1396330(CPU* __restrict);
void F_1396460(CPU* __restrict);
void F_13965d0(CPU* __restrict);
void F_1396640(CPU* __restrict);
void F_1396760(CPU* __restrict);
void F_1396910(CPU* __restrict);
void F_1396fd0(CPU* __restrict);
void F_1397870(CPU* __restrict);
void F_1397af0(CPU* __restrict);
void F_1397b80(CPU* __restrict);
void F_139bde0(CPU* __restrict);
void F_139c0d0(CPU* __restrict);
void F_139d1e0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6324(CPU* __restrict);
void F_1cc63e0(CPU* __restrict);
void F_1cc63e8(CPU* __restrict);
void F_1cc63f0(CPU* __restrict);
void F_1ccb90c(CPU* __restrict);
void F_1ccbc08(CPU* __restrict);
void F_1cd45d4(CPU* __restrict);
void F_1cd8a80(CPU* __restrict);
void F_1cd8ab8(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_7e46c0(CPU* __restrict);
void F_7f2400(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a760(CPU* __restrict);
void F_80d340(CPU* __restrict);
void F_80d400(CPU* __restrict);
void F_81da20(CPU* __restrict);
void F_81da30(CPU* __restrict);
void F_81daa0(CPU* __restrict);
void F_82e250(CPU* __restrict);
void F_8a0680(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_8e64e0(CPU* __restrict);
void F_bae070(CPU* __restrict);
void F_bb9170(CPU* __restrict);
void F_c20ec0(CPU* __restrict);
void F_c24010(CPU* __restrict);
void F_c2db00(CPU* __restrict);
void F_cbeec0(CPU* __restrict);
void F_ce1e00(CPU* __restrict);
void F_ce1e80(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_13905c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_13905c0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    R(14) = R(9);
    x5_ = XLD((R(1)), 4);
    R(7) = R(1);
    R(15) = (uint32_t)(LD8((R(5)+0x108ull)));
    R(12) = (uint32_t)(LD8((R(5)+0x110ull)));
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(6) = LD64((R(5)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD8((R(1)+0x4cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(5)+0xf8ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x13_ = XLD((R(1)+0x4ull), 4);
    x8_ = XLD((R(1)+0x8ull), 4);
    x1_ = x13_;
    x9_ = XLD((R(1)+0x1cull), 4);
    x12_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x1_, x9_);
    x14_ = XLD((R(1)+0x14ull), 4);
    x11_ = XLD((R(1)+0x20ull), 4);
    x10_ = XLD((R(1)+0x24ull), 4);
    x15_ = XLD((R(1)+0x2cull), 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x_ANDPS(&x1_, x7_);
    x0_ = XLD((R(1)+0x28ull), 4);
    XST((R(5)+0xd8ull), x0_, 4);
    x0_ = XLD((R(1)+0x30ull), 4);
    XST((R(5)+0xe8ull), x0_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(1)+0x38ull), 4);
    XST((R(5)+0xe0ull), x0_, 4);
    x0_ = XLD((R(1)+0x3cull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = x5_;
    x_SUBSS(&x0_, x8_);
    XST((R(5)+0xd0ull), x5_, 4);
    x_ANDPS(&x0_, x7_);
    XST((R(5)+0x108ull), x0_, 4);
    if (CC_E(&F)) { goto L_13909f6; }
    goto L_1390719;
L_1390719:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x2_ = XLDS(0x1f70010ull, 4);
    x3_ = x0_;
    x_SUBSS(&x3_, x1_);
    x_ANDPS(&x3_, x7_);
    x_XORPS(&x3_, x2_);
    if (CC_B(&F)) { goto L_139087f; }
    goto L_1390737;
L_1390737:
    XST((R(5)+0x108ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1390747; }
    goto L_1390744;
L_1390744:
    x_XORPS(&x3_, x2_);
    goto L_1390747;
L_1390747:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    x4_ = x5_;
    x_ADDSS(&x4_, x3_);
    if (CC_AE(&F)) { goto L_1390780; }
    goto L_1390753;
L_1390753:
    x1_ = XLD((R(5)+0xd8ull), 4);
    x2_ = x4_;
    x_SUBSS(&x2_, x5_);
    x0_ = x8_;
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x11_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x11_);
    x11_ = x2_;
    goto L_1390780;
L_1390780:
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x0_ = x1_;
    XST((R(5)+0xd0ull), x4_, 4);
    x_SUBSS(&x0_, x12_);
    x5_ = x1_;
    x_ADDSS(&x5_, x3_);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_13907ae; }
    goto L_13907a4;
L_13907a4:
    x2_ = XLD((R(5)+0xe0ull), 4);
    goto L_13907dd;
L_13907ae:
    x2_ = x5_;
    x0_ = x12_;
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(5)+0xe8ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xe0ull), 4));
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(5)+0xe0ull), 4));
    goto L_13907dd;
L_13907dd:
    x0_ = XLD((R(1)), 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    STS8((R(4)+0x50ull), 0x0ull);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(13));
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(1)+0x38ull), 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x1_ = XLD((R(1)+0x3cull), 4);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(12));
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0xe0ull), x2_, 4);
    XST((R(5)+0xffffffffffffffbcull), x5_, 4);
    XSTS((R(4)+0x64ull), x13_, 4);
    XSTS((R(4)+0x68ull), x4_, 4);
    XSTS((R(4)+0x6cull), x13_, 4);
    XSTS((R(4)+0x70ull), x5_, 4);
    XSTS((R(4)+0x74ull), x9_, 4);
    XSTS((R(4)+0x7cull), x9_, 4);
    XST((R(5)+0xffffffffffffff84ull), x10_, 4);
    XST((R(5)+0xffffffffffffff88ull), x11_, 4);
    XST((R(5)+0xffffffffffffff8cull), x10_, 4);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    STS8((R(4)+0x38ull), 0x0ull);
    goto L_13909b6;
L_139087f:
    XST((R(5)+0x108ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139088f; }
    goto L_139088c;
L_139088c:
    x_XORPS(&x3_, x2_);
    goto L_139088f;
L_139088f:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x4_ = x13_;
    x_ADDSS(&x4_, x3_);
    if (CC_AE(&F)) { goto L_13908c8; }
    goto L_139089c;
L_139089c:
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x2_ = x4_;
    x_SUBSS(&x2_, x13_);
    x0_ = x9_;
    x_SUBSS(&x0_, x13_);
    x_SUBSS(&x1_, x10_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x10_);
    x10_ = x2_;
    goto L_13908c8;
L_13908c8:
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x13_ = x4_;
    x0_ = x1_;
    x5_ = x1_;
    x_SUBSS(&x0_, x14_);
    x_ADDSS(&x5_, x3_);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1390912; }
    goto L_13908e8;
L_13908e8:
    x2_ = x5_;
    x0_ = x14_;
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SUBSS(&x1_, x15_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x15_);
    x15_ = x2_;
    goto L_1390912;
L_1390912:
    x1_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(5)+0xd0ull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(1)+0x24ull), 4);
    STS8((R(4)+0x50ull), 0x0ull);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(1)), 4);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(13));
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x1_ = XLD((R(5)+0xd8ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(1)+0x28ull), 4);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(15));
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x5_, 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    XSTS((R(4)+0x70ull), x8_, 4);
    XSTS((R(4)+0x78ull), x8_, 4);
    XSTS((R(4)+0x7cull), x5_, 4);
    XST((R(5)+0xffffffffffffff80ull), x11_, 4);
    XST((R(5)+0xffffffffffffff84ull), x10_, 4);
    XST((R(5)+0xffffffffffffff88ull), x11_, 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    XST((R(5)+0xffffffffffffff9cull), x15_, 4);
    STS8((R(4)+0x38ull), 0x1ull);
    goto L_13909b6;
L_13909b6:
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    x0_ = XLD((R(5)+0xf0ull), 4);
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(3));
    XSTS((R(4)+0x20ull), x0_, 4);
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    ST8((R(5)+0xffffffffffffffacull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x13909eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138fc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xd0ull), 4);
    goto L_13909f6;
L_13909f6:
    x3_ = XLDS(0x1f6e20cull, 4);
    x0_ = XLDS(0x1f6de40ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1390a10; }
    goto L_1390a0b;
L_1390a0b:
    x4_ = x0_;
    goto L_1390a13;
L_1390a10:
    x4_ = x3_;
    goto L_1390a13;
L_1390a13:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1390a1b; }
    goto L_1390a18;
L_1390a18:
    x3_ = x0_;
    goto L_1390a1b;
L_1390a1b:
    x0_ = x8_;
    x1_ = x8_;
    x_SUBSS(&x0_, x5_);
    x_ADDSS(&x1_, x4_);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(5)+0x110ull), x1_, 4);
    if (CC_AE(&F)) { goto L_1390a6f; }
    goto L_1390a3b;
L_1390a3b:
    x2_ = x1_;
    x0_ = x5_;
    x_SUBSS(&x2_, x8_);
    x1_ = x11_;
    x_SUBSS(&x1_, XLD((R(5)+0xd8ull), 4));
    x_SUBSS(&x0_, x8_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(5)+0xd8ull), 4));
    XST((R(5)+0xd8ull), x2_, 4);
    goto L_1390a6f;
L_1390a6f:
    x1_ = x12_;
    x0_ = x12_;
    x_ADDSS(&x1_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(5)+0x100ull), x1_, 4);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1390acc; }
    goto L_1390a94;
L_1390a94:
    x2_ = x1_;
    x0_ = x4_;
    x1_ = XLD((R(5)+0xe0ull), 4);
    x_SUBSS(&x2_, x12_);
    x_SUBSS(&x1_, XLD((R(5)+0xe8ull), 4));
    x_SUBSS(&x0_, x12_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(5)+0xe8ull), 4));
    XST((R(5)+0xe8ull), x2_, 4);
    goto L_1390acc;
L_1390acc:
    x12_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x0_ = x14_;
    x_SUBSS(&x0_, x12_);
    x1_ = x14_;
    x_ADDSS(&x1_, x3_);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(5)+0xf8ull), x1_, 4);
    if (CC_AE(&F)) { goto L_1390b1f; }
    goto L_1390af3;
L_1390af3:
    x2_ = x1_;
    x0_ = x12_;
    x_SUBSS(&x2_, x14_);
    x1_ = x15_;
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x0_, x14_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 4));
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    goto L_1390b1f;
L_1390b1f:
    x0_ = x9_;
    x1_ = x9_;
    x_SUBSS(&x0_, x13_);
    x_ADDSS(&x1_, x3_);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    if (CC_AE(&F)) { goto L_1390b69; }
    goto L_1390b3d;
L_1390b3d:
    x2_ = x1_;
    x0_ = x13_;
    x_SUBSS(&x2_, x9_);
    x1_ = x10_;
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    x_SUBSS(&x0_, x9_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    XST((R(5)+0xffffffffffffffb4ull), x2_, 4);
    goto L_1390b69;
L_1390b69:
    x0_ = XLDS(0x1f6d91cull, 4);
    x_XORPS(&x7_, x7_);
    x2_ = XLD((R(5)+0x108ull), 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1390b96; }
    goto L_1390b8e;
L_1390b8e:
    x3_ = x6_;
    x1_ = x6_;
    goto L_1390ba8;
L_1390b96:
    x1_ = x2_;
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x1_, XLDS(0x1f6de40ull, 4));
    x_DIVSS(&x1_, x2_);
    goto L_1390ba8;
L_1390ba8:
    x8_ = XLDS(0x1f6dfd4ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)), 4));
    x9_ = XLDS(0x1f6da9cull, 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(9) = R(8);
    x14_ = XLD((R(5)+0xf0ull), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x4ull), 4));
    ST32((R(5)+0xffffffffffffffc4ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffc8ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffccull), 0xc61c3f9aull);
    x_MULSS(&x1_, x8_);
    ST32((R(5)+0xffffffffffffffd4ull), 0x0ull);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x64ull), x13_, 4);
    x_ADDSS(&x1_, x9_);
    XSTS((R(4)+0x68ull), x14_, 4);
    XSTS((R(4)+0x70ull), x11_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    ST32((R(5)+0xffffffffffffffd8ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffffdcull), 0xc61c3f9aull);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS32((R(4)+0x78ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffff88ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff9cull), 0x0ull);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    memcpy(&x1_, &x3_, 4);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffff8cull), x1_, 16);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1390d46; }
    goto L_1390ce8;
L_1390ce8:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x78ull)));
    XST((R(9)+0x10ull), x11_, 4);
    XST((R(9)+0x14ull), x10_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x1_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_1390d59;
L_1390d46:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1390d53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1390d59;
L_1390d59:
    x0_ = XLD((R(5)+0x110ull), 4);
    x1_ = x6_;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(9) = R(8);
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XSTS((R(4)+0x60ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)), 4));
    XSTS((R(4)+0x64ull), x12_, 4);
    x12_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x68ull), x14_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x74ull), x15_, 4);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    x_MULSS(&x1_, x8_);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(15));
    XST((R(5)+0xffffffffffffff8cull), x12_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0xd8ull), 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x70ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1390ea8; }
    goto L_1390e4c;
L_1390e4c:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(9)+0x10ull), x1_, 4);
    XST((R(9)+0x14ull), x15_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x12_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_1390ebb;
L_1390ea8:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1390eb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1390ebb;
L_1390ebb:
    x0_ = XLD((R(5)+0xf0ull), 4);
    x1_ = x6_;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(9) = R(8);
    x15_ = XLD((R(5)+0x100ull), 4);
    x14_ = XLD((R(5)+0xf8ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XSTS((R(4)+0x68ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)), 4));
    XSTS((R(4)+0x60ull), x15_, 4);
    XSTS((R(4)+0x64ull), x14_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x4ull), 4));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(15));
    x_MULSS(&x1_, x8_);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    XST((R(5)+0xffffffffffffff8cull), x12_, 16);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0xe8ull), 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x70ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139101b; }
    goto L_1390fbf;
L_1390fbf:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(9)+0x10ull), x1_, 4);
    XST((R(9)+0x14ull), x2_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x12_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_139102e;
L_139101b:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1391028ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_139102e;
L_139102e:
    x0_ = XLD((R(5)+0xd0ull), 4);
    x1_ = x6_;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(9) = R(8);
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XSTS((R(4)+0x60ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)), 4));
    XSTS((R(4)+0x64ull), x13_, 4);
    x13_ = XLD((R(5)+0xf0ull), 4);
    XSTS((R(4)+0x68ull), x13_, 4);
    XSTS((R(4)+0x70ull), x11_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x74ull), x10_, 4);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    x_MULSS(&x1_, x8_);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffff8cull), x1_, 16);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139117d; }
    goto L_1391121;
L_1391121:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(9)+0x10ull), x11_, 4);
    XST((R(9)+0x14ull), x10_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x1_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_1391190;
L_139117d:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139118aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1391190;
L_1391190:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x6_;
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    R(9) = R(8);
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    x_MAXSS(&x0_, XLD((R(14)), 4));
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XSTS((R(4)+0x60ull), x15_, 4);
    XSTS((R(4)+0x64ull), x14_, 4);
    XSTS((R(4)+0x68ull), x13_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x74ull), x2_, 4);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    x_MULSS(&x1_, x8_);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(15));
    XST((R(5)+0xffffffffffffff8cull), x12_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0xe8ull), 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x70ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13912d7; }
    goto L_139127b;
L_139127b:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(9)+0x10ull), x1_, 4);
    XST((R(9)+0x14ull), x2_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x12_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_13912ea;
L_13912d7:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13912e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13912ea;
L_13912ea:
    x0_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x1_ = x6_;
    x_MAXSS(&x7_, XLD((R(14)+0xcull), 4));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(9) = R(8);
    x2_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)), 4));
    XSTS((R(4)+0x68ull), x13_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x4ull), 4));
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(15));
    XST((R(5)+0xffffffffffffff8cull), x12_, 16);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x6_, x7_);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x6dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x6_, x8_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0xe0ull), 4);
    STS8((R(4)+0x6eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x6_).f[0]);
    XSTS((R(4)+0x70ull), x1_, 4);
    STS8((R(4)+0x6full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1391433; }
    goto L_13913d7;
L_13913d7:
    x0_ = XLDS((R(4)+0x60ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(9)+0x10ull), x1_, 4);
    XST((R(9)+0x14ull), x2_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x12_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_1391446;
L_1391433:
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1391440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1391446;
L_1391446:
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1391451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139149a; }
    goto L_139145c;
L_139145c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1391465ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1391473ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1391482ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1391491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_13914d6;
L_139149a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x13914a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x13914b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x13914c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x13914cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_13914d6;
L_13914d6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13914deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(6))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(6)), r_);
    }
    R(11) = (R(4)+0x188ull);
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

void F_1391540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1391540:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffeb8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x98ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = x1_;
    x1_ = XLD((R(1)+0x94ull), 4);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x8_ = x1_;
    x_DIVSS(&x8_, XLD((R(1)+0x8cull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(13));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    x_DIVSS(&x1_, XLD((R(1)+0x90ull), 4));
    R(1) = (uint32_t)(LD32((R(1)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(15)+0xa4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_CVTDQ2PS(&x4_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x0_ = x4_;
    R(1) = (uint32_t)(LD32((R(15)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_MULSS(&x0_, x8_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(5)+0x160ull);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (R(5)+0x150ull);
    XST((R(5)+0x160ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x_CVTDQ2PS(&x6_, x6_);
    x9_ = XLD((R(0)), 4);
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    x_CVTDQ2PS(&x5_, x5_);
    x_CVTDQ2PS(&x2_, x2_);
    if (CC_BE(&F)) { goto L_1391668; }
    goto L_1391664;
L_1391664:
    x9_ = x3_;
    goto L_1391668;
L_1391668:
    x0_ = x6_;
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(13));
    x_MULSS(&x0_, x8_);
    R(0) = (R(5)+0x150ull);
    R(1) = (R(5)+0x160ull);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    XST((R(5)+0x160ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x13_ = XLD((R(0)), 4);
    rt_ucomi(&F, x13_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_13916a3; }
    goto L_139169f;
L_139169f:
    x13_ = x3_;
    goto L_13916a3;
L_13916a3:
    x0_ = x5_;
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(13));
    x_MULSS(&x0_, x1_);
    R(0) = (R(5)+0x150ull);
    R(1) = (R(5)+0x160ull);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    XST((R(5)+0x160ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x8_ = XLD((R(0)), 4);
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    XST((R(5)+0xffffffffffffffbcull), x8_, 4);
    if (CC_BE(&F)) { goto L_13916e4; }
    goto L_13916df;
L_13916df:
    XST((R(5)+0xffffffffffffffbcull), x3_, 4);
    goto L_13916e4;
L_13916e4:
    x0_ = x2_;
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(13));
    x_MULSS(&x0_, x1_);
    R(0) = (R(5)+0x150ull);
    R(1) = (R(5)+0x160ull);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    XST((R(5)+0x160ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_139171b; }
    goto L_1391718;
L_1391718:
    x3_ = x0_;
    goto L_139171b;
L_139171b:
    x0_ = XLD((R(15)+0xa8ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x1_ = x6_;
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(15)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1391752; }
    goto L_1391746;
L_1391746:
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    goto L_1391752;
L_1391752:
    x0_ = XLD((R(15)+0xcull), 4);
    x1_ = x2_;
    x_ADDSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1391770; }
    goto L_1391764;
L_1391764:
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x2_, x0_);
    goto L_1391770;
L_1391770:
    x7_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = x5_;
    x8_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x1_, x4_);
    R(0) = LD64((R(15)+0xbcull));
    x0_ = x2_;
    x_SUBSS(&x0_, x6_);
    STS16((R(4)+0x60ull), (uint64_t)(uint16_t)R(13));
    R(1) = R(0);
    STS8((R(4)+0x62ull), (uint64_t)(uint8_t)R(13));
    ST16((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint16_t)R(13));
    x_ANDPS(&x1_, x7_);
    ST16((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint16_t)R(13));
    ST8((R(5)+0xffffffffffffffbaull), (uint64_t)(uint8_t)R(13));
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    x0_ = x5_;
    x_SUBSS(&x0_, x6_);
    ST8((R(5)+0x150ull), CC_B(&F));
    x_ANDPS(&x0_, x7_);
    x7_ = XLD((R(15)+0x20ull), 16);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    x0_ = XLD((R(15)+0x40ull), 16);
    ST8((R(5)+0x168ull), CC_B(&F));
    x11_ = x7_;
    XST((R(5)+0xffffffffffffffc8ull), x0_, 16);
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    x1_ = XLD((R(15)), 16);
    ST8((R(5)+0x160ull), CC_B(&F));
    x_ADDSS(&x11_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x15_ = x1_;
    x_ADDSS(&x0_, x1_);
    x_SHUFPS(&x15_, x1_, 255);
    STS8((R(4)+0x63ull), CC_NE(&F));
    x10_ = x1_;
    R(14) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x_ADDSS(&x10_, x4_);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST8((R(5)+0xffffffffffffffb6ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(0);
    x8_ = x0_;
    XST((R(5)+0x20ull), x0_, 16);
    x_SUBSS(&x8_, x6_);
    { unsigned n_ = (unsigned)(0x28ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = x1_;
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_SHUFPS(&x0_, x1_, 85);
    x12_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_ADDSS(&x15_, x0_);
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(14));
    x0_ = x7_;
    ST8((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint8_t)R(1));
    x_SHUFPS(&x0_, x7_, 170);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x0_, x7_);
    ST8((R(5)+0xffffffffffffffbbull), (uint64_t)(uint8_t)R(0));
    XST((R(5)), x7_, 16);
    ST8((R(5)+0xffffffffffffffc2ull), 0x1ull);
    x6_ = x15_;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    x_SUBSS(&x6_, x5_);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 255);
    x9_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x_SUBSS(&x9_, x13_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_ADDSS(&x5_, x0_);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x60ull), x7_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    x13_ = x5_;
    XST((R(5)+0x30ull), x5_, 16);
    x_SUBSS(&x13_, x3_);
    x7_ = x0_;
    XST((R(5)+0x50ull), x1_, 16);
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffb4ull)));
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    R(6) = (uint32_t)(LD32((R(5)+0xffffffffffffffc0ull)));
    x_ADDSS(&x7_, XLD((R(5)+0xffffffffffffffbcull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_13919a9; }
    goto L_13918de;
L_13918de:
    { uint64_t a_ = LD32((R(15)+0x9cull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391a62; }
    goto L_13918eb;
L_13918eb:
    x0_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x2_, x4_);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(13));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(13));
    R(1) = (R(4)+0x64ull);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x68ull), x12_, 4);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x78ull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(5)), 16);
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    XSTS((R(4)+0x70ull), x12_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x7cull), x10_, 4);
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    XST((R(5)+0xffffffffffffff90ull), x13_, 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    XST((R(5)+0xffffffffffffff98ull), x5_, 4);
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x13919a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13905c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0x30ull), 16);
    goto L_13919a9;
L_13919a9:
    { uint64_t a_ = LD32((R(15)+0x9cull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391a62; }
    goto L_13919b6;
L_13919b6:
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(0) = (R(4)+0x60ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(13));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(13));
    R(1) = (R(4)+0x64ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(13));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XSTS((R(4)+0x68ull), x12_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    XSTS((R(4)+0x70ull), x12_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x7cull), x8_, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    XST((R(5)+0xffffffffffffff8cull), x11_, 4);
    XST((R(5)+0xffffffffffffff90ull), x13_, 4);
    XST((R(5)+0xffffffffffffff94ull), x11_, 4);
    XST((R(5)+0xffffffffffffff98ull), x5_, 4);
    XST((R(5)+0xffffffffffffff9cull), x9_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x1391a62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138fc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1391a62;
L_1391a62:
    { uint64_t a_ = LD32((R(15)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391b2c; }
    goto L_1391a6f;
L_1391a6f:
    { uint64_t a_ = LD32((R(15)+0x9cull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391b2c; }
    goto L_1391a7c;
L_1391a7c:
    x0_ = XLD((R(5)+0x20ull), 16);
    R(9) = (R(5)+0xffffffffffffffc8ull);
    x1_ = XLD((R(5)+0x30ull), 16);
    R(1) = (R(4)+0x64ull);
    R(0) = (uint32_t)(LD8((R(5)+0x150ull)));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(13));
    XSTS((R(4)+0x6cull), x0_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    STS8((R(4)+0x38ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x78ull), x0_, 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    STS64((R(4)+0x28ull), R(12));
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XSTS((R(4)+0x68ull), x12_, 4);
    XSTS((R(4)+0x70ull), x12_, 4);
    XSTS((R(4)+0x7cull), x8_, 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    XST((R(5)+0xffffffffffffff90ull), x13_, 4);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    XST((R(5)+0xffffffffffffff9cull), x9_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1391b2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13905c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1391b2c;
L_1391b2c:
    { uint64_t a_ = LD32((R(15)+0x98ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391be5; }
    goto L_1391b39;
L_1391b39:
    x0_ = XLD((R(5)+0x40ull), 16);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(13));
    R(0) = (R(4)+0x60ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(13));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(13));
    R(1) = (R(4)+0x64ull);
    STS8((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD((R(5)), 16);
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x64ull), x10_, 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    XSTS((R(4)+0x68ull), x12_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x78ull), x6_, 4);
    XST((R(5)+0xffffffffffffff80ull), x12_, 4);
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    XST((R(5)+0xffffffffffffff8cull), x11_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    XST((R(5)+0xffffffffffffff98ull), x7_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x1391be5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138fc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1391be5;
L_1391be5:
    STS8((R(4)+0x50ull), 0x1ull);
    R(0) = (R(4)+0x60ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(13));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(13));
    R(1) = (R(4)+0x64ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(13));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    XSTS((R(4)+0x7cull), x8_, 4);
    XST((R(5)+0xffffffffffffff80ull), x12_, 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    XST((R(5)+0xffffffffffffff8cull), x11_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    XST((R(5)+0xffffffffffffff94ull), x11_, 4);
    XST((R(5)+0xffffffffffffff98ull), x13_, 4);
    XST((R(5)+0xffffffffffffff9cull), x9_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x1391c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138fc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(15)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391d4e; }
    goto L_1391c9b;
L_1391c9b:
    x0_ = XLD((R(5)+0x20ull), 16);
    R(0) = (R(4)+0x60ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(13));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(13));
    R(1) = (R(4)+0x64ull);
    STS8((R(4)+0x40ull), 0x1ull);
    STS8((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x13_, 4);
    XST((R(5)+0xffffffffffffff98ull), x13_, 4);
    x13_ = x0_;
    STS64((R(4)+0x28ull), R(12));
    XST((R(5)+0xffffffffffffff9cull), x13_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    XSTS((R(4)+0x70ull), x12_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    XST((R(5)+0xffffffffffffff80ull), x6_, 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    XST((R(5)+0xffffffffffffff8cull), x9_, 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x1391d4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138fc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1391d53;
L_1391d4e:
    x13_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1391d53;
L_1391d53:
    x12_ = XLD((R(5)+0x10ull), 16);
    { uint64_t a_ = LD32((R(15)+0x98ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391e1a; }
    goto L_1391d65;
L_1391d65:
    { uint64_t a_ = LD32((R(15)+0xa4ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391ecf; }
    goto L_1391d72;
L_1391d72:
    x0_ = XLD((R(5)+0x40ull), 16);
    R(0) = (uint32_t)(LD8((R(5)+0x160ull)));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(1) = (R(4)+0x64ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(13));
    XSTS((R(4)+0x6cull), x0_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(5)), 16);
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x78ull), x15_, 4);
    XSTS((R(4)+0x7cull), x10_, 4);
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1391e1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13905c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1391e1a;
L_1391e1a:
    { uint64_t a_ = LD32((R(15)+0xa4ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391ecf; }
    goto L_1391e27;
L_1391e27:
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(13));
    R(0) = (R(4)+0x60ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(13));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(1) = (R(4)+0x64ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(13));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x74ull), x8_, 4);
    XSTS((R(4)+0x78ull), x15_, 4);
    XSTS((R(4)+0x7cull), x10_, 4);
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    XST((R(5)+0xffffffffffffff8cull), x9_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    XST((R(5)+0xffffffffffffff94ull), x9_, 4);
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(13));
    R(4) -= 8; STS64(R(4), 0x1391ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138fc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1391ecf;
L_1391ecf:
    { uint64_t a_ = LD32((R(15)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391f8f; }
    goto L_1391edc;
L_1391edc:
    { uint64_t a_ = LD32((R(15)+0xa4ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1391f8f; }
    goto L_1391ee9;
L_1391ee9:
    x0_ = XLD((R(5)+0x20ull), 16);
    R(9) = (R(5)+0xffffffffffffffc8ull);
    R(0) = (uint32_t)(LD8((R(5)+0x168ull)));
    R(1) = (R(4)+0x64ull);
    STS8((R(4)+0x40ull), 0x1ull);
    STS8((R(4)+0x38ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x78ull), x15_, 4);
    XSTS((R(4)+0x7cull), x8_, 4);
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    XST((R(5)+0xffffffffffffff8cull), x13_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    XST((R(5)+0xffffffffffffff94ull), x13_, 4);
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    XST((R(5)+0xffffffffffffff9cull), x9_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x12_, 4);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1391f8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13905c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1391f8f;
L_1391f8f:
    { uint64_t a_ = LD64((R(12)+0x10ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1391fe5; }
    goto L_1391f96;
L_1391f96:
    R(1) = R(13);
    goto L_1391fa0;
L_1391fa0:
    R(0) = LD64((R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    x0_ = XLD((R(15)+0x38ull), 4);
    x1_ = XLD((R(15)+0x3cull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(1)+R(0)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(15)+0x30ull), 4));
    x_ADDSS(&x1_, XLD((R(15)+0x34ull), 4));
    XST((R(1)+R(0)+0x10ull), x0_, 4);
    XST((R(1)+R(0)+0x14ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(0), b_ = LD64((R(12)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1391fe3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1391fa0; }
    goto L_1391fe5;
L_1391fe5:
    R(11) = (R(4)+0x210ull);
    R(3) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1392040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1392040:
    R(0) = R(4);
    XST((R(0)+0x10ull), x1_, 4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2b8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x98ull)));
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x1_ = XLD((R(10)+0xa8ull), 4);
    x0_ = XLD((R(10)+0x8ull), 4);
    x3_ = x1_;
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = x1_;
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x1_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(LD32((R(1)+0xa0ull)));
    R(1) = (uint32_t)(LD32((R(1)+0xa4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x9_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_CVTDQ2PS(&x9_, x9_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x13_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_MULSS(&x3_, x9_);
    R(1) = (uint32_t)(LD32((R(10)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_CVTDQ2PS(&x13_, x13_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x12_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_MULSS(&x10_, x13_);
    x2_ = x13_;
    x_CVTDQ2PS(&x12_, x12_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x8_ = t_; }
    x_ADDSS(&x2_, x9_);
    x_CVTDQ2PS(&x8_, x8_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x11_, x12_);
    if (CC_BE(&F)) { goto L_139215a; }
    goto L_139214d;
L_139214d:
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x10_, x0_);
    goto L_139215a;
L_139215a:
    x0_ = XLD((R(10)+0xcull), 4);
    x2_ = x8_;
    x_ADDSS(&x2_, x12_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_139217b; }
    goto L_139216e;
L_139216e:
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x1_, x0_);
    goto L_139217b;
L_139217b:
    x7_ = XLD((R(10)), 16);
    R(0) = LD64((R(10)+0xbcull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(10)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(0);
    x5_ = x7_;
    XST((R(5)+0xffffffffffffffe0ull), x7_, 4);
    x_ADDSS(&x5_, x3_);
    XST((R(5)), x7_, 4);
    ST8((R(5)+0x213ull), CC_NE(&F));
    XST((R(5)+0x20ull), x7_, 4);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x3_ = x7_;
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    ST8((R(5)+0x21aull), (uint64_t)(uint8_t)R(1));
    R(1) = R(0);
    x_SHUFPS(&x3_, x7_, 255);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x6_ = x7_;
    x_ADDSS(&x3_, x0_);
    x_SHUFPS(&x6_, x7_, 170);
    x_ADDSS(&x6_, x7_);
    { unsigned n_ = (unsigned)(0x28ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = x0_;
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x5_, 4);
    x1_ = x3_;
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    x_SUBSS(&x1_, x11_);
    XST((R(5)+0xfffffffffffffff4ull), x0_, 4);
    x4_ = x6_;
    XST((R(5)+0xfffffffffffffff8ull), x6_, 4);
    x_SUBSS(&x4_, x10_);
    XST((R(5)+0x4ull), x2_, 4);
    XST((R(5)+0xcull), x2_, 4);
    XST((R(5)+0x14ull), x2_, 4);
    XST((R(5)+0x24ull), x1_, 4);
    XST((R(5)+0x2cull), x1_, 4);
    XST((R(5)+0x34ull), x1_, 4);
    XST((R(5)+0x3cull), x1_, 4);
    x1_ = XLD((R(10)+0x84ull), 4);
    XST((R(5)+0x1cull), x2_, 4);
    x_SUBSS(&x1_, x9_);
    x2_ = XLD((R(10)+0x88ull), 4);
    x_SUBSS(&x2_, x8_);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 4);
    XST((R(5)+0xfffffffffffffffcull), x0_, 4);
    XST((R(5)+0x8ull), x5_, 4);
    x_SUBSS(&x1_, x13_);
    XST((R(5)+0x10ull), x4_, 4);
    XST((R(5)+0x18ull), x6_, 4);
    XST((R(5)+0x28ull), x5_, 4);
    x_SUBSS(&x2_, x12_);
    XST((R(5)+0x30ull), x4_, 4);
    XST((R(5)+0x38ull), x6_, 4);
    XST((R(5)+0x78ull), x1_, 4);
    XST((R(5)+0x40ull), x7_, 4);
    XST((R(5)+0x44ull), x3_, 4);
    XST((R(5)+0x48ull), x5_, 4);
    XST((R(5)+0x4cull), x3_, 4);
    XST((R(5)+0x50ull), x4_, 4);
    XST((R(5)+0x54ull), x3_, 4);
    XST((R(5)+0x58ull), x6_, 4);
    XST((R(5)+0x5cull), x3_, 4);
    XST((R(5)+0x68ull), x9_, 4);
    XST((R(5)+0x6cull), x8_, 4);
    XST((R(5)+0x70ull), x9_, 4);
    ST16((R(5)+0x210ull), (uint64_t)(uint16_t)R(8));
    ST8((R(5)+0x212ull), (uint64_t)(uint8_t)R(8));
    ST16((R(5)+0x218ull), (uint64_t)(uint16_t)R(8));
    ST8((R(5)+0x21bull), (uint64_t)(uint8_t)R(1));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(8));
    STS8((R(4)+0x22ull), (uint64_t)(uint8_t)R(8));
    STS8((R(4)+0x23ull), (uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(8));
    ST64((R(5)+0x60ull), R(8));
    ST32((R(5)+0x74ull), (uint64_t)(uint32_t)R(8));
    x5_ = XLD((R(10)+0x10ull), 16);
    R(3) = (uint32_t)(LD32((R(5)+0x210ull)));
    R(0) = (R(5)+0xcull);
    R(7) = (uint32_t)(LD32((R(5)+0x218ull)));
    R(11) = (R(5)+0x60ull);
    R(6) = (uint32_t)(LDS32((R(4)+0x20ull)));
    x0_ = x1_;
    x6_ = XLDS(0x1f6d91cull, 4);
    x_ADDSS(&x0_, x9_);
    x10_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x78ull), x5_, 16);
    ST32((R(5)+0x84ull), (uint64_t)(uint32_t)R(8));
    x4_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x4_, XLD((R(10)+0x88ull), 4));
    ST32((R(5)+0x90ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xa8ull), x1_, 4);
    XST((R(5)+0xd8ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(10)+0x84ull), 4));
    ST32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0x88ull), x13_, 4);
    XST((R(5)+0xb8ull), x13_, 4);
    XST((R(5)+0xe8ull), x13_, 4);
    x13_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x13_, XLD((R(10)+0x84ull), 4));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    x_SHUFPS(&x5_, x5_, 85);
    x_MULSS(&x5_, XLD((R(10)+0x88ull), 4));
    ST64((R(5)+0xffffffffffffffc8ull), 0x3ull);
    XST((R(5)+0x9cull), x2_, 4);
    XST((R(5)+0xacull), x2_, 4);
    XST((R(5)+0xbcull), x2_, 4);
    x_ADDSS(&x2_, x8_);
    XST((R(5)+0x98ull), x9_, 4);
    XST((R(5)+0xa0ull), x9_, 4);
    XST((R(5)+0xc8ull), x9_, 4);
    XST((R(5)+0xd0ull), x9_, 4);
    x9_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x7cull), x5_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    XSTS((R(4)+0x70ull), x4_, 4);
    XST((R(5)+0xffffffffffffff80ull), x13_, 4);
    XST((R(5)+0xffffffffffffff84ull), x4_, 4);
    XST((R(5)+0xf8ull), x5_, 16);
    XST((R(5)+0x7cull), x8_, 4);
    XST((R(5)+0x80ull), x0_, 4);
    XST((R(5)+0x8cull), x8_, 4);
    XST((R(5)+0x94ull), x8_, 4);
    XST((R(5)+0xa4ull), x8_, 4);
    XST((R(5)+0xb0ull), x0_, 4);
    XST((R(5)+0xb4ull), x8_, 4);
    XST((R(5)+0xc4ull), x2_, 4);
    XST((R(5)+0xccull), x12_, 4);
    XST((R(5)+0xd4ull), x2_, 4);
    XST((R(5)+0xdcull), x12_, 4);
    XST((R(5)+0xe0ull), x0_, 4);
    XST((R(5)+0xe4ull), x2_, 4);
    XST((R(5)+0xecull), x12_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    goto L_13924b0;
L_13924b0:
    R(1) = R(11);
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    R(9) = (uint32_t)(0x3ull);
    ST64((R(5)+0xf0ull), R(11));
    R(2) = R(0);
    ST64((R(5)+0xffffffffffffffb8ull), R(9));
    goto L_13924e0;
L_13924e0:
    x0_ = XLD((R(1)), 16);
    XST((R(5)+0xffffffffffffff88ull), x0_, 16);
    x0_ = XLDS(0x1f6d8c8ull, 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1392ecc; }
    goto L_13924f9;
L_13924f9:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1392ecc; }
    goto L_1392502;
L_1392502:
    x15_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_AE(&F)) { goto L_1392ecc; }
    goto L_1392512;
L_1392512:
    x14_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1392ecc; }
    goto L_1392522;
L_1392522:
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    R(11) = (R(4)+0x78ull);
    x3_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    R(0) = (R(5)+0xffffffffffffff88ull);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x8_ = x15_;
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x8_, x0_);
    x7_ = x14_;
    if (CC_BE(&F)) {
    R(0) = R(11);
    }
    x_ADDSS(&x7_, x3_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    R(11) = (R(4)+0x7cull);
    x12_ = XLD((R(0)), 4);
    x0_ = x5_;
    x_MINSS(&x8_, x1_);
    XST((R(5)+0x218ull), x12_, 4);
    x_ADDSS(&x0_, x4_);
    R(0) = (R(5)+0xffffffffffffff8cull);
    if (CC_BE(&F)) {
    R(0) = R(11);
    }
    x_SUBSS(&x8_, x12_);
    x_MINSS(&x7_, x0_);
    x2_ = XLD((R(0)), 4);
    XST((R(5)+0x210ull), x2_, 4);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x_SUBSS(&x7_, x2_);
    if (CC_BE(&F)) { goto L_1392ec6; }
    goto L_139259f;
L_139259f:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1392ec6; }
    goto L_13925a8;
L_13925a8:
    x_ADDSS(&x7_, XLD((R(5)+0x210ull), 4));
    x1_ = XLD((R(10)+0x24ull), 4);
    x_ADDSS(&x8_, x12_);
    x0_ = XLD((R(5)+0x210ull), 4);
    x2_ = x12_;
    x_SUBSS(&x0_, XLD((R(5)+0xf8ull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x68ull), 4));
    x4_ = XLD((R(2)+0xffffffffffffffd4ull), 4);
    x3_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x12_ = x8_;
    x_SUBSS(&x12_, XLDS((R(4)+0x68ull), 4));
    x_DIVSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x_SUBSS(&x8_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x6_ = XLD((R(2)+0xffffffffffffffd8ull), 4);
    x_SUBSS(&x3_, x4_);
    x5_ = XLD((R(2)), 4);
    x_DIVSS(&x2_, x13_);
    x_DIVSS(&x12_, x13_);
    x_MULSS(&x2_, XLD((R(10)+0x28ull), 4));
    x_SUBSS(&x5_, x6_);
    x_MULSS(&x12_, XLD((R(10)+0x28ull), 4));
    x13_ = x1_;
    x_ADDSS(&x2_, XLD((R(10)+0x20ull), 4));
    x_DIVSS(&x8_, x15_);
    x_ADDSS(&x12_, XLD((R(10)+0x20ull), 4));
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    x2_ = XLD((R(10)+0x2cull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x8_, x3_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x8_, x4_);
    x11_ = x13_;
    x_SUBSS(&x11_, x0_);
    x0_ = x7_;
    x_SUBSS(&x0_, XLD((R(5)+0xf8ull), 4));
    x_SUBSS(&x7_, XLD((R(5)+0xffffffffffffff8cull), 4));
    XST((R(5)+0xffffffffffffff9cull), x11_, 4);
    x_DIVSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x11_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x0_, x2_);
    x_XORPS(&x2_, x2_);
    x_MAXSS(&x2_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x_DIVSS(&x7_, x14_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(5)+0x218ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_MULSS(&x7_, x5_);
    x_SUBSS(&x13_, x0_);
    x0_ = XLD((R(5)+0x208ull), 4);
    x_DIVSS(&x1_, x15_);
    x15_ = XLD((R(5)+0x210ull), 4);
    x_ADDSS(&x7_, x6_);
    x_SUBSS(&x15_, XLD((R(5)+0xffffffffffffff8cull), 4));
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, x3_);
    x_XORPS(&x3_, x3_);
    XST((R(5)+0x210ull), x2_, 4);
    x_DIVSS(&x15_, x14_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x15_, x5_);
    XST((R(5)+0x218ull), x1_, 4);
    x_ADDSS(&x15_, x6_);
    XSTS((R(4)+0x24ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_MAXSS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    XSTS((R(4)+0x28ull), x15_, 4);
    x_MINSS(&x0_, x1_);
    XSTS((R(4)+0x74ull), x1_, 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x2_);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    x_MAXSS(&x3_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x6_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x0_ = x9_;
    x14_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_XORPS(&x4_, x4_);
    x_MAXSS(&x4_, XLD((R(5)+0xffffffffffffffdcull), 4));
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x34ull), x6_, 4);
    x_MINSS(&x0_, x3_);
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x38ull), x14_, 4);
    STS32((R(4)+0x3cull), 0x0ull);
    XSTS((R(4)+0x6cull), x4_, 4);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    x_MULSS(&x0_, x10_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x50ull), x5_, 16);
    STS32((R(4)+0x60ull), 0x0ull);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x4_);
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139283c; }
    goto L_13927eb;
L_13927eb:
    x0_ = XLDS((R(4)+0x24ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(1)+0x10ull), x6_, 4);
    XST((R(1)+0x14ull), x14_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x5_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(8));
    goto L_139286e;
L_139283c:
    R(2) = (R(4)+0x24ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1392849ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x2_ = XLD((R(5)+0x210ull), 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x4_ = XLDS((R(4)+0x6cull), 4);
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_139286e;
L_139286e:
    x0_ = x9_;
    XSTS((R(4)+0x28ull), x15_, 4);
    x15_ = XLD((R(5)+0x208ull), 4);
    x_MINSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x2cull), x15_, 4);
    XSTS((R(4)+0x34ull), x12_, 4);
    XSTS((R(4)+0x38ull), x14_, 4);
    x_MULSS(&x0_, x10_);
    STS32((R(4)+0x3cull), 0x0ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    x_ADDSS(&x0_, x11_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x50ull), x1_, 16);
    STS32((R(4)+0x60ull), 0x0ull);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x2_);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x3_);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x4_);
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392989; }
    goto L_1392937;
L_1392937:
    x0_ = XLDS((R(4)+0x24ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x14ull), x14_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x1_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(8));
    goto L_13929b5;
L_1392989:
    R(2) = (R(4)+0x24ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1392996ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(5)+0x210ull), 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x4_ = XLDS((R(4)+0x6cull), 4);
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13929b5;
L_13929b5:
    x0_ = XLD((R(5)+0x218ull), 4);
    x_XORPS(&x1_, x1_);
    x14_ = XLDS((R(4)+0x74ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = x9_;
    x_MINSS(&x0_, x14_);
    XSTS((R(4)+0x28ull), x7_, 4);
    XSTS((R(4)+0x2cull), x15_, 4);
    XSTS((R(4)+0x34ull), x6_, 4);
    XSTS((R(4)+0x38ull), x13_, 4);
    STS32((R(4)+0x3cull), 0x0ull);
    x_MULSS(&x0_, x10_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    x_ADDSS(&x0_, x11_);
    STS32((R(4)+0x60ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x2_);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x3_);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x4_);
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392ad3; }
    goto L_1392a82;
L_1392a82:
    x0_ = XLDS((R(4)+0x24ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(1)+0x10ull), x6_, 4);
    XST((R(1)+0x14ull), x13_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x1_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(8));
    goto L_1392aff;
L_1392ad3:
    R(2) = (R(4)+0x24ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1392ae0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(5)+0x210ull), 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x4_ = XLDS((R(4)+0x6cull), 4);
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1392aff;
L_1392aff:
    x0_ = x9_;
    XSTS((R(4)+0x24ull), x8_, 4);
    x_MINSS(&x0_, x14_);
    XSTS((R(4)+0x28ull), x7_, 4);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x2cull), x15_, 4);
    XSTS((R(4)+0x34ull), x12_, 4);
    XSTS((R(4)+0x38ull), x13_, 4);
    STS32((R(4)+0x3cull), 0x0ull);
    x_MULSS(&x0_, x10_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    x_ADDSS(&x0_, x11_);
    STS32((R(4)+0x60ull), 0x0ull);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x2_);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x3_);
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    x0_ = x9_;
    x_MINSS(&x0_, x4_);
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x0_, x11_);
    R(0) = CVTT64((double)(x0_).f[0]);
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392c11; }
    goto L_1392bbf;
L_1392bbf:
    x0_ = XLDS((R(4)+0x24ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x3cull)));
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x14ull), x13_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x1_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(8));
    goto L_1392c26;
L_1392c11:
    R(2) = (R(4)+0x24ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1392c1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1392c26;
L_1392c26:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392c44; }
    goto L_1392c33;
L_1392c33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(13));
    goto L_1392c81;
L_1392c44:
    R(12) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1392c60; }
    goto L_1392c57;
L_1392c57:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1392c60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1392c60;
L_1392c60:
    R(1) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x30ull), R(12));
    R(1) = (R(1)+R(12)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1392c79; }
    goto L_1392c75;
L_1392c75:
    ST16((R(1)), (uint64_t)(uint16_t)R(13));
    goto L_1392c79;
L_1392c79:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1392c81;
L_1392c81:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x44ull)));
    R(12) = (uint32_t)((R(13)+0x1ull));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392ca3; }
    goto L_1392c92;
L_1392c92:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(12));
    goto L_1392ce5;
L_1392ca3:
    R(13) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1392cbf; }
    goto L_1392cb6;
L_1392cb6:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1392cbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1392cbf;
L_1392cbf:
    R(1) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x30ull), R(13));
    R(1) = (R(1)+R(13)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1392cd8; }
    goto L_1392cd4;
L_1392cd4:
    ST16((R(1)), (uint64_t)(uint16_t)R(12));
    goto L_1392cd8;
L_1392cd8:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(13) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1392ce5;
L_1392ce5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(13) = (R(13) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392d08; }
    goto L_1392cf7;
L_1392cf7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(13));
    goto L_1392d53;
L_1392d08:
    R(1) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0x210ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1392d32; }
    goto L_1392d22;
L_1392d22:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1392d2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x210ull));
    goto L_1392d32;
L_1392d32:
    R(2) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(14)+0x30ull), R(1));
    R(2) = (R(2)+R(1)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1392d4b; }
    goto L_1392d47;
L_1392d47:
    ST16((R(2)), (uint64_t)(uint16_t)R(13));
    goto L_1392d4b;
L_1392d4b:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1392d53;
L_1392d53:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392d71; }
    goto L_1392d60;
L_1392d60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(12));
    goto L_1392dbc;
L_1392d71:
    R(1) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0x210ull), R(1));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1392d9b; }
    goto L_1392d8b;
L_1392d8b:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1392d94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x210ull));
    goto L_1392d9b;
L_1392d9b:
    R(2) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(14)+0x30ull), R(1));
    R(2) = (R(2)+R(1)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1392db4; }
    goto L_1392db0;
L_1392db0:
    ST16((R(2)), (uint64_t)(uint16_t)R(12));
    goto L_1392db4;
L_1392db4:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1392dbc;
L_1392dbc:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x44ull)));
    R(1) = (uint32_t)(LDS16((R(4)+0x64ull)));
    R(2) = R(0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(5)+0x210ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392de9; }
    goto L_1392dd9;
L_1392dd9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST16((R(0)+R(2)*2), (uint64_t)(uint16_t)R(1));
    goto L_1392e2c;
L_1392de9:
    R(12) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1392e0c; }
    goto L_1392dfc;
L_1392dfc:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1392e05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD16((R(5)+0x210ull)));
    goto L_1392e0c;
L_1392e0c:
    R(2) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(14)+0x30ull), R(12));
    R(2) = (R(2)+R(12)*2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1392e24; }
    goto L_1392e21;
L_1392e21:
    ST16((R(2)), (uint64_t)(uint16_t)R(1));
    goto L_1392e24;
L_1392e24:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1392e2c;
L_1392e2c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x44ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1392e4a; }
    goto L_1392e39;
L_1392e39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(13));
    goto L_1392e87;
L_1392e4a:
    R(12) = LD64((R(14)+0x30ull));
    R(0) = LD64((R(14)+0x38ull));
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1392e66; }
    goto L_1392e5d;
L_1392e5d:
    R(1) = (R(14)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1392e66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1392e66;
L_1392e66:
    R(1) = LD64((R(14)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(14)+0x30ull), R(12));
    R(1) = (R(1)+R(12)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1392e7f; }
    goto L_1392e7b;
L_1392e7b:
    ST16((R(1)), (uint64_t)(uint16_t)R(13));
    goto L_1392e7f;
L_1392e7f:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(14)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1392e87;
L_1392e87:
    R(13) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x4_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    x13_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(5)+0xf8ull), 16);
    R(1) = LD64((R(5)+0xffffffffffffffa8ull));
    x6_ = XLDS(0x1f6d91cull, 4);
    R(2) = LD64((R(5)+0xffffffffffffffb0ull));
    R(9) = LD64((R(5)+0xffffffffffffffb8ull));
    R(10) = LD64((R(5)+0x200ull));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(13));
    goto L_1392ec6;
L_1392ec6:
    x1_ = XLDS((R(4)+0x68ull), 4);
    goto L_1392ecc;
L_1392ecc:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    ST64((R(5)+0xffffffffffffffb8ull), R(9));
    ST64((R(5)+0xffffffffffffffb0ull), R(2));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1392ee4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13924e0; }
    goto L_1392eea;
L_1392eea:
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    R(11) = LD64((R(5)+0xf0ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc8ull), r_);
    }
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1392f02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13924b0; }
    goto L_1392f08;
L_1392f08:
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1392f55; }
    goto L_1392f0f;
L_1392f0f:
    R(1) = R(8);
    goto L_1392f12;
L_1392f12:
    R(0) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(10)+0x38ull), 4);
    x1_ = XLD((R(10)+0x3cull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(1)+R(0)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(10)+0x30ull), 4));
    x_ADDSS(&x1_, XLD((R(10)+0x34ull), 4));
    XST((R(1)+R(0)+0x10ull), x0_, 4);
    XST((R(1)+R(0)+0x14ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1392f53ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1392f12; }
    goto L_1392f55;
L_1392f55:
    R(11) = (R(4)+0x2b8ull);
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

void F_1392fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1392fb0:
    STS64((R(4)+0x8ull), R(3));
    x2_ = XLDS(0x1f70010ull, 4);
    R(10) = R(2);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS8((R(4)+0x28ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393134; }
    goto L_1392fd4;
L_1392fd4:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_13930e3; }
    goto L_1392fde;
L_1392fde:
    R(2) = R(3);
    R(11) = (R(8)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(9) = (R(11)*4);
    goto L_1393000;
L_1393000:
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = XLD((R(2)+R(0)), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x10ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x10ull), x0_, 4);
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = XLD((R(2)+R(0)+0x40ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)+0x40ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x50ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x50ull), x0_, 4);
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = XLD((R(2)+R(0)+0x80ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)+0x80ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x90ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x90ull), x0_, 4);
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = XLD((R(2)+R(0)+0xc0ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)+0xc0ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0xd0ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0xd0ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x13930ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1393000; }
    goto L_13930e3;
L_13930e3:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1393293; }
    goto L_13930ec;
L_13930ec:
    R(2) = (R(3)+R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_13930f7;
L_13930f7:
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = XLD((R(2)+R(0)), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(2)+R(0)+0x10ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x10ull), x0_, 4);
    XST((R(2)+R(0)), x1_, 4);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x139312cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_13930f7; }
    goto L_139312e;
L_139312e:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1393134:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1393249; }
    goto L_139313e;
L_139313e:
    R(2) = R(3);
    R(11) = (R(8)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(9) = (R(11)*4);
    goto L_1393160;
L_1393160:
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(2)+R(0)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)+0x4ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x14ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x14ull), x0_, 4);
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(2)+R(0)+0x44ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)+0x44ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x54ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x54ull), x0_, 4);
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(2)+R(0)+0x84ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)+0x84ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x94ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x94ull), x0_, 4);
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(2)+R(0)+0xc4ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+R(0)+0xc4ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0xd4ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0xd4ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1393243ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1393160; }
    goto L_1393249;
L_1393249:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1393293; }
    goto L_139324e;
L_139324e:
    R(2) = (R(3)+R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1393259;
L_1393259:
    R(0) = LD64((R(10)));
    x1_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(2)+R(0)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(2)+R(0)+0x14ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(2)+R(0)+0x14ull), x0_, 4);
    XST((R(2)+R(0)+0x4ull), x1_, 4);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1393291ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1393259; }
    goto L_1393293;
L_1393293:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_13932a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_13932a0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6db88ull, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = x4_;
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x4_;
    XSTS((R(4)+0x10ull), x7_, 16);
    x_DIVSS(&x5_, XLD((R(1)+0x8ull), 4));
    x_DIVSS(&x6_, XLD((R(1)+0xcull), 4));
    x7_ = XLD((R(1)), 4);
    XSTS((R(4)), x8_, 16);
    x8_ = XLD((R(1)+0x4ull), 4);
    { uint64_t a_ = LD64((R(9)+0x10ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1393350; }
    goto L_13932de;
L_13932de:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_13932e1;
L_13932e1:
    R(0) = LD64((R(9)));
    x3_ = x5_;
    x2_ = x6_;
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(1)+R(0)), 4);
    x1_ = XLD((R(1)+R(0)+0x4ull), 4);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x3_, XLD((R(2)), 4));
    x_MULSS(&x3_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, XLD((R(8)), 4));
    XST((R(1)+R(0)+0x10ull), x3_, 4);
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x4ull), 4));
    XST((R(1)+R(0)+0x14ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = LD64((R(9)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x139334eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_13932e1; }
    goto L_1393350;
L_1393350:
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1393370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14];
L_1393370:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x118ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(5) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_1393403; }
    goto L_139339f;
L_139339f:
    R(3) = LD64((R(1)+0x130ull));
    R(4) -= 8; STS64(R(4), 0x13933abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_ce1e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    R(1) = (R(4)+0x20ull);
    R(2) = LD64((R(0)+0x38ull));
    R(4) -= 8; STS64(R(4), 0x13933b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_c24010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x110ull)));
    ST64((R(4)+R(0)*8+0x20ull), R(3));
    R(0) = (R(4)+0x20ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x110ull)));
    R(0) = (R(0)+R(1)*8);
    ST64((R(4)+R(1)*8+0x80ull), R(0));
    R(1) = (R(4)+0x20ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x110ull)));
    ST32((R(4)+R(0)*4+0xe0ull), 0xaull);
    { uint64_t a_ = LDS32((R(4)+0x110ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x110ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1393403ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_cbeec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_1393403;
L_1393403:
    R(8) = R(5);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1393411ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_82e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    R(5) = LD64((R(5)+0x8ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(2) = (uint32_t)(LD32((R(5)+0x8ull)));
    { uint64_t a_ = R(3), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)(LD32((R(7)+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139344c; }
    goto L_1393438;
L_1393438:
    R(1) = (uint32_t)(0x8000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x139344cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_80a760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_139344c;
L_139344c:
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = LD64((R(5))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x160ull), R(1));
    R(0) = LD64((R(7)+0x120ull));
    ST64((R(1)), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393495; }
    goto L_1393476;
L_1393476:
    R(2) = LD64((R(7)+0x130ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393495; }
    goto L_1393482;
L_1393482:
    R(1) = LD64((R(3)+0x160ull));
    R(8) = R(0);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1393495ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_1393495;
L_1393495:
    R(0) = (uint32_t)(LD16((R(7)+0x11cull)));
    ST16((R(3)+0x122ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD8((R(7)+0x118ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13934ba; }
    goto L_13934ac;
L_13934ac:
    R(0) = 0x1393500ull;
    ST64((R(3)+0x168ull), R(0));
    goto L_13934ba;
L_13934ba:
    { uint64_t a_ = LD8((R(7)+0x118ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13934d1; }
    goto L_13934c3;
L_13934c3:
    R(0) = 0x13935a0ull;
    ST64((R(3)+0x178ull), R(0));
    goto L_13934d1;
L_13934d1:
    R(11) = (R(4)+0x150ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_1393500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1393500:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)));
    R(1) = (R(4)+0x20ull);
    R(3) = LD64((R(2)+R(0)+0x160ull));
    R(2) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x139352aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_c2db00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(4) -= 8; STS64(R(4), 0x139352full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_ce1e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(4)+0x40ull);
    R(2) = LD64((R(0)+0x48ull));
    R(4) -= 8; STS64(R(4), 0x139353dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_c24010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    R(1) = (R(3)+0x8ull);
    ST64((R(4)+R(0)*8+0x40ull), R(1));
    R(0) = (R(4)+0x40ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    R(0) = (R(0)+R(1)*8);
    ST64((R(4)+R(1)*8+0xa0ull), R(0));
    R(1) = (R(4)+0x40ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x130ull)));
    ST32((R(4)+R(0)*4+0x100ull), 0xaull);
    { uint64_t a_ = LDS32((R(4)+0x130ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x130ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x139358bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_cbeec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1393595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_bae070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_13935a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_13935a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x198ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = LD64((R(2)+R(0)+0x160ull));
    R(4) -= 8; STS64(R(4), 0x13935c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_ce1e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(4)+0x20ull);
    R(2) = LD64((R(0)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x13935d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_c24010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x110ull)));
    R(1) = (R(3)+0x8ull);
    ST64((R(4)+R(0)*8+0x20ull), R(1));
    R(0) = (R(4)+0x20ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x110ull)));
    R(0) = (R(0)+R(1)*8);
    ST64((R(4)+R(1)*8+0x80ull), R(0));
    R(1) = (R(4)+0x20ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x110ull)));
    ST32((R(4)+R(0)*4+0xe0ull), 0xaull);
    { uint64_t a_ = LDS32((R(4)+0x110ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x110ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x139361eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_cbeec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1393630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1393630:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = 0x1efe850ull;
    R(2) = LD64((R(1)+0x130ull));
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393667; }
    goto L_1393655;
L_1393655:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x1393667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1393667;
L_1393667:
    R(1) = LD64((R(3)+0x100ull));
    R(0) = 0x1e2c4a0ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393691; }
    goto L_139367d;
L_139367d:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1393686ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_7f2400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x100ull), 0x0ull);
    goto L_1393691;
L_1393691:
    R(0) = 0x1e2c600ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13936ae; }
    goto L_13936a1;
L_13936a1:
    R(2) = (uint32_t)(0x138ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13936aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_13936ae;
L_13936ae:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_13936c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_13936c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x2050ull);
    R(4) -= 8; STS64(R(4), 0x13936ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0x100ull);
    R(0) = (R(4)+0x58ull);
    R(13) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = R(9);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(12) = R(2);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1393700;
L_1393700:
    ST32((R(0)+0xfffffffffffffff8ull), 0xffffffffull);
    ST64((R(0)+0xfffffffffffffffcull), R(1));
    ST64((R(0)+0x4ull), R(1));
    ST64((R(0)+0xcull), R(1));
    ST32((R(0)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+0x20ull);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x139371eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1393700; }
    goto L_1393720;
L_1393720:
    { uint64_t a_ = LDS32((R(4)+0x6cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(4)+0x6cull), r_);
    }
    STS64((R(4)+0x50ull), R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1393741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)(LDS32((R(4)+0x20a0ull)));
    R(14) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_139380e; }
    goto L_1393753;
L_1393753:
    STS64((R(4)+0x2080ull), R(5));
    R(5) = LDS64((R(4)+0x20a8ull));
    goto L_1393763;
L_1393763:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13937ba; }
    goto L_1393770;
L_1393770:
    R(1) = (R(4)+0x54ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(6)+0x8ull);
    goto L_1393780;
L_1393780:
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(2) = (R(2)+0x10ull);
    XST((R(1)+0xfffffffffffffffcull), x0_, 16);
    R(1) = (R(1)+0x20ull);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffecull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffecull)));
    ST32((R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x13937b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1393780; }
    goto L_13937ba;
L_13937ba:
    R(0) = LD64((R(14)));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(5));
    R(9) = R(12);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(1));
    R(2) = R(13);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(14);
    STS64((R(4)+0x20ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2f8ull)); R(4) -= 8; STS64(R(4), 0x13937f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(3) = (uint32_t)(0x100ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1393800ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1393763; }
    goto L_1393806;
L_1393806:
    R(5) = LDS64((R(4)+0x2080ull));
    goto L_139380e;
L_139380e:
    R(11) = (R(4)+0x2050ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1393830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1393830:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139388f; }
    goto L_139383b;
L_139383b:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1393be0ull;
    R(1) = 0x21a84b0ull;
    R(4) -= 8; STS64(R(4), 0x1393851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_80d400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1393bd0ull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x21a7870ull;
    R(4) -= 8; STS64(R(4), 0x139386aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_80d400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1393bf0ull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x2184ba0ull;
    R(4) -= 8; STS64(R(4), 0x1393883ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_80d400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST8(0x21ce328ull, 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_139388f:
    R(2) = (uint32_t)(LD32(0x21a90b0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST8(0x21ce328ull, 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139394d; }
    goto L_13938a7;
L_13938a7:
    R(11) = 0x1393be0ull;
    R(10) = 0x21a84b0ull;
    goto L_13938c0;
L_13938c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LD64((R(10)+R(1)*8)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(10)+R(1)*8);
    if (CC_NE(&F)) { goto L_13938d7; }
    goto L_13938d1;
L_13938d1:
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13938e1; }
    goto L_13938d7;
L_13938d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139394d; }
    goto L_13938df;
L_13938df:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x13938dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_13938c0;
L_13938e1:
    ST64((R(0)), R(9));
    ST64((R(0)+0x8ull), R(9));
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = LD64(0x21a90b8ull), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393946; }
    goto L_13938f5;
L_13938f5:
    R(0) = (uint32_t)(LD32(0x21a90b0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32(0x21a90b0ull, (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139394d; }
    goto L_1393908;
L_1393908:
    goto L_1393910;
L_1393910:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(10)+R(1)*8);
    R(1) = (R(8)+R(8)*2);
    R(0) = LD64((R(10)+R(1)*8));
    ST64((R(2)), R(0));
    R(0) = LD64((R(10)+R(1)*8+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    R(0) = (uint32_t)(LD8((R(10)+R(1)*8+0x10ull)));
    ST8((R(2)+0x10ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32(0x21a90b0ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1393942ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1393910; }
    goto L_1393944;
L_1393944:
    goto L_139394d;
L_1393946:
    ST8(0x21a90c0ull, 0x1ull);
    goto L_139394d;
L_139394d:
    R(8) = (uint32_t)(LD32(0x21a8470ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13939fb; }
    goto L_1393960;
L_1393960:
    R(11) = 0x1393bd0ull;
    R(10) = 0x21a7870ull;
    goto L_1393970;
L_1393970:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(1)+R(1)*2);
    { uint64_t a_ = LD64((R(10)+R(2)*8)), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(10)+R(2)*8);
    if (CC_NE(&F)) { goto L_1393986; }
    goto L_1393980;
L_1393980:
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139398f; }
    goto L_1393986;
L_1393986:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13939fb; }
    goto L_139398d;
L_139398d:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x139398dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1393970;
L_139398f:
    ST64((R(1)), R(9));
    ST64((R(1)+0x8ull), R(9));
    ST8((R(1)+0x10ull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = LD64(0x21a8478ull), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13939f4; }
    goto L_13939a3;
L_13939a3:
    R(1) = (uint32_t)(LD32(0x21a8470ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32(0x21a8470ull, (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13939fb; }
    goto L_13939b5;
L_13939b5:
    goto L_13939c0;
L_13939c0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+R(1)*2);
    R(8) = (R(10)+R(2)*8);
    R(2) = (R(0)+R(0)*2);
    R(1) = LD64((R(10)+R(2)*8));
    ST64((R(8)), R(1));
    R(1) = LD64((R(10)+R(2)*8+0x8ull));
    ST64((R(8)+0x8ull), R(1));
    R(1) = (uint32_t)(LD8((R(10)+R(2)*8+0x10ull)));
    ST8((R(8)+0x10ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32(0x21a8470ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x13939f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_13939c0; }
    goto L_13939f2;
L_13939f2:
    goto L_13939fb;
L_13939f4:
    ST8(0x21a8480ull, 0x1ull);
    goto L_13939fb;
L_13939fb:
    R(0) = 0x1393bf0ull;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x38ull);
    STS64((R(4)+0x38ull), R(0));
    R(1) = 0x2184ba0ull;
    R(4) -= 8; STS64(R(4), 0x1393a1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_80d340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1393a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1393a20:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x21ce328ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1393bc4; }
    goto L_1393a41;
L_1393a41:
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64(0x21cbca0ull);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393a5e; }
    goto L_1393a58;
L_1393a58:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1393a62;
L_1393a5e:
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1393a62;
L_1393a62:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1393a8d; }
    goto L_1393a68;
L_1393a68:
    R(1) = LD64((R(3)));
    R(9) = 0x8998d0ull;
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(1)+R(0)*4);
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1393a89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8a0680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST8((R(3)+0x20ull), 0x1ull);
    goto L_1393a8d;
L_1393a8d:
    R(6) = LD64((R(3)));
    R(0) = LD64((R(3)+0x10ull));
    R(15) = (R(6)+R(0)*4);
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393bac; }
    goto L_1393aa1;
L_1393aa1:
    STS64((R(4)+0x158ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x160ull), R(7));
    goto L_1393ab4;
L_1393ab4:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1393abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393acf; }
    goto L_1393ac2;
L_1393ac2:
    { uint64_t a_ = LD32((R(0)+0x3e0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1393b8f; }
    goto L_1393acf;
L_1393acf:
    R(2) = R(0);
    ST64((R(5)+0x90ull), R(12));
    R(1) = (R(5)+0x98ull);
    R(4) -= 8; STS64(R(4), 0x1393ae5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (R(5)+0x90ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x1393af7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(7) = LD64((R(5)+0x90ull));
    R(4) -= 8; STS64(R(4), 0x1393b03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_ce1e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x_XORPS(&x0_, x0_);
    R(2) = (R(5)+0x20ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(0)+0x30ull));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(12));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    ST64((R(5)+0x18ull), R(12));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    ST64((R(5)+0x20ull), R(12));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    ST64((R(5)+0x38ull), R(12));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    ST64((R(5)+0x40ull), R(12));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x1393b45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x10ull)));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(8) = R(7);
    ST64((R(5)+0x38ull), R(12));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x40ull), R(12));
    ST16((R(5)+0x48ull), 0x101ull);
    R(2) = (R(2)+R(0)*8);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0x28ull), R(12));
    ST64((R(5)+0x18ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x1393b76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x10ull)));
    R(1) = (R(4)+0x20ull);
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), 0x5ull);
    { uint64_t a_ = LD32((R(5)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x10ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1393b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_cbeec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1393b8f;
L_1393b8f:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1393b96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1393ab4; }
    goto L_1393b9c;
L_1393b9c:
    R(12) = LDS64((R(4)+0x158ull));
    R(7) = LDS64((R(4)+0x160ull));
    goto L_1393bac;
L_1393bac:
    R(6) = LDS64((R(4)+0x188ull));
    R(3) = LDS64((R(4)+0x180ull));
    R(15) = LDS64((R(4)+0x150ull));
    goto L_1393bc4;
L_1393bc4:
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1393bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1393bd0:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[1] = r1_; TAIL F_ce1e00(c); return;
}

void F_1393be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1393be0:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    c->r[1] = r1_; TAIL F_ce1e00(c); return;
}

void F_1393bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1393bf0:
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x2163be8ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1393c1e; }
    goto L_1393c01;
L_1393c01:
    R(4) -= 8; STS64(R(4), 0x1393c06ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_ce1e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(4)+0x20ull);
    R(2) = LD64((R(0)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1393c14ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_c24010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1393c1eull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_cbeec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1393c1e;
L_1393c1e:
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1393c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_1393c30:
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
    if (CC_BE(&F)) { goto L_1393c5d; }
    goto L_1393c58;
L_1393c58:
    R(4) -= 8; STS64(R(4), 0x1393c5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1393f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1393c5d;
L_1393c5d:
    R(2) = LD64((R(7)));
    R(1) = (R(3)+R(3)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1393d05; }
    goto L_1393c79;
L_1393c79:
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
    R(0) = (uint32_t)(LD8((R(6)+0x2full)));
    ST8((R(2)+0x2full), (uint64_t)(uint8_t)R(0));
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
    R(0) = (uint32_t)(LD32((R(6)+0x44ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x48ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1393d05;
L_1393d05:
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

void F_1393d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_1393d20:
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
    if (CC_BE(&F)) { goto L_1393d4d; }
    goto L_1393d48;
L_1393d48:
    R(4) -= 8; STS64(R(4), 0x1393d4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1393f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    goto L_1393d4d;
L_1393d4d:
    R(2) = LD64((R(7)));
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1393eba; }
    goto L_1393d6c;
L_1393d6c:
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
    R(0) = (uint32_t)(LD32((R(6)+0x44ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x48ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x50ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x54ull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x58ull)));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x5cull)));
    ST8((R(2)+0x5cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x60ull)));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x64ull)));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x68ull), 16);
    XST((R(2)+0x68ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0x78ull)));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x7cull)));
    ST32((R(2)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x80ull)));
    ST32((R(2)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x84ull)));
    ST32((R(2)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x88ull)));
    ST32((R(2)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8cull)));
    ST32((R(2)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x90ull)));
    ST32((R(2)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x94ull)));
    ST32((R(2)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x98ull)));
    ST32((R(2)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x9cull)));
    ST32((R(2)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0xa0ull)));
    ST8((R(2)+0xa0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xa4ull)));
    ST32((R(2)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xa8ull)));
    ST32((R(2)+0xa8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0xacull), 16);
    XST((R(2)+0xacull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0xbcull)));
    ST32((R(2)+0xbcull), (uint64_t)(uint32_t)R(0));
    goto L_1393eba;
L_1393eba:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_1393ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1393ed0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(3) = (R(2)+0xc0ull);
    R(6) = R(2);
    R(7) = R(1);
    R(2) = R(3);
    R(8) = (R(0)+R(0)*2);
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(8) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1393f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0x5555555555555555ull;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x10ull), r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1393f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1393f50:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x50ull);
    STS64((R(4)+0x20ull), 0x4ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1393f6bull); c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1393f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_1393f70:
    R(2) = (uint32_t)(0x50ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb4ull));
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_1393f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2], r8_ = c->r[8];
L_1393f80:
    R(2) = (uint32_t)(0xc0ull);
    R(8) = (uint32_t)(0x4ull);
    c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_1393f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1393f90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1393feb; }
    goto L_1393f95;
L_1393f95:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xee3ff4ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1393fabull: goto L_1393fab;
    case 0x1393fb3ull: goto L_1393fb3;
    case 0x1393fbbull: goto L_1393fbb;
    case 0x1393fc3ull: goto L_1393fc3;
    case 0x1393fcbull: goto L_1393fcb;
    case 0x1393fd3ull: goto L_1393fd3;
    case 0x1393fdbull: goto L_1393fdb;
    case 0x1393fe3ull: goto L_1393fe3;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1393fab:
    R(0) = 0x1efe908ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393fb3:
    R(0) = 0x1efe930ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393fbb:
    R(0) = 0x1efe924ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393fc3:
    R(0) = 0x1efe918ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393fcb:
    R(0) = 0x1efe910ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393fd3:
    R(0) = 0x1efe960ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393fdb:
    R(0) = 0x1efe950ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393fe3:
    R(0) = 0x1efe940ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1393feb:
    R(0) = 0x1e46380ull;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1394020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1394020:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20d0368ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x139403aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(2) = LD64(0x20d0368ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(7) = R(0);
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    ST32((R(0)+0x4ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x1394055ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(7)+0x8ull), R(0));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1394070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1394070:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = R(2);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_13940c1; }
    goto L_1394093;
L_1394093:
    R(0) = LD64(0x20d0368ull);
    R(1) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x13940a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(9) = LD64(0x20d0368ull);
    R(1) = (uint32_t)(0x20ull);
    R(3) = R(0);
    ST64((R(0)), 0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x13940baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(3)+0x8ull), R(0));
    ST64((R(6)), R(3));
    goto L_13940c1;
L_13940c1:
    R(3) = LD64((R(6)));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13940e7; }
    goto L_13940cb;
L_13940cb:
    R(8) = LD64(0x20d0378ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x13940e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(3)+0x8ull), R(0));
    goto L_13940e7;
L_13940e7:
    R(8) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1394119; }
    goto L_13940f0;
L_13940f0:
    R(9) = (R(8)*8);
    goto L_1394100;
L_1394100:
    R(2) = LD64((R(3)+0x8ull));
    R(9) = (R(9)+0xfffffffffffffff8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = LD64((R(2)+R(8)*8));
    ST64((R(9)+R(2)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1394117ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1394100; }
    goto L_1394119;
L_1394119:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD32((R(3)+0x4ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x4ull), r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(0)+R(7)*8), R(5));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1394140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1394140:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x4ull)));
    R(9) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394165; }
    goto L_1394153;
L_1394153:
    R(8) = LD64((R(11)+0x8ull));
    goto L_1394157;
L_1394157:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(8)+R(2)*8)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394169; }
    goto L_139415f;
L_139415f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1394163ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1394157; }
    goto L_1394165;
L_1394165:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1394169:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x10ull), R(3));
    R(3) = LD64((R(8)+R(1)*8));
    ST64((R(8)+R(1)*8), R(7));
    R(1) = (uint32_t)(LD32((R(11)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13941b2; }
    goto L_1394182;
L_1394182:
    R(8) = LD64((R(11)+0x8ull));
    R(10) = (uint32_t)((R(0)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(10)*8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = LD64((R(9)+R(8)));
    ST64((R(8)+R(2)*8), R(1));
    R(1) = LD64((R(11)+0x8ull));
    ST64((R(9)+R(1)), R(7));
    R(1) = (uint32_t)(LD32((R(11)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x13941b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1394182; }
    goto L_13941b2;
L_13941b2:
    { uint64_t a_ = LD32((R(11)+0x4ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(11)+0x4ull), r_);
    }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x10ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_13941c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_13941c0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13941e6; }
    goto L_13941ce;
L_13941ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13941e6; }
    goto L_13941d4;
L_13941d4:
    R(2) = LDS64((R(4)+0x60ull));
    R(1) = R(9);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_12946c0(c); return;
L_13941e6:
    R(1) = (uint32_t)(0x2ull);
    STS64((R(4)+0x40ull), R(3));
    R(4) -= 8; STS64(R(4), 0x13941f5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd45d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x13941fdull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    R(2) = R(3);
    R(1) = LD64((R(0)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1ccb90c(c); return;
}

void F_1394220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1394220:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x4ull)));
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394241; }
    goto L_1394234;
L_1394234:
    x_XORPS(&x0_, x0_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
L_1394241:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394263; }
    goto L_1394245;
L_1394245:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139425d; }
    goto L_139424a;
L_139424a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1394263; }
    goto L_139424f;
L_139424f:
    x_MULSS(&x6_, XLD((R(1)), 4));
    x_DIVSS(&x6_, XLDS(0x1f6df80ull, 4));
    goto L_139426b;
L_139425d:
    x6_ = XLD((R(1)), 4);
    goto L_139426b;
L_1394263:
    x6_ = XLDS(0x1f6e0f8ull, 4);
    goto L_139426b;
L_139426b:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1394277ull); c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139427e; }
    goto L_139427b;
L_139427b:
    x_XORPS(&x6_, x6_);
    goto L_139427e;
L_139427e:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_1394290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1394290:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20d0368ull);
    R(3) = R(1);
    R(1) = (uint32_t)(0x4a8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x13942a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD32(0x21ce334ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x21ce334ull, r_);
    }
    R(2) = 0x1f70560ull;
    R(9) = R(0);
    R(8) = R(0);
    R(0) = (uint32_t)(0x9ull);
    goto L_13942c0;
L_13942c0:
    R(8) = (R(8)+0x80ull);
    x0_ = XLD((R(2)), 16);
    R(2) = (R(2)+0x80ull);
    XST((R(8)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(2)+0xffffffffffffff90ull), 16);
    XST((R(8)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffa0ull), 16);
    XST((R(8)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffb0ull), 16);
    XST((R(8)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffc0ull), 16);
    XST((R(8)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffd0ull), 16);
    XST((R(8)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    XST((R(8)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    XST((R(8)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1394319ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_13942c0; }
    goto L_139431b;
L_139431b:
    x0_ = XLD((R(2)), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(8)+0x20ull), R(0));
    R(0) = R(9);
    { uint64_t a_ = LD8((R(3)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(9)+0x470ull), R(3));
    if (CC_E(&F)) { goto L_1394353; }
    goto L_1394343;
L_1394343:
    ST32((R(9)+0x4ull), 0x2ull);
    ST32((R(9)+0xcull), 0x4ull);
    goto L_1394353;
L_1394353:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1394360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1394360:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20d0368ull);
    R(5) = R(1);
    R(1) = (uint32_t)(0x4a8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1394380ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LD32(0x21ce334ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x21ce334ull, r_);
    }
    R(7) = R(0);
    R(8) = R(0);
    R(2) = R(5);
    R(0) = (uint32_t)(0x9ull);
    goto L_1394394;
L_1394394:
    R(8) = (R(8)+0x80ull);
    x0_ = XLD((R(2)), 16);
    R(2) = (R(2)+0x80ull);
    XST((R(8)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(2)+0xffffffffffffff90ull), 16);
    XST((R(8)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffa0ull), 16);
    XST((R(8)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffb0ull), 16);
    XST((R(8)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffc0ull), 16);
    XST((R(8)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffd0ull), 16);
    XST((R(8)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    XST((R(8)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    XST((R(8)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x13943edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1394394; }
    goto L_13943ef;
L_13943ef:
    x0_ = XLD((R(2)), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    R(0) = LD64((R(2)+0x20ull));
    ST64((R(8)+0x20ull), R(0));
    R(5) = LD64((R(5)+0x448ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394417; }
    goto L_1394413;
L_1394413:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_139444d;
L_1394417:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394427; }
    goto L_1394423;
L_1394423:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1394448;
L_1394427:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x139442eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1394020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0x8ull));
    R(8) = R(6);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(3) = R(0);
    R(1) = LD64((R(0)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1394445ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(6));
    goto L_1394448;
L_1394448:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_139444d;
L_139444d:
    R(5) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    ST64((R(7)+0x448ull), R(3));
    R(3) = LDS64((R(4)+0x38ull));
    ST64((R(7)+0x440ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1394480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1394480:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+0x440ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13944b6; }
    goto L_13944a0;
L_13944a0:
    R(1) = LD64((R(1)+0x448ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x13944afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1394140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x440ull), R(6));
    goto L_13944b6;
L_13944b6:
    R(0) = LD64((R(3)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13944ff; }
    goto L_13944c2;
L_13944c2:
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13944ff; }
    goto L_13944c9;
L_13944c9:
    R(2) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_13944d0;
L_13944d0:
    R(0) = LD64((R(3)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13944eb; }
    goto L_13944dc;
L_13944dc:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13944eb; }
    goto L_13944e1;
L_13944e1:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(2)+R(0)));
    goto L_13944ee;
L_13944eb:
    R(1) = R(6);
    goto L_13944ee;
L_13944ee:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x440ull), R(6));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x13944fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_13944d0; }
    goto L_13944ff;
L_13944ff:
    R(7) = LD64((R(3)+0x448ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139451e; }
    goto L_139450b;
L_139450b:
    R(1) = LD64((R(7)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x20d0370ull); R(4) -= 8; STS64(R(4), 0x1394515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x20d0370ull); R(4) -= 8; STS64(R(4), 0x139451eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_139451e;
L_139451e:
    { uint64_t a_ = LD64((R(3)+0x490ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394540; }
    goto L_1394527;
L_1394527:
    R(1) = (uint32_t)(LD32((R(3)+0x490ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccb30ull); R(4) -= 8; STS64(R(4), 0x1394533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST32((R(3)+0x498ull), (uint64_t)(uint32_t)R(6));
    ST64((R(3)+0x490ull), R(6));
    goto L_1394540;
L_1394540:
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x20d0370ull); R(4) -= 8; STS64(R(4), 0x1394549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = LD32(0x21ce334ull), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32(0x21ce334ull, r_);
    }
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

void F_1394560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4];
L_1394560:
    { uint64_t a_ = LD8((R(1)+0x478ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394596; }
    goto L_1394569;
L_1394569:
    goto L_1394570;
L_1394570:
    ST8((R(1)+0x478ull), 0x1ull);
    ST32((R(1)+0x1f8ull), 0x7fc00000ull);
    R(1) = LD64((R(1)+0x440ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394596; }
    goto L_139458d;
L_139458d:
    { uint64_t a_ = LD8((R(1)+0x478ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[4] = r4_; rt_loop_tick(c, 0x1394594ull); r1_ = c->r[1]; r4_ = c->r[4];  } goto L_1394570; }
    goto L_1394596;
L_1394596:
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_13945a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_13945a0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x448ull));
    R(14) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394671; }
    goto L_13945bb;
L_13945bb:
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139466c; }
    goto L_13945cd;
L_13945cd:
    R(0) = LD64((R(7)+0x8ull));
    R(2) = LD64((R(0)));
    { uint64_t a_ = LD64((R(2)+0x440ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139466c; }
    goto L_13945e1;
L_13945e1:
    R(0) = LD64((R(1)+0x470ull));
    STS64((R(4)+0x50ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(12));
    R(12) = LD64((R(0)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394662; }
    goto L_13945fd;
L_13945fd:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(5));
    goto L_1394610;
L_1394610:
    { uint64_t a_ = LD32((R(7)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1394620; }
    goto L_1394616;
L_1394616:
    R(0) = LD64((R(7)+0x8ull));
    R(5) = LD64((R(3)+R(0)));
    goto L_1394622;
L_1394620:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1394622;
L_1394622:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x139462aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1394360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(7)+0x8ull));
    ST64((R(3)+R(2)), R(0));
    ST64((R(0)+0x440ull), R(14));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139464d; }
    goto L_139463e;
L_139463e:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = R(14);
    R(2) = R(0);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0x139464dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_139464d;
L_139464d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1394656ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1394610; }
    goto L_1394658;
L_1394658:
    R(5) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1394662;
L_1394662:
    R(12) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    goto L_139466c;
L_139466c:
    R(15) = LDS64((R(4)+0x20ull));
    goto L_1394671;
L_1394671:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1394680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1394680:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x448ull));
    R(13) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139483d; }
    goto L_139469f;
L_139469f:
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139483d; }
    goto L_13946ae;
L_13946ae:
    R(0) = LD64((R(3)+0x8ull));
    STS64((R(4)+0x28ull), R(14));
    R(8) = LD64((R(0)));
    { uint64_t a_ = LD64((R(8)+0x440ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13946f3; }
    goto L_13946c3;
L_13946c3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13946cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1394140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394838; }
    goto L_13946d4;
L_13946d4:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    ST64((R(13)+0x440ull), R(14));
    R(14) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1394560(c); return;
L_13946f3:
    R(0) = LD64((R(6)+0x470ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(0)+0x10ull));
    STS64((R(4)+0x70ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394833; }
    goto L_1394716;
L_1394716:
    STS64((R(4)+0x68ull), R(5));
    STS64((R(4)+0x30ull), R(12));
    R(12) = R(1);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1394730;
L_1394730:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1394740; }
    goto L_1394736;
L_1394736:
    R(0) = LD64((R(3)+0x8ull));
    R(5) = LD64((R(15)+R(0)));
    goto L_1394743;
L_1394740:
    R(5) = R(14);
    goto L_1394743;
L_1394743:
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394775; }
    goto L_1394748;
L_1394748:
    { uint64_t a_ = LD8((R(6)+0x478ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13947aa; }
    goto L_1394751;
L_1394751:
    R(1) = LD64((R(6)+0x440ull));
    ST8((R(6)+0x478ull), 0x1ull);
    ST32((R(6)+0x1f8ull), 0x7fc00000ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13947aa; }
    goto L_139476e;
L_139476e:
    R(4) -= 8; STS64(R(4), 0x1394773ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1394560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_13947aa;
L_1394775:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x139477dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1394360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LD64((R(3)+0x8ull));
    R(10) = LDS64((R(4)+0x70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(2)+R(8)*8), R(0));
    ST64((R(0)+0x440ull), R(6));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13947a8; }
    goto L_1394799;
L_1394799:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    R(2) = R(0);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x13947a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_13947a8;
L_13947a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_13947aa;
L_13947aa:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x13947b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1394730; }
    goto L_13947b8;
L_13947b8:
    R(11) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(15) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1394833; }
    goto L_13947d1;
L_13947d1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(10) = (R(0)*8);
    goto L_13947e0;
L_13947e0:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(10)+R(0)), R(14));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1394825; }
    goto L_13947f3;
L_13947f3:
    goto L_1394800;
L_1394800:
    R(2) = LD64((R(3)+0x8ull));
    R(9) = (uint32_t)((R(1)+0x1ull));
    R(0) = LD64((R(2)+R(9)*8));
    ST64((R(2)+R(1)*8), R(0));
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(0)+R(9)*8), R(14));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1394823ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1394800; }
    goto L_1394825;
L_1394825:
    { uint64_t a_ = LD32((R(3)+0x4ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x4ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1394831ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_13947e0; }
    goto L_1394833;
L_1394833:
    R(7) = LDS64((R(4)+0x38ull));
    goto L_1394838;
L_1394838:
    R(14) = LDS64((R(4)+0x28ull));
    goto L_139483d;
L_139483d:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1394850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_1394850:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    if (CC_E(&F)) { goto L_13948a7; }
    goto L_139486b;
L_139486b:
    x0_ = XLD((R(1)+0x2cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1394878ull); c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139488c; }
    goto L_139487c;
L_139487c:
    x0_ = XLD((R(3)+0x2cull), 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
L_139488c:
    x0_ = XLD((R(3)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1394899ull); c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13948a7; }
    goto L_139489d;
L_139489d:
    x0_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_13948aa; }
    goto L_13948a7;
L_13948a7:
    x_XORPS(&x0_, x0_);
    goto L_13948aa;
L_13948aa:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_13948c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_13948c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_13948dc; }
    goto L_13948d3;
L_13948d3:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
L_13948dc:
    x0_ = XLD((R(1)+0x30ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x13948e9ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13948f8; }
    goto L_13948ed;
L_13948ed:
    x0_ = XLD((R(3)+0x30ull), 4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
L_13948f8:
    R(0) = LD64((R(3)+0x470ull));
    XSTS((R(4)+0x20ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139493a; }
    goto L_139490d;
L_139490d:
    x0_ = XLD((R(3)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x139491aull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139493a; }
    goto L_139491e;
L_139491e:
    x0_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_139493a; }
    goto L_1394928;
L_1394928:
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
L_139493a:
    R(0) = LD64((R(3)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139494f; }
    goto L_1394947;
L_1394947:
    x6_ = XLDS(0x1f6db88ull, 4);
    goto L_139494f;
L_139494f:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_1394960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1394960:
    { uint64_t a_ = LD32((R(1)+0x180ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = R(1);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x2_ = XLDS(0x1f6d8f0ull, 4);
    if (CC_E(&F)) { goto L_13949c0; }
    goto L_139497c;
L_139497c:
    R(0) = LD64((R(1)+0x16cull));
    { uint64_t a_ = R(1), b_ = 0x17cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x18ull), R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(1)));
    STS64((R(4)+0x10ull), R(2));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13949c0; }
    goto L_13949a3;
L_13949a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13949c7; }
    goto L_13949a7;
L_13949a7:
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x18ull), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13949c7; }
    goto L_13949c0;
L_13949c0:
    R(1) = (R(8)+0x15cull);
    goto L_13949c7;
L_13949c7:
    ST64((R(8)+0x480ull), R(1));
    { uint64_t a_ = LD32((R(8)+0x188ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394a24; }
    goto L_13949d8;
L_13949d8:
    R(0) = LD64((R(8)+0x174ull));
    R(2) = (R(8)+0x184ull);
    R(1) = LD64((R(2)));
    STS64((R(4)+0x10ull), R(1));
    STS64((R(4)+0x18ull), R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394a24; }
    goto L_13949ff;
L_13949ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394a1c; }
    goto L_1394a03;
L_1394a03:
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x18ull), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394a24; }
    goto L_1394a1c;
L_1394a1c:
    ST64((R(8)+0x488ull), R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1394a24:
    R(0) = (R(8)+0x164ull);
    ST64((R(8)+0x488ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1394a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_1394a40:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x_CVTSS2SD(&x0_, x6_);
    x7_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1394a60ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cc6324(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394a84; }
    goto L_1394a64;
L_1394a64:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x1394a70ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; F_1cc6324(c); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1394a84:
    x0_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1394ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1394ab0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0xcull)));
    R(5) = (R(4)+0x70ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(1)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1394addull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS64((R(4)+0x28ull), R(5));
    R(9) = R(3);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), 0x0ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1394affull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1ccbc08(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1394b30; }
    goto L_1394b0f;
L_1394b0f:
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1394b1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cc63e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394b30; }
    goto L_1394b22;
L_1394b22:
    R(6) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    ST64((R(7)), R(0));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1394b30;
L_1394b30:
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(9) = R(5);
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LDS64((R(4)+0x68ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1394b46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81da30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1394b56; }
    goto L_1394b4a;
L_1394b4a:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x8ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1394b56:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1394b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x3_ = c->x[3];
L_1394b70:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394bcd; }
    goto L_1394b7d;
L_1394b7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394b96; }
    goto L_1394b83;
L_1394b83:
    R(8) = R(2);
    R(2) = 0x1efec98ull;
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[3] = x3_; TAIL F_1394ab0(c); return;
L_1394b96:
    x3_ = XLD((R(8)), 4);
    R(10) = 0x1efec94ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = 0x1efec90ull;
    x_CVTPS2PD(&x3_, x3_);
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    R(8) = R(2);
    R(2) = 0x1efecd8ull;
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1394bcdull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[3] = x3_; F_1394ab0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x3_ = c->x[3]; 
    goto L_1394bcd;
L_1394bcd:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[3] = x3_; return;
}

void F_1394be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1394be0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x8ull));
    R(3) = R(8);
    R(9) = LD64((R(8)));
    R(5) = R(2);
    R(8) = R(9);
    STS64((R(4)+0x98ull), R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(6) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x90ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394d0c; }
    goto L_1394c1c;
L_1394c1c:
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x2_ = XLDS(0x1f6d8f0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394c54; }
    goto L_1394c31;
L_1394c31:
    x0_ = XLDS((R(4)+0x90ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x98ull), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394d0c; }
    goto L_1394c54;
L_1394c54:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = R(9);
    STS64((R(4)+0x98ull), R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(4)+0x90ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394d0c; }
    goto L_1394c7b;
L_1394c7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394c9e; }
    goto L_1394c7f;
L_1394c7f:
    x0_ = XLDS((R(4)+0x90ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x98ull), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394d0c; }
    goto L_1394c9e;
L_1394c9e:
    R(0) = LD64((R(3)+0x18ull));
    STS64((R(4)+0x98ull), R(0));
    STS64((R(4)+0x90ull), R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394d0c; }
    goto L_1394cbf;
L_1394cbf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394ce3; }
    goto L_1394cc4;
L_1394cc4:
    x0_ = XLDS((R(4)+0x90ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x98ull), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394d0c; }
    goto L_1394ce3;
L_1394ce3:
    x0_ = XLD((R(3)), 4);
    x_XORPS(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1394cefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1394a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394e3f; }
    goto L_1394cf7;
L_1394cf7:
    R(8) = R(3);
    R(2) = R(5);
    R(1) = R(6);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_1394b70(c); return;
L_1394d0c:
    STS64((R(4)+0x80ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(14));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x50ull), R(15));
    R(14) = 0x4b0000ull;
    R(15) = 0x1efec94ull;
    goto L_1394d32;
L_1394d32:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1394d98; }
    goto L_1394d37;
L_1394d37:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD32((R(14)+R(0)*4+0xee4e48ull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1394d47ull: goto L_1394d47;
    case 0x1394d50ull: goto L_1394d50;
    case 0x1394d59ull: goto L_1394d59;
    case 0x1394d62ull: goto L_1394d62;
    case 0x1394d6bull: goto L_1394d6b;
    case 0x1394d74ull: goto L_1394d74;
    case 0x1394d7dull: goto L_1394d7d;
    case 0x1394d86ull: goto L_1394d86;
    case 0x1394d8full: goto L_1394d8f;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1394d47:
    R(0) = 0x1e46be4ull;
    goto L_1394d9f;
L_1394d50:
    R(0) = 0x1efe96cull;
    goto L_1394d9f;
L_1394d59:
    R(0) = 0x1e46c7cull;
    goto L_1394d9f;
L_1394d62:
    R(0) = 0x1e40bb8ull;
    goto L_1394d9f;
L_1394d6b:
    R(0) = 0x1efe994ull;
    goto L_1394d9f;
L_1394d74:
    R(0) = 0x1e47340ull;
    goto L_1394d9f;
L_1394d7d:
    R(0) = 0x1efe988ull;
    goto L_1394d9f;
L_1394d86:
    R(0) = 0x1efe978ull;
    goto L_1394d9f;
L_1394d8f:
    R(0) = 0x1e55e14ull;
    goto L_1394d9f;
L_1394d98:
    R(0) = 0x1e46380ull;
    goto L_1394d9f;
L_1394d9f:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(0));
    R(8) = 0x1efecccull;
    R(2) = (uint32_t)(0x1eull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1394dbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_XORPS(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1394dcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1394a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394e1e; }
    goto L_1394dce;
L_1394dce:
    R(1) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394e1e; }
    goto L_1394dd4;
L_1394dd4:
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1394def; }
    goto L_1394dde;
L_1394dde:
    R(2) = 0x1efec98ull;
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1394dedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1394e1e;
L_1394def:
    x3_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    R(0) = 0x1efec90ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1394e1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1394e1e;
L_1394e1e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1394e27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1394d32; }
    goto L_1394e2d;
L_1394e2d:
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x80ull));
    goto L_1394e3f;
L_1394e3f:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1394e70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1394e70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394ea5; }
    goto L_1394e8d;
L_1394e8d:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1394e90;
L_1394e90:
    R(2) = 0x1efec6cull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1394e9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1394ea3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1394e90; }
    goto L_1394ea5;
L_1394ea5:
    R(2) = 0x1efecc4ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1394eb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x468ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394ec5; }
    goto L_1394ec0;
L_1394ec0:
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1394ec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1394ec5;
L_1394ec5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394f69; }
    goto L_1394ecf;
L_1394ecf:
    R(2) = 0x1efecb8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1394edeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(3)+0x1a0ull), 4);
    R(2) = 0x1efed18ull;
    x_CVTPS2PD(&x2_, x2_);
    R(1) = R(7);
    R(8) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x1394efdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(3)+0x1a4ull), 4);
    R(2) = 0x1efed08ull;
    x_CVTPS2PD(&x2_, x2_);
    R(1) = R(7);
    R(8) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x1394f1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(3)+0x194ull), 4);
    R(2) = 0x1efecf8ull;
    x_CVTPS2PD(&x2_, x2_);
    R(1) = R(7);
    R(8) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x1394f3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(3)+0x190ull), 4);
    R(2) = 0x1efece8ull;
    x_CVTPS2PD(&x2_, x2_);
    R(1) = R(7);
    R(8) = x2_.q[0];
    R(4) -= 8; STS64(R(4), 0x1394f5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = 0x1efed60ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1394f69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1394f69;
L_1394f69:
    STS64((R(4)+0x70ull), R(5));
    STS64((R(4)+0x80ull), R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139569f; }
    goto L_1394f80;
L_1394f80:
    STS64((R(4)+0x78ull), R(12));
    R(2) = 0x1efed58ull;
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1394f99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(6) = 0x1e46380ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f70564ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394ff4; }
    goto L_1394fab;
L_1394fab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394fde; }
    goto L_1394faf;
L_1394faf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1394fd5; }
    goto L_1394fb4;
L_1394fb4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1394fcc; }
    goto L_1394fb9;
L_1394fb9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1394fc3; }
    goto L_1394fbe;
L_1394fbe:
    R(8) = R(6);
    goto L_1394fe5;
L_1394fc3:
    R(8) = 0x1efe9a0ull;
    goto L_1394fe5;
L_1394fcc:
    R(8) = 0x1efe9acull;
    goto L_1394fe5;
L_1394fd5:
    R(8) = 0x1efe9b0ull;
    goto L_1394fe5;
L_1394fde:
    R(8) = 0x1efe9c0ull;
    goto L_1394fe5;
L_1394fe5:
    R(2) = 0x1efed40ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1394ff4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1394ff4;
L_1394ff4:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f70568ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395056; }
    goto L_1394fff;
L_1394fff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395040; }
    goto L_1395003;
L_1395003:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395037; }
    goto L_1395008;
L_1395008:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139502e; }
    goto L_139500d;
L_139500d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395025; }
    goto L_1395012;
L_1395012:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139501c; }
    goto L_1395017;
L_1395017:
    R(8) = R(6);
    goto L_1395047;
L_139501c:
    R(8) = 0x1efe940ull;
    goto L_1395047;
L_1395025:
    R(8) = 0x1efe950ull;
    goto L_1395047;
L_139502e:
    R(8) = 0x1efe918ull;
    goto L_1395047;
L_1395037:
    R(8) = 0x1efe924ull;
    goto L_1395047;
L_1395040:
    R(8) = 0x1efe930ull;
    goto L_1395047;
L_1395047:
    R(2) = 0x1efed28ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395056;
L_1395056:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f70570ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395078; }
    goto L_1395061;
L_1395061:
    R(4) -= 8; STS64(R(4), 0x1395066ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1393f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = R(0);
    R(2) = 0x1efeda8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395078ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395078;
L_1395078:
    R(1) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f7056cull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139509a; }
    goto L_1395083;
L_1395083:
    R(4) -= 8; STS64(R(4), 0x1395088ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1393f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = R(0);
    R(2) = 0x1efed90ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139509aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139509a;
L_139509a:
    R(1) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f70574ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13950bc; }
    goto L_13950a5;
L_13950a5:
    R(4) -= 8; STS64(R(4), 0x13950aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1393f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = R(0);
    R(2) = 0x1efed78ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13950bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13950bc;
L_13950bc:
    x6_ = XLD((R(3)+0x2cull), 4);
    x_CVTPS2PD(&x6_, x6_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x13950ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13950ee; }
    goto L_13950d0;
L_13950d0:
    x3_ = x6_;
    R(8) = 0x1efed68ull;
    R(9) = x6_.q[0];
    R(2) = 0x1efeca8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13950eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13950ee;
L_13950ee:
    x6_ = XLD((R(3)+0x30ull), 4);
    x_CVTPS2PD(&x6_, x6_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x13950feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395120; }
    goto L_1395102;
L_1395102:
    x3_ = x6_;
    R(8) = 0x1efea00ull;
    R(9) = x6_.q[0];
    R(2) = 0x1efeca8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395120;
L_1395120:
    R(1) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(12) = 0x1efec94ull;
    R(14) = 0x1efec90ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139516c; }
    goto L_1395136;
L_1395136:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139516c; }
    goto L_139513a;
L_139513a:
    x3_ = XLD((R(3)+0x34ull), 4);
    R(8) = 0x1efe9f0ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(1) = R(7);
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x139516cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139516c;
L_139516c:
    x6_ = XLD((R(3)+0x28ull), 4);
    x_CVTPS2PD(&x6_, x6_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139517cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(5) = 0x1efe970ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13951a1; }
    goto L_1395187;
L_1395187:
    x3_ = x6_;
    R(2) = 0x1efeca8ull;
    R(9) = x6_.q[0];
    R(8) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13951a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13951a1;
L_13951a1:
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f7057cull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0x30ull), 16);
    if (CC_E(&F)) { goto L_13951ec; }
    goto L_13951b1;
L_13951b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13951d6; }
    goto L_13951b5;
L_13951b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13951cd; }
    goto L_13951ba;
L_13951ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13951c4; }
    goto L_13951bf;
L_13951bf:
    R(8) = R(6);
    goto L_13951dd;
L_13951c4:
    R(8) = 0x1efec70ull;
    goto L_13951dd;
L_13951cd:
    R(8) = 0x1efec80ull;
    goto L_13951dd;
L_13951d6:
    R(8) = 0x1efec88ull;
    goto L_13951dd;
L_13951dd:
    R(2) = 0x1efe9e0ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13951ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13951ec;
L_13951ec:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f70580ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395232; }
    goto L_13951f7;
L_13951f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139521c; }
    goto L_13951fb;
L_13951fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395213; }
    goto L_1395200;
L_1395200:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139520a; }
    goto L_1395205;
L_1395205:
    R(8) = R(6);
    goto L_1395223;
L_139520a:
    R(8) = 0x1efec64ull;
    goto L_1395223;
L_1395213:
    R(8) = 0x1efe9c8ull;
    goto L_1395223;
L_139521c:
    R(8) = 0x1ed0628ull;
    goto L_1395223;
L_1395223:
    R(2) = 0x1efe9d0ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395232;
L_1395232:
    R(1) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f70584ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395262; }
    goto L_139523d;
L_139523d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395250; }
    goto L_1395241;
L_1395241:
    R(5) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395250; }
    goto L_1395249;
L_1395249:
    R(5) = 0x1e4fb98ull;
    goto L_1395250;
L_1395250:
    R(8) = R(5);
    R(2) = 0x1efea30ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395262;
L_1395262:
    R(8) = (R(3)+0x3cull);
    R(1) = R(7);
    R(2) = 0x1efea28ull;
    R(4) -= 8; STS64(R(4), 0x1395275ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (R(3)+0xccull);
    R(1) = R(7);
    R(2) = 0x1efea20ull;
    R(4) -= 8; STS64(R(4), 0x139528bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (R(3)+0x114ull);
    R(1) = R(7);
    R(2) = 0x1ef64e8ull;
    R(4) -= 8; STS64(R(4), 0x13952a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394be0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LD32((R(3)+0x160ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13952e5; }
    goto L_13952ac;
L_13952ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13952e5; }
    goto L_13952b0;
L_13952b0:
    x3_ = XLD((R(3)+0x15cull), 4);
    R(8) = 0x1e28680ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(1) = R(7);
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x13952e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13952e5;
L_13952e5:
    R(1) = (uint32_t)(LD32((R(3)+0x168ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395329; }
    goto L_13952f0;
L_13952f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395329; }
    goto L_13952f4;
L_13952f4:
    x3_ = XLD((R(3)+0x164ull), 4);
    R(8) = 0x1e28688ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(1) = R(7);
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1395329ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395329;
L_1395329:
    R(1) = (uint32_t)(LD32((R(3)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139536d; }
    goto L_1395334;
L_1395334:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139536d; }
    goto L_1395338;
L_1395338:
    x3_ = XLD((R(3)+0x17cull), 4);
    R(8) = 0x1efea10ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(1) = R(7);
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x139536dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139536d;
L_139536d:
    R(1) = (uint32_t)(LD32((R(3)+0x188ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13953b1; }
    goto L_1395378;
L_1395378:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13953b1; }
    goto L_139537c;
L_139537c:
    x3_ = XLD((R(3)+0x184ull), 4);
    R(8) = 0x1efea70ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(1) = R(7);
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x13953b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13953b1;
L_13953b1:
    R(1) = (uint32_t)(LD32((R(3)+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13953f5; }
    goto L_13953bc;
L_13953bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13953f5; }
    goto L_13953c0;
L_13953c0:
    x3_ = XLD((R(3)+0x16cull), 4);
    R(8) = 0x1efea60ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(1) = R(7);
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x13953f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13953f5;
L_13953f5:
    R(1) = (uint32_t)(LD32((R(3)+0x178ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395439; }
    goto L_1395400;
L_1395400:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395439; }
    goto L_1395404;
L_1395404:
    x3_ = XLD((R(3)+0x174ull), 4);
    R(8) = 0x1efea50ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(1) = R(7);
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1395439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395439;
L_1395439:
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32(0x1f70578ull), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139546f; }
    goto L_1395444;
L_1395444:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395456; }
    goto L_1395448;
L_1395448:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139545d; }
    goto L_139544d;
L_139544d:
    R(6) = 0x1efec48ull;
    goto L_139545d;
L_1395456:
    R(6) = 0x1efec58ull;
    goto L_139545d;
L_139545d:
    R(8) = R(6);
    R(2) = 0x1efea40ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139546full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139546f;
L_139546f:
    R(1) = (R(3)+0x84ull);
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = 0x1efedf8ull;
    if (CC_NE(&F)) { goto L_139549e; }
    goto L_1395483;
L_1395483:
    { uint64_t a_ = LD32((R(1)+0x34ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139548f; }
    goto L_1395489;
L_1395489:
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_139549e;
L_139548f:
    { uint64_t a_ = LD32((R(1)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139549b; }
    goto L_1395495;
L_1395495:
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_139549e;
L_139549b:
    R(1) = R(6);
    goto L_139549e;
L_139549e:
    R(2) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13954ec; }
    goto L_13954a5;
L_13954a5:
    R(8) = 0x1e46be4ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13954c2; }
    goto L_13954b1;
L_13954b1:
    R(2) = 0x1efec98ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13954c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13954ec;
L_13954c2:
    x3_ = XLD((R(1)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(2) = 0x1efecd8ull;
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x13954ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13954ec;
L_13954ec:
    { uint64_t a_ = LD32((R(3)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13954fe; }
    goto L_13954f5;
L_13954f5:
    R(1) = (R(3)+0x94ull);
    goto L_1395523;
L_13954fe:
    { uint64_t a_ = LD32((R(3)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395510; }
    goto L_1395507;
L_1395507:
    R(1) = (R(3)+0xb4ull);
    goto L_1395523;
L_1395510:
    { uint64_t a_ = LD32((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(3)+0xc4ull);
    if (CC_NE(&F)) { goto L_1395523; }
    goto L_1395520;
L_1395520:
    R(1) = R(6);
    goto L_1395523;
L_1395523:
    R(2) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395571; }
    goto L_139552a;
L_139552a:
    R(8) = 0x1e46c7cull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395547; }
    goto L_1395536;
L_1395536:
    R(2) = 0x1efec98ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395571;
L_1395547:
    x3_ = XLD((R(1)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(2) = 0x1efecd8ull;
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1395571ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395571;
L_1395571:
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395583; }
    goto L_139557a;
L_139557a:
    R(1) = (R(3)+0x8cull);
    goto L_13955a8;
L_1395583:
    { uint64_t a_ = LD32((R(3)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395595; }
    goto L_139558c;
L_139558c:
    R(1) = (R(3)+0xbcull);
    goto L_13955a8;
L_1395595:
    { uint64_t a_ = LD32((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(3)+0xc4ull);
    if (CC_NE(&F)) { goto L_13955a8; }
    goto L_13955a5;
L_13955a5:
    R(1) = R(6);
    goto L_13955a8;
L_13955a8:
    R(2) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13955f6; }
    goto L_13955af;
L_13955af:
    R(8) = 0x1efe96cull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13955cc; }
    goto L_13955bb;
L_13955bb:
    R(2) = 0x1efec98ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13955caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13955f6;
L_13955cc:
    x3_ = XLD((R(1)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_CVTPS2PD(&x3_, x3_);
    R(0) = R(14);
    R(2) = 0x1efecd8ull;
    if (CC_E(&F)) {
    R(0) = R(12);
    }
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x13955f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13955f6;
L_13955f6:
    { uint64_t a_ = LD32((R(3)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395608; }
    goto L_13955ff;
L_13955ff:
    R(6) = (R(3)+0x9cull);
    goto L_139562a;
L_1395608:
    { uint64_t a_ = LD32((R(3)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139561a; }
    goto L_1395611;
L_1395611:
    R(6) = (R(3)+0xbcull);
    goto L_139562a;
L_139561a:
    { uint64_t a_ = LD32((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139562a; }
    goto L_1395623;
L_1395623:
    R(6) = (R(3)+0xc4ull);
    goto L_139562a;
L_139562a:
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395672; }
    goto L_1395631;
L_1395631:
    R(8) = 0x1e40bb8ull;
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139564e; }
    goto L_1395640;
L_1395640:
    R(2) = 0x1efec98ull;
    R(4) -= 8; STS64(R(4), 0x139564cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395672;
L_139564e:
    x3_ = XLD((R(6)), 4);
    R(2) = 0x1efecd8ull;
    x_CVTPS2PD(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(14) = R(12);
    }
    STS64((R(4)+0x20ull), R(14));
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1395672ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395672;
L_1395672:
    R(2) = 0x1efed60ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395681ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD64((R(3)+0x458ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0x78ull));
    if (CC_E(&F)) { goto L_139569f; }
    goto L_1395690;
L_1395690:
    R(2) = 0x1efeaa0ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139569full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139569f;
L_139569f:
    R(2) = 0x1e46d8cull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13956aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13956bd; }
    goto L_13956ba;
L_13956ba:
    R(0) = (uint32_t)(LD32((R(0)+0x4ull)));
    goto L_13956bd;
L_13956bd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395755; }
    goto L_13956c7;
L_13956c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395755; }
    goto L_13956cf;
L_13956cf:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_13956e0;
L_13956e0:
    R(2) = 0x1d92e70ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13956efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139570b; }
    goto L_13956fb;
L_13956fb:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139570b; }
    goto L_1395701;
L_1395701:
    R(0) = LD64((R(0)+0x8ull));
    R(2) = LD64((R(6)+R(0)));
    goto L_139570d;
L_139570b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_139570d;
L_139570d:
    R(9) = (uint32_t)((R(13)+0x1ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139571cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1395724ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_13956e0; }
    goto L_1395726;
L_1395726:
    R(2) = 0x1d92e70ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395735ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395755; }
    goto L_139573a;
L_139573a:
    R(3) = R(13);
    goto L_1395740;
L_1395740:
    R(2) = 0x1efec6cull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139574full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1394ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1395753ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1395740; }
    goto L_1395755;
L_1395755:
    R(2) = 0x1efea98ull;
    R(1) = R(7);
    R(14) = LDS64((R(4)+0x80ull));
    R(5) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; TAIL F_1394ab0(c); return;
}

void F_1395780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1395780:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(0x400ull);
    R(4) -= 8; STS64(R(4), 0x1395799ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x2cull), 0x400ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13957e2; }
    goto L_13957b3;
L_13957b3:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x13957c6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1394e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)(0x3ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13957d8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_139d1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x13957e2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_13957e2;
L_13957e2:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_13957f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_13957f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139580d; }
    goto L_1395801;
L_1395801:
    { uint64_t a_ = LD32((R(1)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139580d; }
    goto L_1395807;
L_1395807:
    { uint64_t a_ = R(1), b_ = 0x5cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1395882;
L_139580d:
    R(1) = 0x1efede0ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(1) = (R(3)+0x3cull);
    { uint64_t a_ = LD32((R(1)+R(2)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)+R(2)*8);
    if (CC_NE(&F)) { goto L_1395882; }
    goto L_139582a;
L_139582a:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395840; }
    goto L_1395834;
L_1395834:
    { uint64_t a_ = LD32((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395840; }
    goto L_139583a;
L_139583a:
    R(1) = (R(3)+0x74ull);
    goto L_1395882;
L_1395840:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139585b; }
    goto L_1395845;
L_1395845:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139585b; }
    goto L_139584f;
L_139584f:
    { uint64_t a_ = LD32((R(3)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139585b; }
    goto L_1395855;
L_1395855:
    R(1) = (R(3)+0x6cull);
    goto L_1395882;
L_139585b:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139586a; }
    goto L_1395864;
L_1395864:
    R(1) = (R(3)+0x7cull);
    goto L_1395882;
L_139586a:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(2) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(2);
    }
    goto L_1395882;
L_1395882:
    x1_ = x2_;
    R(4) -= 8; STS64(R(4), 0x139588aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[1] = x1_; c->x[2] = x2_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_1395894; }
    goto L_1395892;
L_1395892:
    if (CC_E(&F)) { goto L_13958b1; }
    goto L_1395894;
L_1395894:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_13958a7; }
    goto L_13958a5;
L_13958a5:
    if (CC_E(&F)) { goto L_13958b1; }
    goto L_13958a7;
L_13958a7:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[1] = x1_; c->x[2] = x2_; TAIL F_139bde0(c); return;
L_13958b1:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_13958c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_13958c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13958dd; }
    goto L_13958d1;
L_13958d1:
    { uint64_t a_ = LD32((R(1)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13958dd; }
    goto L_13958d7;
L_13958d7:
    { uint64_t a_ = R(1), b_ = 0x64ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1395952;
L_13958dd:
    R(1) = 0x1efee00ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(1) = (R(3)+0x3cull);
    { uint64_t a_ = LD32((R(1)+R(2)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)+R(2)*8);
    if (CC_NE(&F)) { goto L_1395952; }
    goto L_13958fa;
L_13958fa:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395910; }
    goto L_1395904;
L_1395904:
    { uint64_t a_ = LD32((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395910; }
    goto L_139590a;
L_139590a:
    R(1) = (R(3)+0x74ull);
    goto L_1395952;
L_1395910:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139592b; }
    goto L_1395915;
L_1395915:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139592b; }
    goto L_139591f;
L_139591f:
    { uint64_t a_ = LD32((R(3)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139592b; }
    goto L_1395925;
L_1395925:
    R(1) = (R(3)+0x6cull);
    goto L_1395952;
L_139592b:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139593a; }
    goto L_1395934;
L_1395934:
    R(1) = (R(3)+0x7cull);
    goto L_1395952;
L_139593a:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(2) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(2);
    }
    goto L_1395952;
L_1395952:
    x1_ = x2_;
    R(4) -= 8; STS64(R(4), 0x139595aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[1] = x1_; c->x[2] = x2_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_1395964; }
    goto L_1395962;
L_1395962:
    if (CC_E(&F)) { goto L_1395981; }
    goto L_1395964;
L_1395964:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_1395977; }
    goto L_1395975;
L_1395975:
    if (CC_E(&F)) { goto L_1395981; }
    goto L_1395977;
L_1395977:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[1] = x1_; c->x[2] = x2_; TAIL F_139bde0(c); return;
L_1395981:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1395990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1395990:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0f8ull, 4);
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    x3_ = XLDS(0x1f6df80ull, 4);
    R(3) = R(1);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395a36; }
    goto L_13959b9;
L_13959b9:
    { uint64_t a_ = LD32((R(1)+0xf0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395a36; }
    goto L_13959c2;
L_13959c2:
    R(1) = (uint32_t)(LD32((R(1)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13959f1; }
    goto L_13959cc;
L_13959cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13959e7; }
    goto L_13959d1;
L_13959d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13959f1; }
    goto L_13959d6;
L_13959d6:
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0xecull), 4));
    x_DIVSS(&x1_, x3_);
    goto L_13959f4;
L_13959e7:
    x1_ = XLD((R(3)+0xecull), 4);
    goto L_13959f4;
L_13959f1:
    x1_ = x0_;
    goto L_13959f4;
L_13959f4:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1395a36; }
    goto L_13959f9;
L_13959f9:
    R(1) = (uint32_t)(LD32((R(3)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395ae7; }
    goto L_1395a07;
L_1395a07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395a29; }
    goto L_1395a0c;
L_1395a0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1395ae7; }
    goto L_1395a15;
L_1395a15:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xecull), 4));
    x_DIVSS(&x0_, x3_);
    goto L_1395ae7;
L_1395a29:
    x0_ = XLD((R(3)+0xecull), 4);
    goto L_1395ae7;
L_1395a36:
    R(1) = 0x1efede0ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(1) = (R(3)+0xccull);
    { uint64_t a_ = LD32((R(1)+R(2)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)+R(2)*8);
    if (CC_NE(&F)) { goto L_1395abd; }
    goto L_1395a56;
L_1395a56:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395a72; }
    goto L_1395a60;
L_1395a60:
    { uint64_t a_ = LD32((R(3)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395a72; }
    goto L_1395a69;
L_1395a69:
    R(1) = (R(3)+0x104ull);
    goto L_1395abd;
L_1395a72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395a93; }
    goto L_1395a77;
L_1395a77:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1395a93; }
    goto L_1395a81;
L_1395a81:
    { uint64_t a_ = LD32((R(3)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395a93; }
    goto L_1395a8a;
L_1395a8a:
    R(1) = (R(3)+0xfcull);
    goto L_1395abd;
L_1395a93:
    { uint64_t a_ = LD32((R(3)+0x110ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395aa5; }
    goto L_1395a9c;
L_1395a9c:
    R(1) = (R(3)+0x10cull);
    goto L_1395abd;
L_1395aa5:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(2) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(2);
    }
    goto L_1395abd;
L_1395abd:
    R(2) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395adf; }
    goto L_1395ac4;
L_1395ac4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395adb; }
    goto L_1395ac9;
L_1395ac9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1395adf; }
    goto L_1395ace;
L_1395ace:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_DIVSS(&x0_, x3_);
    goto L_1395adf;
L_1395adb:
    x0_ = XLD((R(1)), 4);
    goto L_1395adf;
L_1395adf:
    x_XORPS(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1395ae7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395ae7;
L_1395ae7:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1395aee; }
    goto L_1395aec;
L_1395aec:
    if (CC_E(&F)) { goto L_1395b06; }
    goto L_1395aee;
L_1395aee:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1395b01; }
    goto L_1395aff;
L_1395aff:
    if (CC_E(&F)) { goto L_1395b06; }
    goto L_1395b01;
L_1395b01:
    R(4) -= 8; STS64(R(4), 0x1395b06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395b06;
L_1395b06:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1395b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1395b20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0f8ull, 4);
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    x3_ = XLDS(0x1f6df80ull, 4);
    R(3) = R(1);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395bc6; }
    goto L_1395b49;
L_1395b49:
    { uint64_t a_ = LD32((R(1)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395bc6; }
    goto L_1395b52;
L_1395b52:
    R(1) = (uint32_t)(LD32((R(1)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395b81; }
    goto L_1395b5c;
L_1395b5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395b77; }
    goto L_1395b61;
L_1395b61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1395b81; }
    goto L_1395b66;
L_1395b66:
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0xf4ull), 4));
    x_DIVSS(&x1_, x3_);
    goto L_1395b84;
L_1395b77:
    x1_ = XLD((R(3)+0xf4ull), 4);
    goto L_1395b84;
L_1395b81:
    x1_ = x0_;
    goto L_1395b84;
L_1395b84:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1395bc6; }
    goto L_1395b89;
L_1395b89:
    R(1) = (uint32_t)(LD32((R(3)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395c77; }
    goto L_1395b97;
L_1395b97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395bb9; }
    goto L_1395b9c;
L_1395b9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1395c77; }
    goto L_1395ba5;
L_1395ba5:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xf4ull), 4));
    x_DIVSS(&x0_, x3_);
    goto L_1395c77;
L_1395bb9:
    x0_ = XLD((R(3)+0xf4ull), 4);
    goto L_1395c77;
L_1395bc6:
    R(1) = 0x1efee00ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(1) = (R(3)+0xccull);
    { uint64_t a_ = LD32((R(1)+R(2)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)+R(2)*8);
    if (CC_NE(&F)) { goto L_1395c4d; }
    goto L_1395be6;
L_1395be6:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395c02; }
    goto L_1395bf0;
L_1395bf0:
    { uint64_t a_ = LD32((R(3)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395c02; }
    goto L_1395bf9;
L_1395bf9:
    R(1) = (R(3)+0x104ull);
    goto L_1395c4d;
L_1395c02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395c23; }
    goto L_1395c07;
L_1395c07:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1395c23; }
    goto L_1395c11;
L_1395c11:
    { uint64_t a_ = LD32((R(3)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395c23; }
    goto L_1395c1a;
L_1395c1a:
    R(1) = (R(3)+0xfcull);
    goto L_1395c4d;
L_1395c23:
    { uint64_t a_ = LD32((R(3)+0x110ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395c35; }
    goto L_1395c2c;
L_1395c2c:
    R(1) = (R(3)+0x10cull);
    goto L_1395c4d;
L_1395c35:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(2) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(2);
    }
    goto L_1395c4d;
L_1395c4d:
    R(2) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395c6f; }
    goto L_1395c54;
L_1395c54:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1395c6b; }
    goto L_1395c59;
L_1395c59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1395c6f; }
    goto L_1395c5e;
L_1395c5e:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_DIVSS(&x0_, x3_);
    goto L_1395c6f;
L_1395c6b:
    x0_ = XLD((R(1)), 4);
    goto L_1395c6f;
L_1395c6f:
    x_XORPS(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1395c77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395c77;
L_1395c77:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1395c7e; }
    goto L_1395c7c;
L_1395c7c:
    if (CC_E(&F)) { goto L_1395c96; }
    goto L_1395c7e;
L_1395c7e:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1395c91; }
    goto L_1395c8f;
L_1395c8f:
    if (CC_E(&F)) { goto L_1395c96; }
    goto L_1395c91;
L_1395c91:
    R(4) -= 8; STS64(R(4), 0x1395c96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1395c96;
L_1395c96:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1395cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_1395cb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    XSTS((R(4)+0x30ull), x6_, 16);
    R(3) = R(1);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395ce3; }
    goto L_1395cc9;
L_1395cc9:
    { uint64_t a_ = LD32((R(1)+0x138ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395ce3; }
    goto L_1395cd2;
L_1395cd2:
    x0_ = XLD((R(1)+0x134ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1395d76; }
    goto L_1395ce3;
L_1395ce3:
    R(1) = 0x1efede0ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(1) = (R(3)+0x114ull);
    { uint64_t a_ = LD32((R(1)+R(2)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)+R(2)*8);
    if (CC_NE(&F)) { goto L_1395d6a; }
    goto L_1395d03;
L_1395d03:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395d1f; }
    goto L_1395d0d;
L_1395d0d:
    { uint64_t a_ = LD32((R(3)+0x150ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395d1f; }
    goto L_1395d16;
L_1395d16:
    R(1) = (R(3)+0x14cull);
    goto L_1395d6a;
L_1395d1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395d40; }
    goto L_1395d24;
L_1395d24:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1395d40; }
    goto L_1395d2e;
L_1395d2e:
    { uint64_t a_ = LD32((R(3)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395d40; }
    goto L_1395d37;
L_1395d37:
    R(1) = (R(3)+0x144ull);
    goto L_1395d6a;
L_1395d40:
    { uint64_t a_ = LD32((R(3)+0x158ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395d52; }
    goto L_1395d49;
L_1395d49:
    R(1) = (R(3)+0x154ull);
    goto L_1395d6a;
L_1395d52:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(2) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(2);
    }
    goto L_1395d6a;
L_1395d6a:
    x0_ = XLD((R(1)), 4);
    x_XORPS(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1395d76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1395d76;
L_1395d76:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x20ull), x7_, 16);
    if (CC_P(&F)) { goto L_1395d82; }
    goto L_1395d80;
L_1395d80:
    if (CC_E(&F)) { goto L_1395dae; }
    goto L_1395d82;
L_1395d82:
    R(0) = LD64((R(3)+0x470ull));
    x7_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1395d95; }
    goto L_1395d93;
L_1395d93:
    if (CC_E(&F)) { goto L_1395dae; }
    goto L_1395d95;
L_1395d95:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x7_);
    R(4) -= 8; STS64(R(4), 0x1395da6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1395daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1395dae;
L_1395dae:
    x7_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1395dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_1395dc0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    XSTS((R(4)+0x30ull), x6_, 16);
    R(3) = R(1);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395df3; }
    goto L_1395dd9;
L_1395dd9:
    { uint64_t a_ = LD32((R(1)+0x140ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395df3; }
    goto L_1395de2;
L_1395de2:
    x0_ = XLD((R(1)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1395e86; }
    goto L_1395df3;
L_1395df3:
    R(1) = 0x1efee00ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(1) = (R(3)+0x114ull);
    { uint64_t a_ = LD32((R(1)+R(2)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)+R(2)*8);
    if (CC_NE(&F)) { goto L_1395e7a; }
    goto L_1395e13;
L_1395e13:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1395e2f; }
    goto L_1395e1d;
L_1395e1d:
    { uint64_t a_ = LD32((R(3)+0x150ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395e2f; }
    goto L_1395e26;
L_1395e26:
    R(1) = (R(3)+0x14cull);
    goto L_1395e7a;
L_1395e2f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1395e50; }
    goto L_1395e34;
L_1395e34:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1395e50; }
    goto L_1395e3e;
L_1395e3e:
    { uint64_t a_ = LD32((R(3)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395e50; }
    goto L_1395e47;
L_1395e47:
    R(1) = (R(3)+0x144ull);
    goto L_1395e7a;
L_1395e50:
    { uint64_t a_ = LD32((R(3)+0x158ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395e62; }
    goto L_1395e59;
L_1395e59:
    R(1) = (R(3)+0x154ull);
    goto L_1395e7a;
L_1395e62:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(2) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(2);
    }
    goto L_1395e7a;
L_1395e7a:
    x0_ = XLD((R(1)), 4);
    x_XORPS(&x1_, x1_);
    R(4) -= 8; STS64(R(4), 0x1395e86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1395e86;
L_1395e86:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x20ull), x7_, 16);
    if (CC_P(&F)) { goto L_1395e92; }
    goto L_1395e90;
L_1395e90:
    if (CC_E(&F)) { goto L_1395ebe; }
    goto L_1395e92;
L_1395e92:
    R(0) = LD64((R(3)+0x470ull));
    x7_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1395ea5; }
    goto L_1395ea3;
L_1395ea3:
    if (CC_E(&F)) { goto L_1395ebe; }
    goto L_1395ea5;
L_1395ea5:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x7_);
    R(4) -= 8; STS64(R(4), 0x1395eb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1395ebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1395ebe;
L_1395ebe:
    x7_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1395ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_1395ed0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x20ull), x7_, 16);
    R(7) = R(1);
    x7_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1395ef1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_13957f0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x2_ = x7_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1395f01ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_13958c0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(3) = LDS64((R(4)+0x50ull));
    x_ADDSS(&x6_, x0_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1395f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_1395f20:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x20ull), x7_, 16);
    x6_ = x2_;
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1395f41ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1395990(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1395f4eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1395cb0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x2_ = x6_;
    x_ADDSS(&x7_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1395f5full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1395b20(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1395f6cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1395dc0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(3) = LDS64((R(4)+0x50ull));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1395f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1395f90:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x460ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1395fb7; }
    goto L_1395fa0;
L_1395fa0:
    x2_ = XLD((R(1)+0x414ull), 4);
    x1_ = XLD((R(1)+0x410ull), 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_1395fb7:
    R(10) = LD64((R(1)+0x448ull));
    STS64((R(4)+0x20ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139603f; }
    goto L_1395fca;
L_1395fca:
    R(11) = (uint32_t)(LD32((R(10)+0x4ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139603f; }
    goto L_1395fd6;
L_1395fd6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1395fe6; }
    goto L_1395fdc;
L_1395fdc:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = LD64((R(0)+R(9)*8));
    goto L_1395fe8;
L_1395fe6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1395fe8;
L_1395fe8:
    { uint64_t a_ = LD32((R(2)+0x438ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1396020; }
    goto L_1395ff1;
L_1395ff1:
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396013; }
    goto L_1395ff7;
L_1395ff7:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396001; }
    goto L_1395ffe;
L_1395ffe:
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    goto L_1396001;
L_1396001:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139600c; }
    goto L_1396006;
L_1396006:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139601d; }
    goto L_139600c;
L_139600c:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = R(2);
    }
    goto L_1396013;
L_1396013:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1396019ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1395fd6; }
    goto L_139601b;
L_139601b:
    goto L_1396020;
L_139601d:
    R(3) = R(2);
    goto L_1396020;
L_1396020:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139603f; }
    goto L_1396025;
L_1396025:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139602dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1395f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_ADDSS(&x0_, XLD((R(3)+0x194ull), 4));
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_139603f:
    x0_ = XLD((R(1)+0x414ull), 4);
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1396060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1396060:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13960ac; }
    goto L_1396068;
L_1396068:
    { uint64_t a_ = LD32((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139607a; }
    goto L_1396071;
L_1396071:
    R(0) = (R(1)+0xa8ull);
    goto L_13960a3;
L_139607a:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139608c; }
    goto L_1396083;
L_1396083:
    R(0) = (R(1)+0xb8ull);
    goto L_13960a3;
L_139608c:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(1)+0xc8ull);
    if (CC_NE(&F)) { goto L_13960a3; }
    goto L_139609c;
L_139609c:
    R(0) = 0x1efedfcull;
    goto L_13960a3;
L_13960a3:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139612d; }
    goto L_13960ac;
L_13960ac:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = 0x1efede0ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4)));
    R(2) = (R(1)+0x84ull);
    { uint64_t a_ = LD32((R(2)+R(8)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2)+R(8)*8);
    if (CC_NE(&F)) { goto L_139612d; }
    goto L_13960cd;
L_13960cd:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13960ea; }
    goto L_13960d8;
L_13960d8:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13960ea; }
    goto L_13960e1;
L_13960e1:
    R(2) = (R(1)+0xbcull);
    goto L_1396124;
L_13960ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139610d; }
    goto L_13960f0;
L_13960f0:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(8)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139610d; }
    goto L_13960fb;
L_13960fb:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139610d; }
    goto L_1396104;
L_1396104:
    R(2) = (R(1)+0xb4ull);
    goto L_1396124;
L_139610d:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(1)+0xc4ull);
    if (CC_NE(&F)) { goto L_1396124; }
    goto L_139611d;
L_139611d:
    R(2) = 0x1efedf8ull;
    goto L_1396124;
L_1396124:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139612d; }
    goto L_139612a;
L_139612a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_139612d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1396130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1396130:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139617c; }
    goto L_1396138;
L_1396138:
    { uint64_t a_ = LD32((R(1)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139614a; }
    goto L_1396141;
L_1396141:
    R(0) = (R(1)+0xb0ull);
    goto L_1396173;
L_139614a:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139615c; }
    goto L_1396153;
L_1396153:
    R(0) = (R(1)+0xb8ull);
    goto L_1396173;
L_139615c:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(1)+0xc8ull);
    if (CC_NE(&F)) { goto L_1396173; }
    goto L_139616c;
L_139616c:
    R(0) = 0x1efedfcull;
    goto L_1396173;
L_1396173:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13961fd; }
    goto L_139617c;
L_139617c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = 0x1efee00ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4)));
    R(2) = (R(1)+0x84ull);
    { uint64_t a_ = LD32((R(2)+R(8)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2)+R(8)*8);
    if (CC_NE(&F)) { goto L_13961fd; }
    goto L_139619d;
L_139619d:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13961ba; }
    goto L_13961a8;
L_13961a8:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13961ba; }
    goto L_13961b1;
L_13961b1:
    R(2) = (R(1)+0xbcull);
    goto L_13961f4;
L_13961ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13961dd; }
    goto L_13961c0;
L_13961c0:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(8)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_13961dd; }
    goto L_13961cb;
L_13961cb:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13961dd; }
    goto L_13961d4;
L_13961d4:
    R(2) = (R(1)+0xb4ull);
    goto L_13961f4;
L_13961dd:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(1)+0xc4ull);
    if (CC_NE(&F)) { goto L_13961f4; }
    goto L_13961ed;
L_13961ed:
    R(2) = 0x1efedf8ull;
    goto L_13961f4;
L_13961f4:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13961fd; }
    goto L_13961fa;
L_13961fa:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_13961fd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1396200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_1396200:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = 0x1efedf8ull;
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139627a; }
    goto L_1396213;
L_1396213:
    { uint64_t a_ = LD32((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396225; }
    goto L_139621c;
L_139621c:
    R(8) = (R(1)+0xa4ull);
    goto L_139624a;
L_1396225:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396237; }
    goto L_139622e;
L_139622e:
    R(8) = (R(1)+0xb4ull);
    goto L_139624a;
L_1396237:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(1)+0xc4ull);
    if (CC_NE(&F)) { goto L_139624a; }
    goto L_1396247;
L_1396247:
    R(8) = R(10);
    goto L_139624a;
L_139624a:
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139627a; }
    goto L_1396252;
L_1396252:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396271; }
    goto L_1396257;
L_1396257:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1396303; }
    goto L_1396260;
L_1396260:
    x_MULSS(&x2_, XLD((R(8)), 4));
    x_DIVSS(&x2_, XLDS(0x1f6df80ull, 4));
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_1396271:
    x2_ = XLD((R(8)), 4);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_139627a:
    R(2) = 0x1efede0ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(9)*4)));
    R(2) = (R(1)+0x84ull);
    { uint64_t a_ = LD32((R(2)+R(8)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2)+R(8)*8);
    if (CC_NE(&F)) { goto L_13962eb; }
    goto L_1396298;
L_1396298:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13962b5; }
    goto L_13962a3;
L_13962a3:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13962b5; }
    goto L_13962ac;
L_13962ac:
    R(2) = (R(1)+0xbcull);
    goto L_13962eb;
L_13962b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13962d8; }
    goto L_13962bb;
L_13962bb:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(8)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_13962d8; }
    goto L_13962c6;
L_13962c6:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13962d8; }
    goto L_13962cf;
L_13962cf:
    R(2) = (R(1)+0xb4ull);
    goto L_13962eb;
L_13962d8:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(1)+0xc4ull);
    if (CC_NE(&F)) { goto L_13962eb; }
    goto L_13962e8;
L_13962e8:
    R(2) = R(10);
    goto L_13962eb;
L_13962eb:
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13962f9; }
    goto L_13962f2;
L_13962f2:
    x_XORPS(&x2_, x2_);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_13962f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139631f; }
    goto L_13962fe;
L_13962fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139630f; }
    goto L_1396303;
L_1396303:
    x2_ = XLDS(0x1f6e0f8ull, 4);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_139630f:
    x_MULSS(&x2_, XLD((R(2)), 4));
    x_DIVSS(&x2_, XLDS(0x1f6df80ull, 4));
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_139631f:
    x2_ = XLD((R(2)), 4);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_1396330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_1396330:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = 0x1efedf8ull;
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13963aa; }
    goto L_1396343;
L_1396343:
    { uint64_t a_ = LD32((R(1)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396355; }
    goto L_139634c;
L_139634c:
    R(8) = (R(1)+0xacull);
    goto L_139637a;
L_1396355:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396367; }
    goto L_139635e;
L_139635e:
    R(8) = (R(1)+0xb4ull);
    goto L_139637a;
L_1396367:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(1)+0xc4ull);
    if (CC_NE(&F)) { goto L_139637a; }
    goto L_1396377;
L_1396377:
    R(8) = R(10);
    goto L_139637a;
L_139637a:
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13963aa; }
    goto L_1396382;
L_1396382:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13963a1; }
    goto L_1396387;
L_1396387:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1396433; }
    goto L_1396390;
L_1396390:
    x_MULSS(&x2_, XLD((R(8)), 4));
    x_DIVSS(&x2_, XLDS(0x1f6df80ull, 4));
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_13963a1:
    x2_ = XLD((R(8)), 4);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_13963aa:
    R(2) = 0x1efee00ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(9)*4)));
    R(2) = (R(1)+0x84ull);
    { uint64_t a_ = LD32((R(2)+R(8)*8+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2)+R(8)*8);
    if (CC_NE(&F)) { goto L_139641b; }
    goto L_13963c8;
L_13963c8:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13963e5; }
    goto L_13963d3;
L_13963d3:
    { uint64_t a_ = LD32((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13963e5; }
    goto L_13963dc;
L_13963dc:
    R(2) = (R(1)+0xbcull);
    goto L_139641b;
L_13963e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1396408; }
    goto L_13963eb;
L_13963eb:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(8)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1396408; }
    goto L_13963f6;
L_13963f6:
    { uint64_t a_ = LD32((R(1)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396408; }
    goto L_13963ff;
L_13963ff:
    R(2) = (R(1)+0xb4ull);
    goto L_139641b;
L_1396408:
    { uint64_t a_ = LD32((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(1)+0xc4ull);
    if (CC_NE(&F)) { goto L_139641b; }
    goto L_1396418;
L_1396418:
    R(2) = R(10);
    goto L_139641b;
L_139641b:
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396429; }
    goto L_1396422;
L_1396422:
    x_XORPS(&x2_, x2_);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_1396429:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139644f; }
    goto L_139642e;
L_139642e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139643f; }
    goto L_1396433;
L_1396433:
    x2_ = XLDS(0x1f6e0f8ull, 4);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_139643f:
    x_MULSS(&x2_, XLD((R(2)), 4));
    x_DIVSS(&x2_, XLDS(0x1f6df80ull, 4));
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
L_139644f:
    x2_ = XLD((R(2)), 4);
    x0_ = x2_;
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_1396460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1396460:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLDS(0x1f6e0f8ull, 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x6_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x2_;
    XSTS((R(4)+0x20ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13964ff; }
    goto L_139648e;
L_139648e:
    R(2) = (uint32_t)(LD32((R(1)+0x178ull)));
    x0_ = XLDS(0x1f6df80ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13964c5; }
    goto L_13964a0;
L_13964a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13964bb; }
    goto L_13964a5;
L_13964a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13964c5; }
    goto L_13964aa;
L_13964aa:
    x7_ = x3_;
    x_MULSS(&x7_, XLD((R(1)+0x174ull), 4));
    x_DIVSS(&x7_, x0_);
    goto L_13964c8;
L_13964bb:
    x7_ = XLD((R(1)+0x174ull), 4);
    goto L_13964c8;
L_13964c5:
    x7_ = x6_;
    goto L_13964c8;
L_13964c8:
    R(2) = (uint32_t)(LD32((R(1)+0x188ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139656e; }
    goto L_13964d6;
L_13964d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13964f5; }
    goto L_13964db;
L_13964db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_139656e; }
    goto L_13964e4;
L_13964e4:
    x6_ = x3_;
    x_MULSS(&x6_, XLD((R(1)+0x184ull), 4));
    x_DIVSS(&x6_, x0_);
    goto L_139656e;
L_13964f5:
    x6_ = XLD((R(1)+0x184ull), 4);
    goto L_139656e;
L_13964ff:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139656e; }
    goto L_1396507;
L_1396507:
    R(2) = (uint32_t)(LD32((R(1)+0x170ull)));
    x0_ = XLDS(0x1f6df80ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139653e; }
    goto L_1396519;
L_1396519:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396534; }
    goto L_139651e;
L_139651e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_139653e; }
    goto L_1396523;
L_1396523:
    x7_ = x3_;
    x_MULSS(&x7_, XLD((R(1)+0x16cull), 4));
    x_DIVSS(&x7_, x0_);
    goto L_1396541;
L_1396534:
    x7_ = XLD((R(1)+0x16cull), 4);
    goto L_1396541;
L_139653e:
    x7_ = x6_;
    goto L_1396541;
L_1396541:
    R(2) = (uint32_t)(LD32((R(1)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139656e; }
    goto L_139654b;
L_139654b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396566; }
    goto L_1396550;
L_1396550:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_139656e; }
    goto L_1396555;
L_1396555:
    x6_ = x3_;
    x_MULSS(&x6_, XLD((R(1)+0x17cull), 4));
    x_DIVSS(&x6_, x0_);
    goto L_139656e;
L_1396566:
    x6_ = XLD((R(1)+0x17cull), 4);
    goto L_139656e;
L_139656e:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x139657aull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_XORPS(&x9_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396591; }
    goto L_1396582;
L_1396582:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1396591; }
    goto L_1396588;
L_1396588:
    x_MINSS(&x6_, x8_);
    x8_ = x6_;
    goto L_1396591;
L_1396591:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x139659dull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13965b1; }
    goto L_13965a1;
L_13965a1:
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_13965b1; }
    goto L_13965a7;
L_13965a7:
    x_MAXSS(&x7_, x8_);
    x0_ = x7_;
    goto L_13965b5;
L_13965b1:
    x0_ = x8_;
    goto L_13965b5;
L_13965b5:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_13965d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_13965d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x30ull), x7_, 16);
    R(7) = R(1);
    XSTS((R(4)+0x20ull), x8_, 16);
    x7_ = x3_;
    x8_ = x2_;
    x2_ = XLDS((R(4)+0x80ull), 4);
    R(4) -= 8; STS64(R(4), 0x1396604ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1395f20(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x7_;
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1396618ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1396460(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(3) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL F_1cd8a80(c); return;
}

void F_1396640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1396640:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(1) = 0x1efee10ull;
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x7_ = x2_;
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = x3_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(7)*4)));
    R(8) = (uint32_t)(LD32((R(3)+R(1)*8+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13966a9; }
    goto L_139667f;
L_139667f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139669e; }
    goto L_1396685;
L_1396685:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13966a9; }
    goto L_139668b;
L_139668b:
    x_MULSS(&x7_, XLD((R(3)+R(1)*8+0x17cull), 4));
    x_DIVSS(&x7_, XLDS(0x1f6df80ull, 4));
    goto L_13966b1;
L_139669e:
    x7_ = XLD((R(3)+R(1)*8+0x17cull), 4);
    goto L_13966b1;
L_13966a9:
    x7_ = XLDS(0x1f6e0f8ull, 4);
    goto L_13966b1;
L_13966b1:
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13966bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x13966d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x80ull));
    x_ADDSS(&x6_, x0_);
    R(0) = (uint32_t)(LD32((R(3))));
    x_ADDSS(&x6_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396714; }
    goto L_13966e6;
L_13966e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1396736; }
    goto L_13966ed;
L_13966ed:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x13966f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139670a; }
    goto L_1396705;
L_1396705:
    rt_ucomi(&F, x6_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_139670e; }
    goto L_139670a;
L_139670a:
    x6_ = XLD((R(1)), 4);
    goto L_139670e;
L_139670e:
    XST((R(1)), x6_, 4);
    goto L_1396736;
L_1396714:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1396720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396736; }
    goto L_1396724;
L_1396724:
    R(0) = LDS64((R(4)+0x88ull));
    ST32((R(3)), 0x2ull);
    XST((R(0)), x6_, 4);
    goto L_1396736;
L_1396736:
    R(3) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1396760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1396760:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(1);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x20ull), x8_, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139679c; }
    goto L_1396792;
L_1396792:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_139679c;
L_139679c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x13967a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS(0x1f70010ull, 4);
    x2_ = x3_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13967bf; }
    goto L_13967b4;
L_13967b4:
    R(4) -= 8; STS64(R(4), 0x13967b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1396200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x8_ = x0_;
    goto L_13967cc;
L_13967bf:
    R(4) -= 8; STS64(R(4), 0x13967c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1396330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x8_ = x0_;
    x_XORPS(&x8_, x1_);
    goto L_13967cc;
L_13967cc:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x30ull), x7_, 16);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x13967dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x80ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13967f4; }
    goto L_13967ea;
L_13967ea:
    R(4) -= 8; STS64(R(4), 0x13967efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1396200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    goto L_13967ff;
L_13967f4:
    R(4) -= 8; STS64(R(4), 0x13967f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1396330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x_XORPS(&x7_, x1_);
    goto L_13967ff;
L_13967ff:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x139680cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13968e4; }
    goto L_1396814;
L_1396814:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x1396820ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13968e4; }
    goto L_1396828;
L_1396828:
    STS64((R(4)+0x60ull), R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x68ull), R(14));
    R(1) = R(6);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS((R(4)+0x88ull), 4);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139684dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x0_, x8_);
    x2_ = x6_;
    R(14) = 0x4b0000ull;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(5)*4+0x1a4ede0ull)));
    R(1) = R(6);
    XST((R(6)+R(0)*4+0x190ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1396877ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(5)*4+0x1a4ee00ull)));
    x_ADDSS(&x0_, x8_);
    x2_ = x6_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    XST((R(6)+R(0)*4+0x190ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x139689aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(7)*4+0x1a4ede0ull)));
    x_ADDSS(&x0_, x7_);
    x2_ = x6_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    XST((R(6)+R(0)*4+0x190ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x13968bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(7)*4+0x1a4ee00ull)));
    x_ADDSS(&x0_, x7_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(14) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    XST((R(6)+R(0)*4+0x190ull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_13968e6;
L_13968e4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_13968e6;
L_13968e6:
    x7_ = XLDS((R(4)+0x30ull), 16);
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1396910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1396910:
    R(0) = R(4);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(5)+0x80ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(2);
    R(14) = (uint32_t)(LD32((R(1)+0x4ull)));
    R(13) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(5)+0x68ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x2_;
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = XLD((R(5)+0x70ull), 4);
    if (CC_NE(&F)) { goto L_13969ac; }
    goto L_1396975;
L_1396975:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139699e; }
    goto L_139697b;
L_139697b:
    R(14) = (uint32_t)(0x3ull);
    goto L_1396981;
L_1396981:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = x9_;
    goto L_1396988;
L_1396988:
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    x_XORPS(&x8_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13969be; }
    goto L_1396994;
L_1396994:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13969be; }
    goto L_1396998;
L_1396998:
    { uint64_t a_ = R(2), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1396a02;
L_139699e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13969ac; }
    goto L_13969a4;
L_13969a4:
    R(14) = (uint32_t)(0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x13969aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1396981;
L_13969ac:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x13969b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1396981; }
    goto L_13969b5;
L_13969b5:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = x14_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x13969bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1396988;
L_13969be:
    x0_ = XLD((R(2)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x13969cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13969fb; }
    goto L_13969cf;
L_13969cf:
    x0_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_13969fb; }
    goto L_13969da;
L_13969da:
    R(0) = LD64((R(3)+0x470ull));
    R(2) = 0x20d0340ull;
    R(1) = (uint32_t)(LD8((R(0)+0x2ull)));
    R(0) = 0x1efedf0ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    goto L_1396a02;
L_13969fb:
    R(2) = 0x1efedf0ull;
    goto L_1396a02;
L_1396a02:
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    x7_ = XLDS(0x1f6e0f8ull, 4);
    x10_ = XLDS(0x1f6df80ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396a35; }
    goto L_1396a1a;
L_1396a1a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396a2f; }
    goto L_1396a1f;
L_1396a1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1396a35; }
    goto L_1396a24;
L_1396a24:
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_DIVSS(&x6_, x10_);
    goto L_1396a38;
L_1396a2f:
    x6_ = XLD((R(2)), 4);
    goto L_1396a38;
L_1396a35:
    x6_ = x7_;
    goto L_1396a38;
L_1396a38:
    R(1) = LD64((R(3)+0x480ull));
    STS64((R(4)+0x108ull), R(7));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396a7b; }
    goto L_1396a4f;
L_1396a4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396a7b; }
    goto L_1396a53;
L_1396a53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396a5e; }
    goto L_1396a58;
L_1396a58:
    rt_ucomi(&F, x8_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1396a7b; }
    goto L_1396a5e;
L_1396a5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396a76; }
    goto L_1396a63;
L_1396a63:
    rt_ucomi(&F, x8_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1396a7b; }
    goto L_1396a69;
L_1396a69:
    x_CVTPS2PD(&x0_, x9_);
    R(4) -= 8; STS64(R(4), 0x1396a72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396a7b; }
    goto L_1396a76;
L_1396a76:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1396a7e;
L_1396a7b:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1396a7e;
L_1396a7e:
    R(1) = LD64((R(3)+0x488ull));
    ST8((R(5)+0x40ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x100ull), R(12));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396ac5; }
    goto L_1396a99;
L_1396a99:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396ac5; }
    goto L_1396a9d;
L_1396a9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396aa8; }
    goto L_1396aa2;
L_1396aa2:
    rt_ucomi(&F, x8_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1396ac5; }
    goto L_1396aa8;
L_1396aa8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396ac0; }
    goto L_1396aad;
L_1396aad:
    rt_ucomi(&F, x8_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1396ac5; }
    goto L_1396ab3;
L_1396ab3:
    x_CVTPS2PD(&x0_, x14_);
    R(4) -= 8; STS64(R(4), 0x1396abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396ac5; }
    goto L_1396ac0;
L_1396ac0:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1396ac8;
L_1396ac5:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1396ac8;
L_1396ac8:
    x_CVTPS2PD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1396ad0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396ae8; }
    goto L_1396ad4;
L_1396ad4:
    x2_ = x9_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1396ae3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1396f5c;
L_1396ae8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396b42; }
    goto L_1396aed;
L_1396aed:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396b7f; }
    goto L_1396af6;
L_1396af6:
    x2_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1396b07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LD64((R(3)+0x480ull));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396b1f; }
    goto L_1396b15;
L_1396b15:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396b39; }
    goto L_1396b1a;
L_1396b1a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396b27; }
    goto L_1396b1f;
L_1396b1f:
    x6_ = x7_;
    goto L_1396f5c;
L_1396b27:
    x6_ = x9_;
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_DIVSS(&x6_, x10_);
    goto L_1396f5c;
L_1396b39:
    x6_ = XLD((R(2)), 4);
    goto L_1396f5c;
L_1396b42:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396b7f; }
    goto L_1396b47;
L_1396b47:
    x2_ = x9_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1396b55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LD64((R(3)+0x488ull));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1396b61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1396b1f; }
    goto L_1396b63;
L_1396b63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1396b66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1396b39; }
    goto L_1396b68;
L_1396b68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1396b6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1396b1f; }
    goto L_1396b6d;
L_1396b6d:
    x6_ = x14_;
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_DIVSS(&x6_, x10_);
    goto L_1396f5c;
L_1396b7f:
    STS64((R(4)+0x150ull), R(6));
    x2_ = x9_;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x90ull), x12_, 16);
    R(1) = R(3);
    XSTS((R(4)+0x68ull), x7_, 4);
    XSTS((R(4)+0x64ull), x7_, 4);
    x6_ = x7_;
    XSTS((R(4)+0x80ull), x13_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((R(6)+0x2ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1396bc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x9_;
    R(2) = (uint32_t)((R(6)+0x2ull));
    R(1) = R(3);
    x12_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1396bd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x9_;
    x_ADDSS(&x12_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1396be8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x9_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    x13_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1396bfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x13_, x0_);
    { uint64_t a_ = LD8((R(5)+0x40ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396c49; }
    goto L_1396c05;
L_1396c05:
    R(2) = LD64((R(3)+0x480ull));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396c32; }
    goto L_1396c13;
L_1396c13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396c2c; }
    goto L_1396c18;
L_1396c18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1396c32; }
    goto L_1396c1d;
L_1396c1d:
    x6_ = x9_;
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_DIVSS(&x6_, x10_);
    goto L_1396c35;
L_1396c2c:
    x6_ = XLD((R(2)), 4);
    goto L_1396c35;
L_1396c32:
    x6_ = x7_;
    goto L_1396c35;
L_1396c35:
    x_ADDSS(&x6_, x12_);
    R(6) = (uint32_t)(0x1ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x68ull), x6_, 4);
    goto L_1396c49;
L_1396c49:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396c8c; }
    goto L_1396c4e;
L_1396c4e:
    R(2) = LD64((R(3)+0x488ull));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396c79; }
    goto L_1396c5c;
L_1396c5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1396c75; }
    goto L_1396c61;
L_1396c61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1396c79; }
    goto L_1396c66;
L_1396c66:
    x7_ = x14_;
    x_MULSS(&x7_, XLD((R(2)), 4));
    x_DIVSS(&x7_, x10_);
    goto L_1396c79;
L_1396c75:
    x7_ = XLD((R(2)), 4);
    goto L_1396c79;
L_1396c79:
    x_ADDSS(&x7_, x13_);
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x64ull), x7_, 4);
    goto L_1396c8c;
L_1396c8c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396c98; }
    goto L_1396c91;
L_1396c91:
    { uint64_t a_ = LD32((R(13)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396c9f; }
    goto L_1396c98;
L_1396c98:
    { uint64_t a_ = LD32((R(13)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396ccf; }
    goto L_1396c9f;
L_1396c9f:
    x_CVTPS2PD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1396ca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396ccf; }
    goto L_1396cab;
L_1396cab:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x11_);
    R(4) -= 8; STS64(R(4), 0x1396cb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396ccf; }
    goto L_1396cbc;
L_1396cbc:
    x6_ = x11_;
    R(6) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x68ull), x6_, 4);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(6));
    goto L_1396ccf;
L_1396ccf:
    x8_ = XLD((R(5)+0x60ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396ce1; }
    goto L_1396cda;
L_1396cda:
    { uint64_t a_ = LD32((R(13)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396ce8; }
    goto L_1396ce1;
L_1396ce1:
    { uint64_t a_ = LD32((R(13)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396d13; }
    goto L_1396ce8;
L_1396ce8:
    x_CVTPS2PD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x1396cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396d13; }
    goto L_1396cf4;
L_1396cf4:
    x_CVTPS2PD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x1396cfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d13; }
    goto L_1396d01;
L_1396d01:
    x7_ = x8_;
    R(7) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x64ull), x7_, 4);
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(7));
    goto L_1396d13;
L_1396d13:
    x0_ = XLD((R(3)+0x18cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1396d23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d69; }
    goto L_1396d27;
L_1396d27:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d4b; }
    goto L_1396d2c;
L_1396d2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d69; }
    goto L_1396d31;
L_1396d31:
    x_SUBSS(&x6_, x12_);
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_DIVSS(&x6_, XLD((R(3)+0x18cull), 4));
    XSTS((R(4)+0x64ull), x6_, 4);
    goto L_1396d69;
L_1396d4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d69; }
    goto L_1396d50;
L_1396d50:
    x_SUBSS(&x7_, x13_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_MULSS(&x7_, XLD((R(3)+0x18cull), 4));
    XSTS((R(4)+0x68ull), x7_, 4);
    goto L_1396d69;
L_1396d69:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x11_);
    R(4) -= 8; STS64(R(4), 0x1396d76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d84; }
    goto L_1396d7a;
L_1396d7a:
    { uint64_t a_ = LD32((R(5)+0x58ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d84; }
    goto L_1396d80;
L_1396d80:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1396d86;
L_1396d84:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1396d86;
L_1396d86:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d91; }
    goto L_1396d8d;
L_1396d8d:
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    goto L_1396d91;
L_1396d91:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396d9f; }
    goto L_1396d96;
L_1396d96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396d9f; }
    goto L_1396d9b;
L_1396d9b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1396da1;
L_1396d9f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1396da1;
L_1396da1:
    R(6) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396dfc; }
    goto L_1396dae;
L_1396dae:
    { uint64_t a_ = LD8((R(5)+0x40ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396dfc; }
    goto L_1396db4;
L_1396db4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396dfc; }
    goto L_1396db8;
L_1396db8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396dfc; }
    goto L_1396dbc;
L_1396dbc:
    x0_ = XLD((R(3)+0x18cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    STS32((R(4)+0x60ull), 0x1ull);
    XSTS((R(4)+0x68ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x1396ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396dfc; }
    goto L_1396ddf;
L_1396ddf:
    x_SUBSS(&x11_, x12_);
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(7));
    x_DIVSS(&x11_, XLD((R(3)+0x18cull), 4));
    XSTS((R(4)+0x64ull), x11_, 4);
    goto L_1396dfc;
L_1396dfc:
    x_CVTPS2PD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x1396e05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x12_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396e1c; }
    goto L_1396e12;
L_1396e12:
    { uint64_t a_ = LD32((R(5)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396e1c; }
    goto L_1396e18;
L_1396e18:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1396e1e;
L_1396e1c:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1396e1e;
L_1396e1e:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396e29; }
    goto L_1396e25;
L_1396e25:
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    goto L_1396e29;
L_1396e29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396e37; }
    goto L_1396e2e;
L_1396e2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396e37; }
    goto L_1396e33;
L_1396e33:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1396e39;
L_1396e37:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1396e39;
L_1396e39:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396e8a; }
    goto L_1396e3e;
L_1396e3e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396e8a; }
    goto L_1396e43;
L_1396e43:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396e8a; }
    goto L_1396e47;
L_1396e47:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1396e8a; }
    goto L_1396e4b;
L_1396e4b:
    x0_ = XLD((R(3)+0x18cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    ST32((R(5)+0x48ull), 0x1ull);
    XSTS((R(4)+0x64ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1396e69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1396e8a; }
    goto L_1396e6d;
L_1396e6d:
    x_SUBSS(&x8_, x13_);
    STS32((R(4)+0x60ull), 0x1ull);
    x_MULSS(&x8_, XLD((R(3)+0x18cull), 4));
    XSTS((R(4)+0x68ull), x8_, 4);
    goto L_1396e8a;
L_1396e8a:
    R(0) = (R(4)+0x68ull);
    x3_ = x9_;
    STS64((R(4)+0x28ull), R(0));
    x2_ = x9_;
    R(0) = (R(4)+0x60ull);
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1396eb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1396640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(4)+0x64ull);
    x3_ = x9_;
    STS64((R(4)+0x28ull), R(0));
    x2_ = x14_;
    R(0) = (R(5)+0x48ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1396ed8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1396640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(5)+0x88ull));
    R(1) = R(3);
    R(9) = (uint32_t)(LD32((R(5)+0x80ull)));
    x2_ = XLDS((R(4)+0x64ull), 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = 0x1efea90ull;
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x48ull)));
    STS8((R(4)+0x40ull), 0x0ull);
    XSTS((R(4)+0x38ull), x14_, 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1396f2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_139c0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x9_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1396f3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x13_ = XLDS((R(4)+0x80ull), 16);
    R(1) = 0x1efee10ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    x6_ = XLD((R(3)+R(0)*4+0x410ull), 4);
    goto L_1396f5c;
L_1396f5c:
    x1_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1396f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(3)+0x1f8ull), x0_, 4);
    R(11) = (R(4)+0x110ull);
    R(0) = (uint32_t)(LD32(0x21ce330ull));
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(12) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x108ull));
    x14_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(3)+0x1f4ull), (uint64_t)(uint32_t)R(0));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1396fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1396fd0:
    R(0) = R(4);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = x2_;
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    ST64((R(0)+0x18ull), R(5));
    R(5) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST64((R(0)+0xffffffffffffffc8ull), R(12));
    R(12) = (uint32_t)(LDS32((R(4)+0x148ull)));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397163; }
    goto L_139703c;
L_139703c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397154; }
    goto L_1397045;
L_1397045:
    R(5) = (uint32_t)(0x3ull);
    goto L_139704a;
L_139704a:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1397050;
L_1397050:
    x7_ = XLDS(0x1f6e0f8ull, 4);
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x148ull), x7_, 4);
    R(2) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x138ull), x7_, 4);
    R(1) = R(7);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x8_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1397085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    x13_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139709aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    x_ADDSS(&x13_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13970adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x12_ = x0_;
    R(4) -= 8; STS64(R(4), 0x13970bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = LD64((R(7)+0x480ull));
    x_ADDSS(&x12_, x0_);
    x_XORPS(&x11_, x11_);
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13971b4; }
    goto L_13970db;
L_13970db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13971b4; }
    goto L_13970e3;
L_13970e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13970f2; }
    goto L_13970e8;
L_13970e8:
    rt_ucomi(&F, x11_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_13971b4; }
    goto L_13970f2;
L_13970f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397116; }
    goto L_13970f7;
L_13970f7:
    rt_ucomi(&F, x11_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_13971b4; }
    goto L_1397101;
L_1397101:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x9_);
    R(4) -= 8; STS64(R(4), 0x139710eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13971b4; }
    goto L_1397116;
L_1397116:
    R(2) = LD64((R(7)+0x480ull));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139719c; }
    goto L_1397124;
L_1397124:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1397183; }
    goto L_1397129;
L_1397129:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_139719c; }
    goto L_139712e;
L_139712e:
    x8_ = x9_;
    x_MULSS(&x8_, XLD((R(2)), 4));
    x_DIVSS(&x8_, XLDS(0x1f6df80ull, 4));
    x_ADDSS(&x8_, x13_);
    XSTS((R(4)+0x148ull), x8_, 4);
    goto L_139725d;
L_1397154:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397163; }
    goto L_1397159;
L_1397159:
    R(5) = (uint32_t)(0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x139715eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_139704a;
L_1397163:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1397166ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_139704a; }
    goto L_139716c;
L_139716c:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x139717eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1397050;
L_1397183:
    x8_ = XLD((R(2)), 4);
    x_ADDSS(&x8_, x13_);
    XSTS((R(4)+0x148ull), x8_, 4);
    goto L_139725d;
L_139719c:
    x8_ = x7_;
    x_ADDSS(&x8_, x13_);
    XSTS((R(4)+0x148ull), x8_, 4);
    goto L_139725d;
L_13971b4:
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13971c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139725d; }
    goto L_13971c9;
L_13971c9:
    R(2) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x13971d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139725d; }
    goto L_13971db;
L_13971db:
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x13971e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(6);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x13971f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(6)+0x410ull), 4);
    x_ADDSS(&x6_, x0_);
    x2_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    x_SUBSS(&x4_, x6_);
    R(4) -= 8; STS64(R(4), 0x1397219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139722dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x9_, 4);
    x3_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    x_SUBSS(&x4_, x1_);
    x2_ = x4_;
    R(4) -= 8; STS64(R(4), 0x1397250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    XSTS((R(4)+0x148ull), x0_, 4);
    x8_ = x0_;
    goto L_139725d;
L_139725d:
    R(1) = LD64((R(7)+0x488ull));
    x10_ = XLDS((R(4)+0x140ull), 4);
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13972ef; }
    goto L_1397276;
L_1397276:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13972ef; }
    goto L_139727a;
L_139727a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397285; }
    goto L_139727f;
L_139727f:
    rt_ucomi(&F, x11_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_13972ef; }
    goto L_1397285;
L_1397285:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139729d; }
    goto L_139728a;
L_139728a:
    rt_ucomi(&F, x11_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_13972ef; }
    goto L_1397290;
L_1397290:
    x_CVTPS2PD(&x0_, x10_);
    R(4) -= 8; STS64(R(4), 0x1397299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13972ef; }
    goto L_139729d;
L_139729d:
    R(2) = LD64((R(7)+0x488ull));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13972dc; }
    goto L_13972ab;
L_13972ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13972d8; }
    goto L_13972b0;
L_13972b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13972dc; }
    goto L_13972b5;
L_13972b5:
    x7_ = x10_;
    x_MULSS(&x7_, XLD((R(2)), 4));
    x_DIVSS(&x7_, XLDS(0x1f6df80ull, 4));
    x_ADDSS(&x7_, x12_);
    XSTS((R(4)+0x138ull), x7_, 4);
    goto L_139737a;
L_13972d8:
    x7_ = XLD((R(2)), 4);
    goto L_13972dc;
L_13972dc:
    x_ADDSS(&x7_, x12_);
    XSTS((R(4)+0x138ull), x7_, 4);
    goto L_139737a;
L_13972ef:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13972f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139737a; }
    goto L_13972fd;
L_13972fd:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1397304ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139737a; }
    goto L_1397308;
L_1397308:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1397312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139731full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(6)+0x414ull), 4);
    x_ADDSS(&x6_, x0_);
    x2_ = x10_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x_SUBSS(&x4_, x6_);
    R(4) -= 8; STS64(R(4), 0x139733dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x10_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139734eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x9_, 4);
    x3_ = x10_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x_SUBSS(&x4_, x1_);
    x2_ = x4_;
    R(4) -= 8; STS64(R(4), 0x139736eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    XSTS((R(4)+0x138ull), x0_, 4);
    x7_ = x0_;
    goto L_139737a;
L_139737a:
    x_XORPS(&x6_, x6_);
    x_CVTSS2SD(&x6_, x8_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139738aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_XORPS(&x11_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_CVTSS2SD(&x11_, x7_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x13973a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397419; }
    goto L_13973aa;
L_13973aa:
    x0_ = XLD((R(7)+0x18cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x13973baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397419; }
    goto L_13973be;
L_13973be:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x13973c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13973ed; }
    goto L_13973ca;
L_13973ca:
    x8_ = x7_;
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x8_, XLD((R(7)+0x18cull), 4));
    x_ADDSS(&x8_, x13_);
    XSTS((R(4)+0x148ull), x8_, 4);
    goto L_1397419;
L_13973ed:
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x13973f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397419; }
    goto L_13973fa;
L_13973fa:
    x7_ = x8_;
    x_SUBSS(&x7_, x13_);
    x_DIVSS(&x7_, XLD((R(7)+0x18cull), 4));
    x_ADDSS(&x7_, x12_);
    XSTS((R(4)+0x138ull), x7_, 4);
    goto L_1397419;
L_1397419:
    x_XORPS(&x6_, x6_);
    x_CVTSS2SD(&x6_, x8_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1397429ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = LDS64((R(4)+0x150ull));
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139745e; }
    goto L_139744a;
L_139744a:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x1397456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13975a1; }
    goto L_139745e;
L_139745e:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1397466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_CVTSS2SD(&x0_, x7_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x1397481ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(4)+0x148ull);
    x3_ = x9_;
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(4)+0x128ull);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    x2_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x13974bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (R(4)+0x138ull);
    x3_ = x9_;
    STS64((R(4)+0x28ull), R(0));
    x2_ = x10_;
    R(0) = (R(4)+0x120ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x13974ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLDS((R(4)+0x138ull), 4);
    R(0) = 0x1efea80ull;
    x1_ = XLDS((R(4)+0x148ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x50ull), R(3));
    R(1) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x120ull)));
    STS8((R(4)+0x40ull), 0x0ull);
    XSTS((R(4)+0x38ull), x10_, 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x128ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1397542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_139c0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1397553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDSS(&x8_, x0_);
    x2_ = x9_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x_ADDSS(&x8_, XLD((R(7)+0x410ull), 4));
    R(4) -= 8; STS64(R(4), 0x1397584ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, XLD((R(7)+0x414ull), 4));
    goto L_13975a1;
L_13975a1:
    STS64((R(4)+0x50ull), R(3));
    R(0) = 0x1efeb28ull;
    STS64((R(4)+0x48ull), R(0));
    R(3) = (uint32_t)(0x1ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x38ull), x10_, 4);
    x2_ = x7_;
    XSTS((R(4)+0x30ull), x9_, 4);
    x1_ = x8_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x13975e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_139c0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13975eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x7_ = XLDS(0x1f6da9cull, 4);
    R(9) = 0x4b0000ull;
    x8_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397689; }
    goto L_139760a;
L_139760a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1397611ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397689; }
    goto L_1397615;
L_1397615:
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(6);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(12)*4+0x1a4ee10ull)));
    x6_ = XLD((R(6)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x6_, XLD((R(7)+R(0)*4+0x410ull), 4));
    R(4) -= 8; STS64(R(4), 0x139763cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    x_SUBSS(&x6_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139764eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_SUBSS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139765d; }
    goto L_1397657;
L_1397657:
    x2_ = x9_;
    goto L_1397661;
L_139765d:
    x2_ = x10_;
    goto L_1397661;
L_1397661:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139766bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(12)*4+0x1a4ede0ull)));
    x_SUBSS(&x6_, x0_);
    XST((R(7)+R(0)*4+0x190ull), x6_, 4);
    goto L_13976f3;
L_1397689:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1397693ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13976f3; }
    goto L_1397697;
L_1397697:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13976bf; }
    goto L_139769c;
L_139769c:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a4ee10ull)));
    x0_ = XLD((R(6)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+R(0)*4+0x410ull), 4));
    x_MULSS(&x0_, x7_);
    goto L_13976e2;
L_13976bf:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13976f3; }
    goto L_13976c5;
L_13976c5:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a4ee10ull)));
    x0_ = XLD((R(6)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+R(0)*4+0x410ull), 4));
    goto L_13976e2;
L_13976e2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a4ede0ull)));
    XST((R(7)+R(0)*4+0x190ull), x0_, 4);
    goto L_13976f3;
L_13976f3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13976feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(12) = LDS64((R(4)+0xe0ull));
    R(5) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139779a; }
    goto L_1397716;
L_1397716:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x139771eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139779a; }
    goto L_1397722;
L_1397722:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(3)*4+0x1a4ee10ull)));
    x6_ = XLD((R(6)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x6_, XLD((R(7)+R(0)*4+0x410ull), 4));
    R(4) -= 8; STS64(R(4), 0x139774aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = x9_;
    x_SUBSS(&x6_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139775dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_SUBSS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139776a; }
    goto L_1397766;
L_1397766:
    x10_ = x9_;
    goto L_139776a;
L_139776a:
    x2_ = x10_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1397779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)*4+0x1a4ede0ull)));
    x_SUBSS(&x6_, x0_);
    XST((R(7)+R(0)*4+0x190ull), x6_, 4);
    goto L_1397839;
L_139779a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x13977a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397839; }
    goto L_13977ad;
L_13977ad:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13977b7; }
    goto L_13977b4;
L_13977b4:
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    goto L_13977b7;
L_13977b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13977df; }
    goto L_13977bc;
L_13977bc:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a4ee10ull)));
    x0_ = XLD((R(6)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+R(0)*4+0x410ull), 4));
    x_MULSS(&x0_, x7_);
    goto L_1397828;
L_13977df:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13977e9; }
    goto L_13977e6;
L_13977e6:
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    goto L_13977e9;
L_13977e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13977f3; }
    goto L_13977ee;
L_13977ee:
    { uint64_t a_ = LD32((R(6)+0x4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13977f5; }
    goto L_13977f3;
L_13977f3:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_13977f5;
L_13977f5:
    { uint64_t a_ = LD32((R(6)+0x1cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397839; }
    goto L_139780b;
L_139780b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a4ee10ull)));
    x0_ = XLD((R(6)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+R(0)*4+0x410ull), 4));
    goto L_1397828;
L_1397828:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(1)*4+0x1a4ede0ull)));
    XST((R(7)+R(0)*4+0x190ull), x0_, 4);
    goto L_1397839;
L_1397839:
    R(11) = (R(4)+0xe8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1397870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1397870:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (uint32_t)(0x2ull);
    x6_ = XLDS((R(4)+0xf8ull), 4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x1_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x2_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x2_ = x6_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x13978ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x6_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    x12_ = x0_;
    R(4) -= 8; STS64(R(4), 0x13978dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x6_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    x13_ = x0_;
    R(4) -= 8; STS64(R(4), 0x13978f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x6_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    x10_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397907ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x6_;
    x_ADDSS(&x10_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1397919ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x6_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    x11_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139792aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x11_, x0_);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x139793cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397946; }
    goto L_1397940;
L_1397940:
    x7_ = x8_;
    goto L_139795f;
L_1397946:
    x1_ = x8_;
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x1_, x12_);
    R(4) -= 8; STS64(R(4), 0x139795cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    goto L_139795f;
L_139795f:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x9_);
    R(4) -= 8; STS64(R(4), 0x139796cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397976; }
    goto L_1397970;
L_1397970:
    x0_ = x9_;
    goto L_139798c;
L_1397976:
    x1_ = x9_;
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x1_, x11_);
    x_SUBSS(&x1_, x13_);
    R(4) -= 8; STS64(R(4), 0x139798cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139798c;
L_139798c:
    R(7) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13979e8; }
    goto L_1397998;
L_1397998:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13979e8; }
    goto L_139799c;
L_139799c:
    x_SUBSS(&x8_, x10_);
    XSTS((R(4)+0x20ull), x6_, 4);
    x3_ = x6_;
    R(2) = (uint32_t)((R(6)+0x1ull));
    R(1) = R(3);
    x2_ = x8_;
    R(4) -= 8; STS64(R(4), 0x13979b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(4)+0x100ull), 4);
    x_SUBSS(&x9_, x11_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(3)+0x410ull), x0_, 4);
    R(1) = R(3);
    XSTS((R(4)+0x20ull), x6_, 4);
    x2_ = x9_;
    R(4) -= 8; STS64(R(4), 0x13979e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1397aa1;
L_13979e8:
    x3_ = x0_;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x1_ = x7_;
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x458ull)); R(4) -= 8; STS64(R(4), 0x13979feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397a16; }
    goto L_1397a0b;
L_1397a0b:
    x7_ = x8_;
    x_SUBSS(&x7_, x10_);
    goto L_1397a21;
L_1397a16:
    x7_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x7_, x12_);
    goto L_1397a21;
L_1397a21:
    x2_ = x8_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1397a32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x8_;
    x2_ = x7_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397a49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1397a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(3)+0x410ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397a6c; }
    goto L_1397a61;
L_1397a61:
    x7_ = x9_;
    x_SUBSS(&x7_, x11_);
    goto L_1397a77;
L_1397a6c:
    x7_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x7_, x13_);
    goto L_1397a77;
L_1397a77:
    x2_ = x8_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1397a85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x9_;
    x2_ = x7_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397a99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1397aa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1397aa1;
L_1397aa1:
    R(11) = (R(4)+0xc0ull);
    XST((R(3)+0x414ull), x0_, 4);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1397af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1397af0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x2a8ull);
    R(4) -= 8; STS64(R(4), 0x1397b0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(6);
    ST8((R(6)+0x479ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1397b1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_13945a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(6)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397b77; }
    goto L_1397b28;
L_1397b28:
    R(0) = (uint32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397b77; }
    goto L_1397b2f;
L_1397b2f:
    STS64((R(4)+0x30ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1397b40;
L_1397b40:
    R(0) = LD64((R(6)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397b5c; }
    goto L_1397b4c;
L_1397b4c:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1397b5c; }
    goto L_1397b52;
L_1397b52:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(3)+R(0)));
    goto L_1397b5e;
L_1397b5c:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1397b5e;
L_1397b5e:
    R(4) -= 8; STS64(R(4), 0x1397b63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1397af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1397b6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1397b40; }
    goto L_1397b6d;
L_1397b6d:
    R(7) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_1397b77;
L_1397b77:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1397b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1397b80:
    R(0) = R(4);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x18ull), x2_, 4);
    XST((R(0)+0x10ull), x1_, 4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1))));
    R(13) = R(1);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = x2_;
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x1_;
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397be7; }
    goto L_1397bd9;
L_1397bd9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_G(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(7));
    goto L_1397be7;
L_1397be7:
    x14_ = XLDS((R(4)+0x240ull), 4);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST32((R(13)+0x1f0ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x2_ = x14_;
    R(1) = R(13);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1397c1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    XST((R(13)+0x1b8ull), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397c31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    XST((R(13)+0x1bcull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397c48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    XST((R(13)+0x1acull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397c5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XST((R(13)+0x1b4ull), x0_, 4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397c72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XST((R(13)+0x1d0ull), x0_, 4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397c85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(13)+0x1d4ull), x0_, 4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397c98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(13)+0x1c4ull), x0_, 4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397cabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    XST((R(13)+0x1ccull), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397cc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    XST((R(13)+0x1e8ull), x0_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397cd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    XST((R(13)+0x1ecull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    XST((R(13)+0x1dcull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397d07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(13)+0x1e4ull), x0_, 4);
    { uint64_t a_ = LD64((R(13)+0x458ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1397d57; }
    goto L_1397d19;
L_1397d19:
    x0_ = XLDS((R(4)+0x248ull), 4);
    x2_ = x10_;
    R(0) = (uint32_t)(LDS32((R(4)+0x238ull)));
    x1_ = x11_;
    R(9) = (uint32_t)(LDS32((R(4)+0x230ull)));
    R(1) = R(13);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x14_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1397d52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1397870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139ba8c;
L_1397d57:
    R(0) = LD64((R(13)+0x448ull));
    XSTS((R(4)+0x1b0ull), x6_, 16);
    XSTS((R(4)+0x1a0ull), x7_, 16);
    XSTS((R(4)+0x190ull), x8_, 16);
    XSTS((R(4)+0x180ull), x9_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139bc36; }
    goto L_1397d89;
L_1397d89:
    R(0) = (uint32_t)(LD32((R(0)+0x4ull)));
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139bc36; }
    goto L_1397d9b;
L_1397d9b:
    STS64((R(4)+0x1d8ull), R(12));
    R(12) = (uint32_t)(LDS32((R(4)+0x238ull)));
    STS64((R(4)+0x1c8ull), R(15));
    R(15) = (uint32_t)(LDS32((R(4)+0x230ull)));
    XSTS((R(4)+0x120ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397eee; }
    goto L_1397dd6;
L_1397dd6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397de2; }
    goto L_1397ddc;
L_1397ddc:
    rt_ucomi(&F, x15_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_1397e01; }
    goto L_1397de2;
L_1397de2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397dee; }
    goto L_1397de8;
L_1397de8:
    rt_ucomi(&F, x15_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1397e01; }
    goto L_1397dee;
L_1397dee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397eee; }
    goto L_1397df8;
L_1397df8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397eee; }
    goto L_1397e01;
L_1397e01:
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397e0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397e20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    x_ADDSS(&x7_, x0_);
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397e49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x11_);
    R(4) -= 8; STS64(R(4), 0x1397e5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397e71; }
    goto L_1397e5e;
L_1397e5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397e6a; }
    goto L_1397e64;
L_1397e64:
    rt_ucomi(&F, x15_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1397e71; }
    goto L_1397e6a;
L_1397e6a:
    x_SUBSS(&x11_, x6_);
    goto L_1397e75;
L_1397e71:
    x_XORPS(&x11_, x11_);
    goto L_1397e75;
L_1397e75:
    x3_ = x14_;
    XSTS((R(4)+0x20ull), x14_, 4);
    x2_ = x11_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397e91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(13)+0x410ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x10_);
    R(4) -= 8; STS64(R(4), 0x1397ea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397ebe; }
    goto L_1397eab;
L_1397eab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397eb7; }
    goto L_1397eb1;
L_1397eb1:
    rt_ucomi(&F, x15_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1397ebe; }
    goto L_1397eb7;
L_1397eb7:
    x_SUBSS(&x10_, x7_);
    goto L_1397ec2;
L_1397ebe:
    x_XORPS(&x10_, x10_);
    goto L_1397ec2;
L_1397ec2:
    x3_ = XLDS((R(4)+0x248ull), 4);
    x2_ = x10_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x14_, 4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1397ee0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(13)+0x414ull), x0_, 4);
    goto L_139ba51;
L_1397eee:
    STS64((R(4)+0x1e0ull), R(6));
    R(1) = R(13);
    STS64((R(4)+0x1d0ull), R(14));
    XSTS((R(4)+0x150ull), x12_, 16);
    XSTS((R(4)+0x140ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x1397f18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13945a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = (uint32_t)(LD32((R(13)+0x4ull)));
    ST8((R(13)+0x1fcull), (uint64_t)(uint8_t)R(5));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397f4b; }
    goto L_1397f2c;
L_1397f2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397f3b; }
    goto L_1397f30;
L_1397f30:
    R(6) = (uint32_t)(0x3ull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    goto L_1397f50;
L_1397f3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1397f4b; }
    goto L_1397f40;
L_1397f40:
    R(6) = (uint32_t)(0x2ull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    goto L_1397f50;
L_1397f4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1397f59; }
    goto L_1397f50;
L_1397f50:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(3));
    goto L_1397f59;
L_1397f59:
    R(14) = (uint32_t)(LD32((R(13)+0x1cull)));
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0xe4ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    x2_ = x14_;
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    STS32((R(4)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x118ull), R(0));
    R(1) = R(13);
    STS64((R(4)+0xd8ull), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1397fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397faeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(13);
    XSTS((R(4)+0x114ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1397fc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397fd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(13);
    XSTS((R(4)+0xf8ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1397ff1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1397ffeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(13);
    XSTS((R(4)+0x7cull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1398016ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x104ull), x6_, 4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1398030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(4)+0xecull), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_1398064; }
    goto L_139805a;
L_139805a:
    x10_ = x6_;
    x11_ = x0_;
    goto L_139806c;
L_1398064:
    x10_ = x0_;
    x11_ = x6_;
    goto L_139806c;
L_139806c:
    x2_ = x14_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139807dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x10cull), x6_, 4);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1398097ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LD32((R(13)+0x170ull)));
    x1_ = x0_;
    x12_ = XLDS(0x1f6e0f8ull, 4);
    x13_ = XLDS(0x1f6df80ull, 4);
    XSTS((R(4)+0x108ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13980e9; }
    goto L_13980c0;
L_13980c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13980de; }
    goto L_13980c5;
L_13980c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13980e9; }
    goto L_13980ca;
L_13980ca:
    x9_ = x14_;
    x_MULSS(&x9_, XLD((R(13)+0x16cull), 4));
    x_DIVSS(&x9_, x13_);
    goto L_13980ed;
L_13980de:
    x9_ = XLD((R(13)+0x16cull), 4);
    goto L_13980ed;
L_13980e9:
    x9_ = x12_;
    goto L_13980ed;
L_13980ed:
    R(1) = (uint32_t)(LD32((R(13)+0x180ull)));
    x_SUBSS(&x9_, x6_);
    x_SUBSS(&x9_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139812b; }
    goto L_1398102;
L_1398102:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1398120; }
    goto L_1398107;
L_1398107:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_139812b; }
    goto L_139810c;
L_139810c:
    x8_ = x14_;
    x_MULSS(&x8_, XLD((R(13)+0x17cull), 4));
    x_DIVSS(&x8_, x13_);
    goto L_139812f;
L_1398120:
    x8_ = XLD((R(13)+0x17cull), 4);
    goto L_139812f;
L_139812b:
    x8_ = x12_;
    goto L_139812f;
L_139812f:
    R(1) = (uint32_t)(LD32((R(13)+0x178ull)));
    x_SUBSS(&x8_, x6_);
    x0_ = XLDS((R(4)+0x248ull), 4);
    x_SUBSS(&x8_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398175; }
    goto L_139814d;
L_139814d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139816a; }
    goto L_1398152;
L_1398152:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1398175; }
    goto L_1398157;
L_1398157:
    x7_ = x0_;
    x_MULSS(&x7_, XLD((R(13)+0x174ull), 4));
    x_DIVSS(&x7_, x13_);
    goto L_1398179;
L_139816a:
    x7_ = XLD((R(13)+0x174ull), 4);
    goto L_1398179;
L_1398175:
    x7_ = x12_;
    goto L_1398179;
L_1398179:
    R(1) = (uint32_t)(LD32((R(13)+0x188ull)));
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x7_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13981b5; }
    goto L_139818d;
L_139818d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13981aa; }
    goto L_1398192;
L_1398192:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13981b5; }
    goto L_1398197;
L_1398197:
    x6_ = x0_;
    x_MULSS(&x6_, XLD((R(13)+0x184ull), 4));
    x_DIVSS(&x6_, x13_);
    goto L_13981b9;
L_13981aa:
    x6_ = XLD((R(13)+0x184ull), 4);
    goto L_13981b9;
L_13981b5:
    x6_ = x12_;
    goto L_13981b9;
L_13981b9:
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x6_, x11_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13981dd; }
    goto L_13981c7;
L_13981c7:
    XSTS((R(4)+0xfcull), x9_, 4);
    XSTS((R(4)+0x100ull), x8_, 4);
    goto L_13981ef;
L_13981dd:
    XSTS((R(4)+0xfcull), x7_, 4);
    XSTS((R(4)+0x100ull), x6_, 4);
    goto L_13981ef;
L_13981ef:
    x0_ = XLDS((R(4)+0x218ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x10cull), 4));
    XSTS((R(4)+0x218ull), x0_, 4);
    x_SUBSS(&x0_, x10_);
    XSTS((R(4)+0x80ull), x0_, 4);
    x10_ = x0_;
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139824b; }
    goto L_1398228;
L_1398228:
    x1_ = x8_;
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x1398235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8ab8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x9_;
    R(4) -= 8; STS64(R(4), 0x139823eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XSTS((R(4)+0x80ull), x0_, 4);
    x10_ = x0_;
    goto L_139824b;
L_139824b:
    x0_ = XLDS((R(4)+0x220ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x108ull), 4));
    x8_ = x0_;
    XSTS((R(4)+0x220ull), x0_, 4);
    x_SUBSS(&x8_, x11_);
    x_CVTPS2PD(&x0_, x8_);
    XSTS((R(4)+0xf0ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1398282ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13982a8; }
    goto L_1398286;
L_1398286:
    x1_ = x6_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x1398292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8ab8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x7_;
    R(4) -= 8; STS64(R(4), 0x139829aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x8_ = x0_;
    XSTS((R(4)+0xf0ull), x8_, 4);
    goto L_13982a8;
L_13982a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13982be; }
    goto L_13982ae;
L_13982ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13982be; }
    goto L_13982b3;
L_13982b3:
    STS8((R(4)+0x69ull), (uint64_t)(uint8_t)R(15));
    x14_ = x10_;
    goto L_13982d3;
L_13982be:
    STS8((R(4)+0x69ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13982cf; }
    goto L_13982c9;
L_13982c9:
    x14_ = x10_;
    goto L_13982d3;
L_13982cf:
    x14_ = x12_;
    goto L_13982d3;
L_13982d3:
    XSTS((R(4)+0x70ull), x14_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13982e6; }
    goto L_13982e0;
L_13982e0:
    x6_ = x8_;
    goto L_13982ea;
L_13982e6:
    x6_ = x12_;
    goto L_13982ea;
L_13982ea:
    x0_ = XLDS((R(4)+0x248ull), 4);
    XSTS((R(4)+0x8cull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139832b; }
    goto L_1398301;
L_1398301:
    x1_ = XLDS((R(4)+0x240ull), 4);
    x9_ = x6_;
    XSTS((R(4)+0xacull), x1_, 4);
    x11_ = x10_;
    XSTS((R(4)+0x78ull), x14_, 4);
    XSTS((R(4)+0x6cull), x8_, 4);
    goto L_1398352;
L_139832b:
    XSTS((R(4)+0xacull), x0_, 4);
    x9_ = x14_;
    x0_ = XLDS((R(4)+0x240ull), 4);
    x11_ = x8_;
    XSTS((R(4)+0x78ull), x6_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    goto L_1398352;
L_1398352:
    R(9) = (uint32_t)(LDS32((R(4)+0x94ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LDS32((R(4)+0x84ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0xc8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398480; }
    goto L_1398381;
L_1398381:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398480; }
    goto L_139838c;
L_139838c:
    goto L_1398390;
L_1398390:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13983ac; }
    goto L_139839c;
L_139839c:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_13983ac; }
    goto L_13983a2;
L_13983a2:
    R(0) = LD64((R(0)+0x8ull));
    R(3) = LD64((R(7)+R(0)));
    goto L_13983af;
L_13983ac:
    R(3) = R(11);
    goto L_13983af;
L_13983af:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13983ec; }
    goto L_13983b4;
L_13983b4:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139840d; }
    goto L_13983ba;
L_13983ba:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13983c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_13983da; }
    goto L_13983c8;
L_13983c8:
    if (CC_NE(&F)) { goto L_13983da; }
    goto L_13983ca;
L_13983ca:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13983d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13948c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_13983da; }
    goto L_13983d8;
L_13983d8:
    if (CC_E(&F)) { goto L_139840a; }
    goto L_13983da;
L_13983da:
    R(3) = (uint32_t)(LDS32((R(4)+0x84ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_139842a;
L_13983ec:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13983f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_139840a; }
    goto L_13983fa;
L_13983fa:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1398402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13948c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_A(&F)) {
    R(5) = R(3);
    }
    goto L_139840a;
L_139840a:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_139840d;
L_139840d:
    R(3) = (uint32_t)(LDS32((R(4)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139841cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1398390; }
    goto L_1398422;
L_1398422:
    R(7) = LDS64((R(4)+0xd8ull));
    goto L_139842a;
L_139842a:
    x8_ = XLDS(0x1f6d8f0ull, 4);
    R(14) = R(11);
    x13_ = XLDS((R(4)+0x78ull), 4);
    x7_ = x15_;
    x12_ = XLDS(0x1f6ffe0ull, 4);
    x11_ = XLDS((R(4)+0xf0ull), 4);
    R(8) = LDS64((R(4)+0x210ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS8((R(4)+0x60ull), 0x0ull);
    goto L_1398464;
L_1398464:
    R(0) = LD64((R(8)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398492; }
    goto L_1398470;
L_1398470:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1398492; }
    goto L_1398476;
L_1398476:
    R(0) = LD64((R(0)+0x8ull));
    R(3) = LD64((R(14)+R(0)));
    goto L_1398495;
L_1398480:
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(7));
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398881; }
    goto L_1398490;
L_1398490:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1398490ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139842a;
L_1398492:
    R(3) = R(11);
    goto L_1398495;
L_1398495:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398534; }
    goto L_139849f;
L_139849f:
    { uint64_t a_ = LD8((R(3)+0x478ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398833; }
    goto L_13984ac;
L_13984ac:
    R(1) = (R(3)+0x190ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x2a8ull);
    R(4) -= 8; STS64(R(4), 0x13984c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(3);
    ST8((R(3)+0x479ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x13984cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13945a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398526; }
    goto L_13984db;
L_13984db:
    R(0) = (uint32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398526; }
    goto L_13984e2;
L_13984e2:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_13984f0;
L_13984f0:
    R(0) = LD64((R(3)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139850c; }
    goto L_13984fc;
L_13984fc:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139850c; }
    goto L_1398502;
L_1398502:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(7)+R(0)));
    goto L_139850f;
L_139850c:
    R(1) = R(15);
    goto L_139850f;
L_139850f:
    R(4) -= 8; STS64(R(4), 0x1398514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1397af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139851cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13984f0; }
    goto L_139851e;
L_139851e:
    R(15) = (uint32_t)(LDS32((R(4)+0x230ull)));
    goto L_1398526;
L_1398526:
    ST16((R(3)+0x478ull), 0x100ull);
    goto L_1398828;
L_1398534:
    { uint64_t a_ = LD32((R(3)+0x180ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139858f; }
    goto L_139853d;
L_139853d:
    R(0) = LD64((R(3)+0x16cull));
    R(2) = (R(3)+0x17cull);
    R(1) = LD64((R(2)));
    STS64((R(4)+0xb8ull), R(1));
    STS64((R(4)+0xd0ull), R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139858f; }
    goto L_139856a;
L_139856a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398596; }
    goto L_139856e;
L_139856e:
    x0_ = XLDS((R(4)+0xb8ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0xd0ull), 4));
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398596; }
    goto L_139858f;
L_139858f:
    R(2) = (R(3)+0x15cull);
    goto L_1398596;
L_1398596:
    ST64((R(3)+0x480ull), R(2));
    { uint64_t a_ = LD32((R(3)+0x188ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13985fe; }
    goto L_13985a6;
L_13985a6:
    R(0) = LD64((R(3)+0x174ull));
    R(1) = LD64((R(3)+0x184ull));
    STS64((R(4)+0xd0ull), R(0));
    STS64((R(4)+0xb8ull), R(1));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13985fe; }
    goto L_13985d0;
L_13985d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13985f5; }
    goto L_13985d4;
L_13985d4:
    x0_ = XLDS((R(4)+0xb8ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0xd0ull), 4));
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13985fe; }
    goto L_13985f5;
L_13985f5:
    R(0) = (R(3)+0x184ull);
    goto L_1398605;
L_13985fe:
    R(0) = (R(3)+0x164ull);
    goto L_1398605;
L_1398605:
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(3)+0x488ull), R(0));
    if (CC_E(&F)) { goto L_1398664; }
    goto L_1398616;
L_1398616:
    R(2) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139862d; }
    goto L_139861c;
L_139861c:
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_139862d;
L_139862d:
    R(6) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x3_ = x13_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x28ull), x14_, 4);
    R(1) = R(3);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x139864eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LDS64((R(4)+0x210ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    STS8((R(4)+0x60ull), r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1398668;
L_1398664:
    R(6) = (uint32_t)(LDS32((R(4)+0x64ull)));
    goto L_1398668;
L_1398668:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13986a5; }
    goto L_139866e;
L_139866e:
    R(1) = LDS64((R(4)+0x118ull));
    R(0) = R(3);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = R(1);
    }
    STS64((R(4)+0x118ull), R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398694; }
    goto L_139868d;
L_139868d:
    ST64((R(7)+0x450ull), R(3));
    goto L_1398694;
L_1398694:
    STS64((R(4)+0xd8ull), R(3));
    ST64((R(3)+0x450ull), R(11));
    goto L_1398702;
L_13986a5:
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13986bf; }
    goto L_13986aa;
L_13986aa:
    R(0) = (uint32_t)(LD32(0x21ce330ull));
    ST32((R(3)+0x1f4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1f8ull), (uint64_t)(uint32_t)R(11));
    goto L_1398702;
L_13986bf:
    R(0) = LDS64((R(4)+0x258ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x48ull), R(0));
    x2_ = x10_;
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(2) = R(3);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x28ull), x14_, 4);
    XSTS((R(4)+0x20ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x1398702ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1398702;
L_1398702:
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1398710ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1398721ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS8((R(4)+0x69ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, XLD((R(3)+0x1f8ull), 4));
    x_ADDSS(&x7_, x6_);
    if (CC_NE(&F)) { goto L_139881f; }
    goto L_139873c;
L_139873c:
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139881f; }
    goto L_1398747;
L_1398747:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987ab; }
    goto L_139874d;
L_139874d:
    { uint64_t a_ = LD32((R(3)+0x160ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_1398756;
L_1398756:
    { uint64_t a_ = LD32((R(3)+0x170ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_139875f;
L_139875f:
    { uint64_t a_ = LD32((R(3)+0x180ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_1398768;
L_1398768:
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_139876e;
L_139876e:
    { uint64_t a_ = LD32((R(3)+0x48ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_1398774;
L_1398774:
    { uint64_t a_ = LD32((R(3)+0x50ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_139877a;
L_139877a:
    { uint64_t a_ = LD32((R(3)+0x58ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_1398780;
L_1398780:
    { uint64_t a_ = LD32((R(3)+0xd0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_1398789;
L_1398789:
    { uint64_t a_ = LD32((R(3)+0xd8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_1398792;
L_1398792:
    { uint64_t a_ = LD32((R(3)+0xe0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987a4; }
    goto L_139879b;
L_139879b:
    { uint64_t a_ = LD32((R(3)+0xe8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13987ab; }
    goto L_13987a4;
L_13987a4:
    STS8((R(4)+0x60ull), 0x1ull);
    goto L_139881f;
L_13987ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13987d3; }
    goto L_13987b1;
L_13987b1:
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13987b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13987a4; }
    goto L_13987ba;
L_13987ba:
    { uint64_t a_ = LD32((R(3)+0x178ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13987c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_13987a4; }
    goto L_13987c3;
L_13987c3:
    { uint64_t a_ = LD32((R(3)+0x188ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13987d3; }
    goto L_13987cc;
L_13987cc:
    STS8((R(4)+0x60ull), 0x1ull);
    goto L_139881f;
L_13987d3:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139881a; }
    goto L_13987d9;
L_13987d9:
    x0_ = XLD((R(3)+0x34ull), 4);
    x1_ = x15_;
    R(4) -= 8; STS64(R(4), 0x13987e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139881a; }
    goto L_13987eb;
L_13987eb:
    x6_ = XLDS((R(4)+0x8cull), 4);
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    R(8) = LDS64((R(4)+0x210ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139880f; }
    goto L_1398804;
L_1398804:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x60ull), CC_NE(&F));
    goto L_1398830;
L_139880f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x60ull), CC_NE(&F));
    goto L_1398830;
L_139881a:
    STS8((R(4)+0x60ull), 0x0ull);
    goto L_139881f;
L_139881f:
    x6_ = XLDS((R(4)+0x8cull), 4);
    goto L_1398828;
L_1398828:
    R(8) = LDS64((R(4)+0x210ull));
    goto L_1398830;
L_1398830:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1398833;
L_1398833:
    R(7) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1398843ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1398464; }
    goto L_1398849;
L_1398849:
    x12_ = XLDS(0x1f6e0f8ull, 4);
    x13_ = XLDS(0x1f6df80ull, 4);
    x11_ = XLDS((R(4)+0x74ull), 4);
    R(13) = LDS64((R(4)+0x210ull));
    R(14) = (uint32_t)(LDS32((R(4)+0xe4ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0x84ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x94ull)));
    goto L_1398881;
L_1398881:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139888a; }
    goto L_1398886;
L_1398886:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1398891;
L_139888a:
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_1398891;
L_1398891:
    STS8((R(4)+0x69ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13988b3; }
    goto L_139889a;
L_139889a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13988b3; }
    goto L_139889e;
L_139889e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(9));
    goto L_13988b3;
L_13988b3:
    R(12) = (uint32_t)(LDS32((R(4)+0x9cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x6_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0xc4ull), x9_, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0xe8ull), x7_, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0xb8ull), R(12));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a9b3; }
    goto L_139890f;
L_139890f:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x64ull)));
    x10_ = XLDS(0x1f70010ull, 4);
    R(12) = R(2);
    x11_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0xd8ull), R(2));
    goto L_139893f;
L_1398933:
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x94ull)));
    goto L_139893f;
L_139893f:
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(11));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x8_ = x7_;
    x_XORPS(&x9_, x9_);
    x_XORPS(&x15_, x15_);
    x_XORPS(&x14_, x14_);
    R(14) = R(11);
    R(7) = R(11);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1398c29; }
    goto L_139896a;
L_139896a:
    R(6) = (R(0)*8);
    goto L_1398972;
L_1398972:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139898e; }
    goto L_139897e;
L_139897e:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139898e; }
    goto L_1398984;
L_1398984:
    R(0) = LD64((R(0)+0x8ull));
    R(3) = LD64((R(6)+R(0)));
    goto L_1398991;
L_139898e:
    R(3) = R(11);
    goto L_1398991;
L_1398991:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398bd2; }
    goto L_139899b;
L_139899b:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(3)+0x438ull), (uint64_t)(uint32_t)R(8));
    if (CC_E(&F)) { goto L_1398bd2; }
    goto L_13989ac;
L_13989ac:
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13989baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(1) = R(3);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x13989cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(12)*4+0x1a4ee10ull)));
    x_ADDSS(&x6_, x0_);
    R(1) = (uint32_t)(LD32((R(3)+R(2)*8+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398a18; }
    goto L_13989ed;
L_13989ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1398a0d; }
    goto L_13989f2;
L_13989f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1398a18; }
    goto L_13989f7;
L_13989f7:
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, XLD((R(3)+R(2)*8+0x17cull), 4));
    x_DIVSS(&x0_, x13_);
    goto L_1398a1c;
L_1398a0d:
    x0_ = XLD((R(3)+R(2)*8+0x17cull), 4);
    goto L_1398a1c;
L_1398a18:
    x0_ = x12_;
    goto L_1398a1c;
L_1398a1c:
    x1_ = XLD((R(3)+0x1f8ull), 4);
    R(4) -= 8; STS64(R(4), 0x1398a29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8ab8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = 0x4b0000ull;
    x1_ = x0_;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(12)*4+0x1a4ee10ull)));
    R(1) = (uint32_t)(LD32((R(3)+R(2)*8+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398a71; }
    goto L_1398a46;
L_1398a46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1398a66; }
    goto L_1398a4b;
L_1398a4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1398a71; }
    goto L_1398a50;
L_1398a50:
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, XLD((R(3)+R(2)*8+0x16cull), 4));
    x_DIVSS(&x0_, x13_);
    goto L_1398a75;
L_1398a66:
    x0_ = XLD((R(3)+R(2)*8+0x16cull), 4);
    goto L_1398a75;
L_1398a71:
    x0_ = x12_;
    goto L_1398a75;
L_1398a75:
    R(4) -= 8; STS64(R(4), 0x1398a7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x0_;
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x74ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1398a9f; }
    goto L_1398a8c;
L_1398a8c:
    { uint64_t a_ = LDS32((R(4)+0xe4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398a9f; }
    goto L_1398a96;
L_1398a96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398bee; }
    goto L_1398a9f;
L_1398a9f:
    x_ADDSS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x0_);
    if (CC_NE(&F)) { goto L_1398b99; }
    goto L_1398ab9;
L_1398ab9:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1398ac1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_1398add; }
    goto L_1398ac7;
L_1398ac7:
    if (CC_NE(&F)) { goto L_1398add; }
    goto L_1398ac9;
L_1398ac9:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1398ad1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13948c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_1398add; }
    goto L_1398ad7;
L_1398ad7:
    if (CC_E(&F)) { goto L_1398b99; }
    goto L_1398add;
L_1398add:
    { uint64_t a_ = LD64((R(3)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398b1b; }
    goto L_1398ae7;
L_1398ae7:
    x0_ = XLD((R(3)+0x2cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398af4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398aff; }
    goto L_1398af8;
L_1398af8:
    x0_ = XLD((R(3)+0x2cull), 4);
    goto L_1398b1f;
L_1398aff:
    x0_ = XLD((R(3)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398b0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398b1b; }
    goto L_1398b10;
L_1398b10:
    x0_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1398b1f; }
    goto L_1398b1b;
L_1398b1b:
    x0_ = x9_;
    goto L_1398b1f;
L_1398b1f:
    { uint64_t a_ = LD64((R(3)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x_ADDSS(&x15_, x0_);
    if (CC_E(&F)) { goto L_1398b88; }
    goto L_1398b2e;
L_1398b2e:
    x0_ = XLD((R(3)+0x30ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398b3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398b46; }
    goto L_1398b3f;
L_1398b3f:
    x0_ = XLD((R(3)+0x30ull), 4);
    goto L_1398b8c;
L_1398b46:
    R(0) = LD64((R(3)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398b75; }
    goto L_1398b53;
L_1398b53:
    x0_ = XLD((R(3)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398b60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398b75; }
    goto L_1398b64;
L_1398b64:
    x0_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1398b75; }
    goto L_1398b6f;
L_1398b6f:
    x_XORPS(&x0_, x10_);
    goto L_1398b8c;
L_1398b75:
    R(0) = LD64((R(3)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398b88; }
    goto L_1398b82;
L_1398b82:
    x0_ = x11_;
    goto L_1398b8c;
L_1398b88:
    x0_ = x9_;
    goto L_1398b8c;
L_1398b8c:
    x_MULSS(&x0_, XLD((R(3)+0x1f8ull), 4));
    x_SUBSS(&x14_, x0_);
    goto L_1398b99;
L_1398b99:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = R(3);
    if (CC_NE(&F)) {
    R(0) = R(14);
    }
    R(14) = R(0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398bb2; }
    goto L_1398bab;
L_1398bab:
    ST64((R(7)+0x450ull), R(3));
    goto L_1398bb2;
L_1398bb2:
    R(1) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(7) = R(3);
    R(8) = (uint32_t)(LDS32((R(4)+0x90ull)));
    ST64((R(3)+0x450ull), R(11));
    goto L_1398bd2;
L_1398bd2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1398be8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1398972; }
    goto L_1398bee;
L_1398bee:
    x_XORPS(&x7_, x7_);
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(15));
    rt_ucomi(&F, x15_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1398c0c; }
    goto L_1398bff;
L_1398bff:
    x0_ = x11_;
    x_MAXSS(&x0_, x15_);
    x15_ = x0_;
    goto L_1398c0c;
L_1398c0c:
    rt_ucomi(&F, x14_.f[0], (x7_).f[0]);
    R(9) = (uint32_t)(LDS32((R(4)+0x94ull)));
    if (CC_BE(&F)) { goto L_1398c2c; }
    goto L_1398c1a;
L_1398c1a:
    x0_ = x11_;
    x_MAXSS(&x0_, x14_);
    x14_ = x0_;
    goto L_1398c2c;
L_1398c29:
    x_XORPS(&x7_, x7_);
    goto L_1398c2c;
L_1398c2c:
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398c45; }
    goto L_1398c36;
L_1398c36:
    { uint64_t a_ = LDS32((R(4)+0x98ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398c45; }
    goto L_1398c40;
L_1398c40:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1398c48;
L_1398c45:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1398c48;
L_1398c48:
    XSTS((R(4)+0xa4ull), x7_, 4);
    XSTS((R(4)+0xe0ull), x7_, 4);
    STS8((R(4)+0x88ull), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398d19; }
    goto L_1398c6c;
L_1398c6c:
    x6_ = XLDS((R(4)+0xfcull), 4);
    x_CVTPS2PD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1398c7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398c92; }
    goto L_1398c81;
L_1398c81:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1398c92; }
    goto L_1398c87;
L_1398c87:
    XSTS((R(4)+0x74ull), x6_, 4);
    goto L_1398d19;
L_1398c92:
    x6_ = XLDS((R(4)+0x100ull), 4);
    x_CVTPS2PD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1398ca3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398cb5; }
    goto L_1398ca7;
L_1398ca7:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1398cb5; }
    goto L_1398cad;
L_1398cad:
    XSTS((R(4)+0x74ull), x6_, 4);
    goto L_1398d19;
L_1398cb5:
    R(0) = LD64((R(13)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398d19; }
    goto L_1398cc2;
L_1398cc2:
    rt_ucomi(&F, x15_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_1398cca; }
    goto L_1398cc8;
L_1398cc8:
    if (CC_E(&F)) { goto L_1398d12; }
    goto L_1398cca;
L_1398cca:
    { uint64_t a_ = LD64((R(13)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398d12; }
    goto L_1398cd4;
L_1398cd4:
    x0_ = XLD((R(13)+0x2cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398ce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398cee; }
    goto L_1398ce6;
L_1398ce6:
    x0_ = XLD((R(13)+0x2cull), 4);
    goto L_1398d0b;
L_1398cee:
    x0_ = XLD((R(13)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398cfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398d12; }
    goto L_1398d00;
L_1398d00:
    x0_ = XLD((R(13)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1398d12; }
    goto L_1398d0b;
L_1398d0b:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_1398d19; }
    goto L_1398d10;
L_1398d10:
    if (CC_NE(&F)) { goto L_1398d19; }
    goto L_1398d12;
L_1398d12:
    XSTS((R(4)+0x74ull), x8_, 4);
    goto L_1398d19;
L_1398d19:
    x6_ = XLDS((R(4)+0x74ull), 4);
    x_XORPS(&x13_, x13_);
    x_CVTPS2PD(&x0_, x6_);
    XSTS((R(4)+0xf4ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1398d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398d44; }
    goto L_1398d39;
L_1398d39:
    x13_ = x6_;
    x_SUBSS(&x13_, x8_);
    goto L_1398d52;
L_1398d44:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1398d5c; }
    goto L_1398d4a;
L_1398d4a:
    x13_ = x8_;
    x_XORPS(&x13_, x10_);
    goto L_1398d52;
L_1398d52:
    XSTS((R(4)+0xf4ull), x13_, 4);
    goto L_1398d5c;
L_1398d5c:
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0xa0ull), x12_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399826; }
    goto L_1398d73;
L_1398d73:
    x_XORPS(&x10_, x10_);
    x_XORPS(&x11_, x11_);
    R(3) = R(14);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399826; }
    goto L_1398d87;
L_1398d87:
    R(6) = LDS64((R(4)+0xd8ull));
    R(7) = 0x4b0000ull;
    R(13) = (uint32_t)(LDS32((R(4)+0x64ull)));
    goto L_1398daa;
L_1398da0:
    x12_ = XLDS((R(4)+0xa0ull), 4);
    goto L_1398daa;
L_1398daa:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(6)*4+0x1a4ee10ull)));
    R(1) = (uint32_t)(LD32((R(3)+R(2)*8+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398e06; }
    goto L_1398dbd;
L_1398dbd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1398df3; }
    goto L_1398dc2;
L_1398dc2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1398e06; }
    goto L_1398dc7;
L_1398dc7:
    x9_ = XLDS((R(4)+0x78ull), 4);
    x8_ = XLDS(0x1f6df80ull, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(3)+R(2)*8+0x16cull), 4));
    x6_ = XLDS(0x1f6e0f8ull, 4);
    x_DIVSS(&x0_, x8_);
    goto L_1398e21;
L_1398df3:
    x0_ = XLD((R(3)+R(2)*8+0x16cull), 4);
    x6_ = XLDS(0x1f6e0f8ull, 4);
    goto L_1398e11;
L_1398e06:
    x6_ = XLDS(0x1f6e0f8ull, 4);
    x0_ = x6_;
    goto L_1398e11;
L_1398e11:
    x8_ = XLDS(0x1f6df80ull, 4);
    x9_ = XLDS((R(4)+0x78ull), 4);
    goto L_1398e21;
L_1398e21:
    x1_ = XLD((R(3)+0x1f8ull), 4);
    R(4) -= 8; STS64(R(4), 0x1398e2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(6)*4+0x1a4ee10ull)));
    x1_ = x0_;
    R(1) = (uint32_t)(LD32((R(3)+R(2)*8+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398e6d; }
    goto L_1398e44;
L_1398e44:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1398e62; }
    goto L_1398e49;
L_1398e49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1398e6d; }
    goto L_1398e4e;
L_1398e4e:
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(3)+R(2)*8+0x17cull), 4));
    x_DIVSS(&x0_, x8_);
    goto L_1398e70;
L_1398e62:
    x0_ = XLD((R(3)+R(2)*8+0x17cull), 4);
    goto L_1398e70;
L_1398e6d:
    x0_ = x6_;
    goto L_1398e70;
L_1398e70:
    R(4) -= 8; STS64(R(4), 0x1398e75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8ab8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x7_.f[0], (x13_).f[0]);
    x9_ = x0_;
    if (CC_BE(&F)) { goto L_1398f72; }
    goto L_1398e83;
L_1398e83:
    { uint64_t a_ = LD64((R(3)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398ef6; }
    goto L_1398e8d;
L_1398e8d:
    x0_ = XLD((R(3)+0x30ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398e9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398ea6; }
    goto L_1398e9e;
L_1398e9e:
    x8_ = XLD((R(3)+0x30ull), 4);
    goto L_1398efa;
L_1398ea6:
    R(0) = LD64((R(3)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398ede; }
    goto L_1398eb3;
L_1398eb3:
    x0_ = XLD((R(3)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398ede; }
    goto L_1398ec4;
L_1398ec4:
    x8_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1398ede; }
    goto L_1398ed0;
L_1398ed0:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x8_, x0_);
    goto L_1398f02;
L_1398ede:
    R(0) = LD64((R(3)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1398ef6; }
    goto L_1398eeb;
L_1398eeb:
    x8_ = XLDS(0x1f6db88ull, 4);
    goto L_1398efa;
L_1398ef6:
    x8_ = x7_;
    goto L_1398efa;
L_1398efa:
    x0_ = XLDS(0x1f70010ull, 4);
    goto L_1398f02;
L_1398f02:
    x_XORPS(&x8_, x0_);
    x_MULSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_1398f17; }
    goto L_1398f11;
L_1398f11:
    if (CC_E(&F)) { goto L_1399031; }
    goto L_1398f17;
L_1398f17:
    x2_ = XLDS((R(4)+0x80ull), 4);
    x7_ = x13_;
    x_DIVSS(&x7_, x14_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(3);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x7_, x9_);
    R(4) -= 8; STS64(R(4), 0x1398f3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(4)+0x74ull), 4);
    x2_ = x7_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1398f55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1398f5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_1398f68; }
    goto L_1398f62;
L_1398f62:
    if (CC_E(&F)) { goto L_139902e; }
    goto L_1398f68;
L_1398f68:
    x_SUBSS(&x10_, x8_);
    goto L_139901a;
L_1398f72:
    rt_ucomi(&F, x13_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1399031; }
    goto L_1398f7c;
L_1398f7c:
    { uint64_t a_ = LD64((R(3)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399031; }
    goto L_1398f8a;
L_1398f8a:
    x0_ = XLD((R(3)+0x2cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398f97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1398fa3; }
    goto L_1398f9b;
L_1398f9b:
    x8_ = XLD((R(3)+0x2cull), 4);
    goto L_1398fc0;
L_1398fa3:
    x0_ = XLD((R(3)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1398fb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399031; }
    goto L_1398fb4;
L_1398fb4:
    x8_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1399031; }
    goto L_1398fc0;
L_1398fc0:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_1398fc8; }
    goto L_1398fc6;
L_1398fc6:
    if (CC_E(&F)) { goto L_1399031; }
    goto L_1398fc8;
L_1398fc8:
    x2_ = XLDS((R(4)+0x80ull), 4);
    x7_ = x13_;
    x_DIVSS(&x7_, x15_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(3);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x7_, x9_);
    R(4) -= 8; STS64(R(4), 0x1398fefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(4)+0x74ull), 4);
    x2_ = x7_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1399006ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139900eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_1399015; }
    goto L_1399013;
L_1399013:
    if (CC_E(&F)) { goto L_139902e; }
    goto L_1399015;
L_1399015:
    x_SUBSS(&x11_, x8_);
    goto L_139901a;
L_139901a:
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0xa0ull), x12_, 4);
    goto L_139902e;
L_139902e:
    x_XORPS(&x7_, x7_);
    goto L_1399031;
L_1399031:
    R(3) = LD64((R(3)+0x450ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139903bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1398da0; }
    goto L_1399041;
L_1399041:
    R(13) = LDS64((R(4)+0x210ull));
    x_ADDSS(&x12_, x13_);
    R(5) = LDS64((R(4)+0xb8ull));
    x_ADDSS(&x14_, x10_);
    R(12) = (uint32_t)(LDS32((R(4)+0x9cull)));
    x_ADDSS(&x15_, x11_);
    R(15) = (uint32_t)(LDS8((R(4)+0x69ull)));
    XSTS((R(4)+0xa0ull), x7_, 4);
    x13_ = XLDS((R(4)+0xa0ull), 4);
    goto L_1399097;
L_1399090:
    R(7) = 0x4b0000ull;
    goto L_1399097;
L_1399097:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(6)*4+0x1a4ee10ull)));
    R(1) = (uint32_t)(LD32((R(14)+R(2)*8+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13990f6; }
    goto L_13990ab;
L_13990ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13990e1; }
    goto L_13990b0;
L_13990b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13990f6; }
    goto L_13990b5;
L_13990b5:
    x8_ = XLDS((R(4)+0x78ull), 4);
    x6_ = XLDS(0x1f6df80ull, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(14)+R(2)*8+0x16cull), 4));
    x11_ = XLDS(0x1f6e0f8ull, 4);
    x_DIVSS(&x0_, x6_);
    goto L_1399112;
L_13990e1:
    x0_ = XLD((R(14)+R(2)*8+0x16cull), 4);
    x11_ = XLDS(0x1f6e0f8ull, 4);
    goto L_1399103;
L_13990f6:
    x11_ = XLDS(0x1f6e0f8ull, 4);
    x0_ = x11_;
    goto L_1399103;
L_1399103:
    x6_ = XLDS(0x1f6df80ull, 4);
    x8_ = XLDS((R(4)+0x78ull), 4);
    goto L_1399112;
L_1399112:
    x1_ = XLD((R(14)+0x1f8ull), 4);
    R(4) -= 8; STS64(R(4), 0x1399120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(6)*4+0x1a4ee10ull)));
    x1_ = x0_;
    R(1) = (uint32_t)(LD32((R(14)+R(2)*8+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399161; }
    goto L_1399137;
L_1399137:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1399155; }
    goto L_139913c;
L_139913c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1399161; }
    goto L_1399141;
L_1399141:
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(14)+R(2)*8+0x17cull), 4));
    x_DIVSS(&x0_, x6_);
    goto L_1399165;
L_1399155:
    x0_ = XLD((R(14)+R(2)*8+0x17cull), 4);
    goto L_1399165;
L_1399161:
    x0_ = x11_;
    goto L_1399165;
L_1399165:
    R(4) -= 8; STS64(R(4), 0x139916aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8ab8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x7_.f[0], (x12_).f[0]);
    x8_ = x0_;
    x6_ = x0_;
    if (CC_BE(&F)) { goto L_139926d; }
    goto L_139917b;
L_139917b:
    { uint64_t a_ = LD64((R(14)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13991f3; }
    goto L_1399185;
L_1399185:
    x0_ = XLD((R(14)+0x30ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x1399193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139919f; }
    goto L_1399197;
L_1399197:
    x7_ = XLD((R(14)+0x30ull), 4);
    goto L_13991f3;
L_139919f:
    R(0) = LD64((R(14)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13991de; }
    goto L_13991ac;
L_13991ac:
    x0_ = XLD((R(14)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x13991baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13991de; }
    goto L_13991be;
L_13991be:
    x7_ = XLD((R(14)+0x28ull), 4);
    x_XORPS(&x10_, x10_);
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_13991db; }
    goto L_13991ce;
L_13991ce:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x7_, x0_);
    goto L_13991ff;
L_13991db:
    x_XORPS(&x7_, x7_);
    goto L_13991de;
L_13991de:
    R(0) = LD64((R(14)+0x470ull));
    { uint64_t a_ = LD8((R(0)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13991f3; }
    goto L_13991eb;
L_13991eb:
    x7_ = XLDS(0x1f6db88ull, 4);
    goto L_13991f3;
L_13991f3:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x10_, x10_);
    goto L_13991ff;
L_13991ff:
    x_XORPS(&x7_, x0_);
    x_MULSS(&x7_, x8_);
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_1399213; }
    goto L_139920d;
L_139920d:
    if (CC_E(&F)) { goto L_13992f5; }
    goto L_1399213;
L_1399213:
    rt_ucomi(&F, x14_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_139921b; }
    goto L_1399219;
L_1399219:
    if (CC_E(&F)) { goto L_139922b; }
    goto L_139921b;
L_139921b:
    x0_ = x12_;
    x_DIVSS(&x0_, x14_);
    x_MULSS(&x0_, x7_);
    x7_ = x0_;
    goto L_139922b;
L_139922b:
    x2_ = XLDS((R(4)+0x80ull), 4);
    R(1) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(4) -= 8; STS64(R(4), 0x1399240ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x8_;
    x_ADDSS(&x2_, x7_);
    goto L_1399248;
L_1399248:
    x3_ = XLDS((R(4)+0x74ull), 4);
    R(1) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139925dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1399265ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    goto L_13992f5;
L_139926d:
    rt_ucomi(&F, x12_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_13992f1; }
    goto L_1399273;
L_1399273:
    { uint64_t a_ = LD64((R(14)+0x440ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13992f1; }
    goto L_139927d;
L_139927d:
    x0_ = XLD((R(14)+0x2cull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x139928bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139929b; }
    goto L_139928f;
L_139928f:
    x7_ = XLD((R(14)+0x2cull), 4);
    x_XORPS(&x10_, x10_);
    goto L_13992bd;
L_139929b:
    x0_ = XLD((R(14)+0x28ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x13992a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_XORPS(&x10_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13992f5; }
    goto L_13992b1;
L_13992b1:
    x7_ = XLD((R(14)+0x28ull), 4);
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_13992f5; }
    goto L_13992bd;
L_13992bd:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_13992c5; }
    goto L_13992c3;
L_13992c3:
    if (CC_E(&F)) { goto L_13992f5; }
    goto L_13992c5;
L_13992c5:
    x2_ = XLDS((R(4)+0x80ull), 4);
    R(1) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(4) -= 8; STS64(R(4), 0x13992daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x12_;
    x_DIVSS(&x2_, x15_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x8_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13992ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1399248;
L_13992f1:
    x_XORPS(&x10_, x10_);
    goto L_13992f5;
L_13992f5:
    x9_ = XLDS((R(4)+0x70ull), 4);
    x0_ = x6_;
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x_SUBSS(&x0_, x8_);
    x2_ = x9_;
    R(1) = R(14);
    x_SUBSS(&x13_, x0_);
    R(4) -= 8; STS64(R(4), 0x1399319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x2_ = x9_;
    R(1) = R(14);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139932cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x9_;
    x_ADDSS(&x7_, x0_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x139933full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x9_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(14);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1399352ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    x_ADDSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399363; }
    goto L_139935f;
L_139935f:
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    goto L_1399363;
L_1399363:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13993c1; }
    goto L_1399368;
L_1399368:
    R(0) = (uint32_t)((R(12)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139937d; }
    goto L_1399372;
L_1399372:
    { uint64_t a_ = LD32((R(14)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(14)+0x60ull);
    if (CC_NE(&F)) { goto L_139938d; }
    goto L_139937d;
L_139937d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(5)*4+0x1a4ede0ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(14)+R(0)*8);
    goto L_139938d;
L_139938d:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13993c1; }
    goto L_1399392;
L_1399392:
    R(0) = (uint32_t)((R(12)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13993a7; }
    goto L_139939c;
L_139939c:
    { uint64_t a_ = LD32((R(14)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(14)+0x68ull);
    if (CC_NE(&F)) { goto L_13993b7; }
    goto L_13993a7;
L_13993a7:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(5)*4+0x1a4ee00ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(14)+R(0)*8);
    goto L_13993b7;
L_13993b7:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13993c1; }
    goto L_13993bc;
L_13993bc:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_13993c4;
L_13993c1:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_13993c4;
L_13993c4:
    x0_ = XLD((R(14)+0x18cull), 4);
    x9_ = x7_;
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSS(&x9_, x6_);
    R(4) -= 8; STS64(R(4), 0x13993deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139941d; }
    goto L_13993e2;
L_13993e2:
    x6_ = x9_;
    x0_ = XLD((R(14)+0x18cull), 4);
    x_SUBSS(&x6_, x7_);
    { uint64_t a_ = LDS8((R(4)+0x68ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139940a; }
    goto L_13993f9;
L_13993f9:
    x_DIVSS(&x6_, x0_);
    R(3) = (uint32_t)((R(0)+0x1ull));
    x_ADDSS(&x6_, x8_);
    goto L_1399593;
L_139940a:
    x_MULSS(&x6_, x0_);
    R(3) = (uint32_t)(0x1ull);
    x_ADDSS(&x6_, x8_);
    goto L_1399593;
L_139941d:
    x6_ = XLDS((R(4)+0x6cull), 4);
    x_CVTPS2PD(&x7_, x6_);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x139942eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13994a1; }
    goto L_1399432;
L_1399432:
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ee10ull)));
    R(1) = LD64((R(14)+R(0)*8+0x480ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399477; }
    goto L_1399451;
L_1399451:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399477; }
    goto L_1399455;
L_1399455:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399460; }
    goto L_139945a;
L_139945a:
    rt_ucomi(&F, x10_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1399477; }
    goto L_1399460;
L_1399460:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13994a1; }
    goto L_1399465;
L_1399465:
    rt_ucomi(&F, x10_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1399477; }
    goto L_139946b;
L_139946b:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1399473ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13994a1; }
    goto L_1399477;
L_1399477:
    R(3) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13994a8; }
    goto L_1399483;
L_1399483:
    { uint64_t a_ = LDS32((R(4)+0xe4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399492; }
    goto L_139948d;
L_139948d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13994a8; }
    goto L_1399492;
L_1399492:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13994a8; }
    goto L_1399497;
L_1399497:
    R(3) = (uint32_t)(0x1ull);
    goto L_1399593;
L_13994a1:
    R(3) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_13994a8;
L_13994a8:
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ee10ull)));
    R(1) = LD64((R(14)+R(0)*8+0x480ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139957c; }
    goto L_13994cb;
L_13994cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139957c; }
    goto L_13994d3;
L_13994d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13994e2; }
    goto L_13994d8;
L_13994d8:
    rt_ucomi(&F, x10_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_139957c; }
    goto L_13994e2;
L_13994e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13994fd; }
    goto L_13994e7;
L_13994e7:
    rt_ucomi(&F, x10_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_139957c; }
    goto L_13994f1;
L_13994f1:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x13994f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139957c; }
    goto L_13994fd;
L_13994fd:
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ee10ull)));
    R(2) = LD64((R(14)+R(0)*8+0x480ull));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139955b; }
    goto L_139951b;
L_139951b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1399538; }
    goto L_1399520;
L_1399520:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139955b; }
    goto L_1399525;
L_1399525:
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_DIVSS(&x6_, XLDS(0x1f6df80ull, 4));
    x_ADDSS(&x6_, x8_);
    goto L_139956d;
L_1399538:
    x6_ = x8_;
    x_ADDSS(&x6_, XLD((R(2)), 4));
    goto L_1399540;
L_1399540:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1399542;
L_1399542:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x139954eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399576; }
    goto L_1399552;
L_1399552:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399576; }
    goto L_1399556;
L_1399556:
    R(3) = (uint32_t)((R(0)+0x1ull));
    goto L_1399593;
L_139955b:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = x8_;
    x_SUBSS(&x6_, XLDS(0x1f6e294ull, 4));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139956bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1399540; }
    goto L_139956d;
L_139956d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1399570ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1399540; }
    goto L_1399572;
L_1399572:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1399574ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1399542;
L_1399576:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1399593;
L_139957c:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1399584ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)(0x2ull);
    R(0) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    goto L_1399593;
L_1399593:
    R(0) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(6)*4+0x1a4ee10ull)));
    R(1) = (uint32_t)(LD32((R(14)+R(2)*8+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13995e4; }
    goto L_13995ae;
L_13995ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13995d8; }
    goto L_13995b3;
L_13995b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13995e4; }
    goto L_13995b8;
L_13995b8:
    x7_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x7_, XLD((R(14)+R(2)*8+0x17cull), 4));
    x10_ = XLDS(0x1f6df80ull, 4);
    x_DIVSS(&x7_, x10_);
    goto L_13995f1;
L_13995d8:
    x7_ = XLD((R(14)+R(2)*8+0x17cull), 4);
    goto L_13995e8;
L_13995e4:
    x7_ = x11_;
    goto L_13995e8;
L_13995e8:
    x10_ = XLDS(0x1f6df80ull, 4);
    goto L_13995f1;
L_13995f1:
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(1) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(4) -= 8; STS64(R(4), 0x1399603ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(1) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1399619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x8_, x7_);
    x_CVTSS2SD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x1399630ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399639; }
    goto L_1399634;
L_1399634:
    x_MINSS(&x9_, x8_);
    goto L_1399639;
L_1399639:
    R(0) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ee10ull)));
    R(1) = (uint32_t)(LD32((R(14)+R(2)*8+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399686; }
    goto L_1399654;
L_1399654:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139967a; }
    goto L_1399659;
L_1399659:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1399686; }
    goto L_139965e;
L_139965e:
    x11_ = XLDS((R(4)+0x6cull), 4);
    x7_ = x11_;
    x_MULSS(&x7_, XLD((R(14)+R(2)*8+0x17cull), 4));
    x_DIVSS(&x7_, x10_);
    goto L_1399691;
L_139967a:
    x7_ = XLD((R(14)+R(2)*8+0x17cull), 4);
    goto L_139968a;
L_1399686:
    x7_ = x11_;
    goto L_139968a;
L_139968a:
    x11_ = XLDS((R(4)+0x6cull), 4);
    goto L_1399691;
L_1399691:
    x10_ = XLDS((R(4)+0x70ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x2_ = x10_;
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13996a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x10_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(14);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x13996baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x8_, x7_);
    x_CVTSS2SD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x13996d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13996e0; }
    goto L_13996d5;
L_13996d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13996eb; }
    goto L_13996d9;
L_13996d9:
    x_MINSS(&x6_, x8_);
    goto L_13996eb;
L_13996e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13996eb; }
    goto L_13996e4;
L_13996e4:
    R(3) = (uint32_t)((R(0)+0x2ull));
    x6_ = x8_;
    goto L_13996eb;
L_13996eb:
    R(0) = 0x4b0000ull;
    x_XORPS(&x7_, x7_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ee10ull)));
    R(1) = LD64((R(14)+R(0)*8+0x480ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399732; }
    goto L_139970d;
L_139970d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399732; }
    goto L_1399711;
L_1399711:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139971b; }
    goto L_1399716;
L_1399716:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1399732; }
    goto L_139971b;
L_139971b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139973b; }
    goto L_1399720;
L_1399720:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1399732; }
    goto L_1399725;
L_1399725:
    x_CVTPS2PD(&x0_, x11_);
    R(4) -= 8; STS64(R(4), 0x139972eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139973b; }
    goto L_1399732;
L_1399732:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139973b; }
    goto L_1399737;
L_1399737:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_139973d;
L_139973b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_139973d;
L_139973d:
    R(2) = (uint32_t)(LDS8((R(4)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139974c; }
    goto L_1399746;
L_1399746:
    x1_ = x9_;
    goto L_1399753;
L_139974c:
    x1_ = x6_;
    x6_ = x9_;
    goto L_1399753;
L_1399753:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399779; }
    goto L_139976f;
L_139976f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399779; }
    goto L_1399773;
L_1399773:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    goto L_139977b;
L_1399779:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_139977b;
L_139977b:
    R(2) = LDS64((R(4)+0x258ull));
    x2_ = x6_;
    x0_ = XLDS((R(4)+0x8cull), 4);
    x8_ = XLDS((R(4)+0x70ull), 4);
    R(9) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    STS64((R(4)+0x50ull), R(2));
    R(2) = 0x1efe970ull;
    STS64((R(4)+0x48ull), R(2));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13997d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139c0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD8((R(14)+0x1fcull)));
    { uint64_t a_ = LD8((R(13)+0x1fcull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(13)+0x1fcull), r_);
    }
    R(14) = LD64((R(14)+0x450ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x13997e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1399090; }
    goto L_13997ef;
L_13997ef:
    x6_ = XLDS((R(4)+0x74ull), 4);
    R(15) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(12) = (uint32_t)(LDS8((R(4)+0x88ull)));
    XSTS((R(4)+0xa0ull), x13_, 4);
    x12_ = XLDS((R(4)+0xa0ull), 4);
    x13_ = XLDS((R(4)+0xf4ull), 4);
    goto L_139982d;
L_1399826:
    x8_ = XLDS((R(4)+0x70ull), 4);
    goto L_139982d;
L_139982d:
    R(14) = LDS64((R(4)+0xd8ull));
    x_ADDSS(&x12_, x13_);
    R(11) = 0x4b0000ull;
    rt_ucomi(&F, x7_.f[0], (x12_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = LD8((R(13)+0x1fcull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(13)+0x1fcull), r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x94ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399956; }
    goto L_139985d;
L_139985d:
    rt_ucomi(&F, x12_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1399956; }
    goto L_1399867;
L_1399867:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(14)*4+0x1a4ee10ull)));
    { uint64_t a_ = LD32((R(13)+R(2)*8+0x170ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399952; }
    goto L_139987e;
L_139987e:
    R(1) = (uint32_t)(LD32((R(13)+R(2)*8+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13998d4; }
    goto L_139988a;
L_139988a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_13998c0; }
    goto L_139988f;
L_139988f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_13998d4; }
    goto L_1399894;
L_1399894:
    x3_ = XLDS((R(4)+0xacull), 4);
    x2_ = XLDS(0x1f6df80ull, 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(13)+R(2)*8+0x16cull), 4));
    x1_ = XLDS(0x1f6e0f8ull, 4);
    x_DIVSS(&x0_, x2_);
    goto L_13998f0;
L_13998c0:
    x0_ = XLD((R(13)+R(2)*8+0x16cull), 4);
    x1_ = XLDS(0x1f6e0f8ull, 4);
    goto L_13998df;
L_13998d4:
    x1_ = XLDS(0x1f6e0f8ull, 4);
    x0_ = x1_;
    goto L_13998df;
L_13998df:
    x2_ = XLDS(0x1f6df80ull, 4);
    x3_ = XLDS((R(4)+0xacull), 4);
    goto L_13998f0;
L_13998f0:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1399952; }
    goto L_13998f5;
L_13998f5:
    R(1) = (uint32_t)(LD32((R(13)+R(2)*8+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399928; }
    goto L_1399901;
L_1399901:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139991e; }
    goto L_1399906;
L_1399906:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1399928; }
    goto L_139990b;
L_139990b:
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(13)+R(2)*8+0x16cull), 4));
    x_DIVSS(&x1_, x2_);
    goto L_1399928;
L_139991e:
    x1_ = XLD((R(13)+R(2)*8+0x16cull), 4);
    goto L_1399928;
L_1399928:
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x1_, XLDS((R(4)+0x104ull), 4));
    R(4) -= 8; STS64(R(4), 0x1399945ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x12_ = x0_;
    R(11) = 0x4b0000ull;
    goto L_1399956;
L_1399952:
    x_XORPS(&x12_, x12_);
    goto L_1399956;
L_1399956:
    R(3) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1399a1c; }
    goto L_1399970;
L_1399970:
    R(8) = LD64((R(13)+0x448ull));
    R(9) = (R(3)*8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1399985;
L_1399985:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139999b; }
    goto L_139998a;
L_139998a:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139999b; }
    goto L_1399991;
L_1399991:
    R(0) = LD64((R(8)+0x8ull));
    R(1) = LD64((R(9)+R(0)));
    goto L_139999e;
L_139999b:
    R(1) = R(2);
    goto L_139999e;
L_139999e:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399a06; }
    goto L_13999a4;
L_13999a4:
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399a06; }
    goto L_13999aa;
L_13999aa:
    R(0) = (R(14)+0xfffffffffffffffeull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13999be; }
    goto L_13999b4;
L_13999b4:
    { uint64_t a_ = LD32((R(1)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(1)+0x60ull);
    if (CC_NE(&F)) { goto L_13999ce; }
    goto L_13999be;
L_13999be:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(14)*4+0x1a4ede0ull)));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(2) = (R(1)+R(2)*8);
    goto L_13999ce;
L_13999ce:
    { uint64_t a_ = LD32((R(2))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(5)+0x1ull));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(14)+0xfffffffffffffffeull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_13999ed; }
    goto L_13999e3;
L_13999e3:
    { uint64_t a_ = LD32((R(1)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(1)+0x68ull);
    if (CC_NE(&F)) { goto L_13999fd; }
    goto L_13999ed;
L_13999ed:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(14)*4+0x1a4ee00ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(1)+R(0)*8);
    goto L_13999fd;
L_13999fd:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399a04; }
    goto L_1399a02;
L_1399a02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    goto L_1399a04;
L_1399a04:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1399a06;
L_1399a06:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1399a0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1399985; }
    goto L_1399a14;
L_1399a14:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399ab0; }
    goto L_1399a1c;
L_1399a1c:
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1399a98; }
    goto L_1399a28;
L_1399a28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1399a88; }
    goto L_1399a2d;
L_1399a2d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1399a59; }
    goto L_1399a32;
L_1399a32:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399ab0; }
    goto L_1399a37;
L_1399a37:
    x11_ = x12_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x11_, x0_);
    x6_ = x11_;
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    goto L_1399ac3;
L_1399a59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1399a82; }
    goto L_1399a5f;
L_1399a5f:
    x1_ = x7_;
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x1399a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)((R(15)+0xffffffffffffffffull));
    x_XORPS(&x1_, x1_);
    x11_ = x0_;
    x1_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_DIVSS(&x11_, x1_);
    goto L_1399aba;
L_1399a82:
    x11_ = x7_;
    goto L_1399aba;
L_1399a88:
    x11_ = XLDS((R(4)+0xe0ull), 4);
    x6_ = x12_;
    goto L_1399ac3;
L_1399a98:
    x11_ = XLDS((R(4)+0xe0ull), 4);
    x6_ = x12_;
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    goto L_1399ac3;
L_1399ab0:
    x11_ = XLDS((R(4)+0xe0ull), 4);
    goto L_1399aba;
L_1399aba:
    x6_ = XLDS((R(4)+0xa4ull), 4);
    goto L_1399ac3;
L_1399ac3:
    x_ADDSS(&x6_, XLDS((R(4)+0x114ull), 4));
    x15_ = XLDS((R(4)+0x240ull), 4);
    R(1) = R(13);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x2_ = x15_;
    x9_ = x7_;
    XSTS((R(4)+0xa4ull), x6_, 4);
    x14_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1399af7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x2_ = x15_;
    R(1) = R(13);
    x10_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1399b0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(15) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    x_ADDSS(&x10_, x0_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1399f89; }
    goto L_1399b23;
L_1399b23:
    x13_ = XLDS((R(4)+0x6cull), 4);
    R(7) = R(3);
    x_XORPS(&x15_, x15_);
    goto L_1399b47;
L_1399b40:
    x8_ = XLDS((R(4)+0x70ull), 4);
    goto L_1399b47;
L_1399b47:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399b63; }
    goto L_1399b53;
L_1399b53:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1399b63; }
    goto L_1399b59;
L_1399b59:
    R(0) = LD64((R(0)+0x8ull));
    R(3) = LD64((R(0)+R(7)*8));
    goto L_1399b67;
L_1399b63:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1399b67;
L_1399b67:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399f67; }
    goto L_1399b71;
L_1399b71:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399d73; }
    goto L_1399b7d;
L_1399b7d:
    R(1) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1399bcd; }
    goto L_1399b89;
L_1399b89:
    { uint64_t a_ = LD32((R(3)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399b9b; }
    goto L_1399b92;
L_1399b92:
    R(0) = (R(3)+0xa8ull);
    goto L_1399bc4;
L_1399b9b:
    { uint64_t a_ = LD32((R(3)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399bad; }
    goto L_1399ba4;
L_1399ba4:
    R(0) = (R(3)+0xb8ull);
    goto L_1399bc4;
L_1399bad:
    { uint64_t a_ = LD32((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(3)+0xc8ull);
    if (CC_NE(&F)) { goto L_1399bc4; }
    goto L_1399bbd;
L_1399bbd:
    R(0) = 0x1efedfcull;
    goto L_1399bc4;
L_1399bc4:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399c51; }
    goto L_1399bcd;
L_1399bcd:
    R(8) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(14)*4+0x1a4ede0ull)));
    R(1) = (R(2)*8+0x84ull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399c4b; }
    goto L_1399bed;
L_1399bed:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399c09; }
    goto L_1399bf7;
L_1399bf7:
    { uint64_t a_ = LD32((R(3)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399c09; }
    goto L_1399c00;
L_1399c00:
    R(1) = (R(3)+0xbcull);
    goto L_1399c41;
L_1399c09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1399c2a; }
    goto L_1399c0e;
L_1399c0e:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1399c2a; }
    goto L_1399c18;
L_1399c18:
    { uint64_t a_ = LD32((R(3)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399c2a; }
    goto L_1399c21;
L_1399c21:
    R(1) = (R(3)+0xb4ull);
    goto L_1399c41;
L_1399c2a:
    { uint64_t a_ = LD32((R(3)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(3)+0xc4ull);
    if (CC_NE(&F)) { goto L_1399c41; }
    goto L_1399c3a;
L_1399c3a:
    R(1) = 0x1efedf8ull;
    goto L_1399c41;
L_1399c41:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399f40; }
    goto L_1399c4b;
L_1399c4b:
    R(1) = (uint32_t)(LDS32((R(4)+0x64ull)));
    goto L_1399c58;
L_1399c51:
    R(8) = 0x4b0000ull;
    goto L_1399c58;
L_1399c58:
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399f67; }
    goto L_1399c66;
L_1399c66:
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1399c7a; }
    goto L_1399c6e;
L_1399c6e:
    { uint64_t a_ = LD32((R(3)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399c7a; }
    goto L_1399c74;
L_1399c74:
    R(1) = (R(3)+0x5cull);
    goto L_1399ceb;
L_1399c7a:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(14)*4+0x1a4ede0ull)));
    R(1) = (R(2)*8+0x3cull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399ceb; }
    goto L_1399c93;
L_1399c93:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399ca9; }
    goto L_1399c9d;
L_1399c9d:
    { uint64_t a_ = LD32((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399ca9; }
    goto L_1399ca3;
L_1399ca3:
    R(1) = (R(3)+0x74ull);
    goto L_1399ceb;
L_1399ca9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1399cc4; }
    goto L_1399cae;
L_1399cae:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1399cc4; }
    goto L_1399cb8;
L_1399cb8:
    { uint64_t a_ = LD32((R(3)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399cc4; }
    goto L_1399cbe;
L_1399cbe:
    R(1) = (R(3)+0x6cull);
    goto L_1399ceb;
L_1399cc4:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399cd3; }
    goto L_1399ccd;
L_1399ccd:
    R(1) = (R(3)+0x7cull);
    goto L_1399ceb;
L_1399cd3:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(0) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    goto L_1399ceb;
L_1399ceb:
    x1_ = XLDS((R(4)+0x80ull), 4);
    R(4) -= 8; STS64(R(4), 0x1399cf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    x7_ = x0_;
    if (CC_P(&F)) { goto L_1399d04; }
    goto L_1399d02;
L_1399d02:
    if (CC_E(&F)) { goto L_1399d20; }
    goto L_1399d04;
L_1399d04:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_1399d18; }
    goto L_1399d16;
L_1399d16:
    if (CC_E(&F)) { goto L_1399d20; }
    goto L_1399d18;
L_1399d18:
    R(4) -= 8; STS64(R(4), 0x1399d1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    goto L_1399d20;
L_1399d20:
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x2_ = x10_;
    x_ADDSS(&x2_, XLDS((R(4)+0x74ull), 4));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1399d36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1399d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(14)*4+0x1a4ede0ull)));
    x_ADDSS(&x6_, x7_);
    XST((R(3)+R(0)*4+0x190ull), x6_, 4);
    x6_ = XLDS((R(4)+0xa4ull), 4);
    goto L_1399f67;
L_1399d73:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399f39; }
    goto L_1399d7b;
L_1399d7b:
    R(1) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1399d9a; }
    goto L_1399d87;
L_1399d87:
    { uint64_t a_ = LD32((R(3)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(3)+0x60ull);
    if (CC_E(&F)) { goto L_1399d9a; }
    goto L_1399d91;
L_1399d91:
    R(2) = 0x4b0000ull;
    goto L_1399db1;
L_1399d9a:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(14)*4+0x1a4ede0ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(3)+R(0)*8);
    goto L_1399db1;
L_1399db1:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399dca; }
    goto L_1399db6;
L_1399db6:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x12_;
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    x_ADDSS(&x14_, x1_);
    goto L_1399dca;
L_1399dca:
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399df2; }
    goto L_1399dd4;
L_1399dd4:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(14)*4+0x1a4ede0ull)));
    x0_ = x14_;
    x_ADDSS(&x0_, XLD((R(3)+R(0)*4+0x190ull), 4));
    XST((R(3)+R(0)*4+0x190ull), x0_, 4);
    goto L_1399df2;
L_1399df2:
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1399e04; }
    goto L_1399dfa;
L_1399dfa:
    { uint64_t a_ = LD32((R(3)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(3)+0x68ull);
    if (CC_NE(&F)) { goto L_1399e14; }
    goto L_1399e04;
L_1399e04:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(14)*4+0x1a4ee00ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(3)+R(0)*8);
    goto L_1399e14;
L_1399e14:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1399e2d; }
    goto L_1399e19;
L_1399e19:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x12_;
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    x_ADDSS(&x14_, x1_);
    goto L_1399e2d;
L_1399e2d:
    x2_ = x8_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399e80; }
    goto L_1399e36;
L_1399e36:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1399e40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x2_ = x8_;
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1399e53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x8_ = x11_;
    x9_ = x13_;
    x_ADDSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0xa4ull), 4);
    x_ADDSS(&x8_, XLD((R(3)+0x1f8ull), 4));
    x_ADDSS(&x14_, x8_);
    goto L_1399f67;
L_1399e80:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(14)*4+0x1a4ee10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    x6_ = XLD((R(3)+R(0)*4+0x410ull), 4);
    R(4) -= 8; STS64(R(4), 0x1399e9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x7_ = x0_;
    x2_ = x8_;
    x_ADDSS(&x7_, x6_);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1399eb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x9cull)));
    x8_ = x0_;
    x_ADDSS(&x8_, x7_);
    R(1) = R(3);
    x7_ = XLDS((R(4)+0x70ull), 4);
    x2_ = x7_;
    x_ADDSS(&x8_, x11_);
    R(4) -= 8; STS64(R(4), 0x1399ed8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0xb8ull));
    R(1) = 0x4b0000ull;
    R(2) = (uint32_t)(LDS32((R(4)+0x9cull)));
    x6_ = x0_;
    x2_ = x7_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x1a4ee10ull)));
    R(1) = R(3);
    x_ADDSS(&x6_, XLD((R(3)+R(0)*4+0x410ull), 4));
    R(4) -= 8; STS64(R(4), 0x1399f0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x0_, x6_);
    x1_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x1399f1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(15) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    x_ADDSS(&x14_, x8_);
    x6_ = XLDS((R(4)+0xa4ull), 4);
    x9_ = x0_;
    goto L_1399f67;
L_1399f39:
    R(8) = 0x4b0000ull;
    goto L_1399f40;
L_1399f40:
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1399f67; }
    goto L_1399f4a;
L_1399f4a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(14)*4+0x1a4ede0ull)));
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(3)+R(0)*4+0x190ull), 4));
    XST((R(3)+R(0)*4+0x190ull), x0_, 4);
    goto L_1399f67;
L_1399f67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1399f6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1399b40; }
    goto L_1399f75;
L_1399f75:
    x15_ = XLDS((R(4)+0x240ull), 4);
    x_XORPS(&x7_, x7_);
    R(3) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    goto L_1399f89;
L_1399f89:
    x_ADDSS(&x14_, XLDS((R(4)+0xf8ull), 4));
    x8_ = XLDS((R(4)+0x6cull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x98ull)));
    x13_ = x8_;
    R(15) = (uint32_t)(LDS32((R(4)+0x9cull)));
    XSTS((R(4)+0xd0ull), x14_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a016; }
    goto L_1399fbe;
L_1399fbe:
    x2_ = x15_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1399fcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x10_ = XLDS((R(4)+0xecull), 4);
    x2_ = x9_;
    x11_ = XLDS((R(4)+0xc8ull), 4);
    x_ADDSS(&x2_, x10_);
    x3_ = x11_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x1399ffcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139a004ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x98ull)));
    x13_ = x0_;
    x_SUBSS(&x13_, x10_);
    goto L_139a02a;
L_139a016:
    x10_ = XLDS((R(4)+0xecull), 4);
    x11_ = XLDS((R(4)+0xc8ull), 4);
    goto L_139a02a;
L_139a02a:
    { uint64_t a_ = LDS32((R(4)+0xe4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a03d; }
    goto L_139a034;
L_139a034:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a03d; }
    goto L_139a039;
L_139a039:
    x9_ = x8_;
    goto L_139a03d;
L_139a03d:
    x2_ = x15_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139a04cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x9_, x10_);
    x3_ = x11_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    x6_ = x0_;
    x2_ = x9_;
    R(4) -= 8; STS64(R(4), 0x139a067ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139a06full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS8((R(4)+0x250ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x11_ = x0_;
    x_SUBSS(&x11_, x10_);
    if (CC_E(&F)) { goto L_139a8fc; }
    goto L_139a086;
L_139a086:
    x2_ = x15_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139a095ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x15_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    x12_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139a0a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(12) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    x_ADDSS(&x12_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139a8fc; }
    goto L_139a0be;
L_139a0be:
    x14_ = XLDS(0x1f6e0f8ull, 4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_139a0d7;
L_139a0d0:
    x8_ = XLDS((R(4)+0x6cull), 4);
    goto L_139a0d7;
L_139a0d7:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a0f3; }
    goto L_139a0e3;
L_139a0e3:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139a0f3; }
    goto L_139a0e9;
L_139a0e9:
    R(0) = LD64((R(0)+0x8ull));
    R(7) = LD64((R(0)+R(6)*8));
    goto L_139a0f7;
L_139a0f3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_139a0f7;
L_139a0f7:
    { uint64_t a_ = LD32((R(7)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a8dd; }
    goto L_139a101;
L_139a101:
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a3ee; }
    goto L_139a10b;
L_139a10b:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a158; }
    goto L_139a114;
L_139a114:
    { uint64_t a_ = LD32((R(7)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a126; }
    goto L_139a11d;
L_139a11d:
    R(0) = (R(7)+0xa8ull);
    goto L_139a14f;
L_139a126:
    { uint64_t a_ = LD32((R(7)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a138; }
    goto L_139a12f;
L_139a12f:
    R(0) = (R(7)+0xb8ull);
    goto L_139a14f;
L_139a138:
    { uint64_t a_ = LD32((R(7)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0xc8ull);
    if (CC_NE(&F)) { goto L_139a14f; }
    goto L_139a148;
L_139a148:
    R(0) = 0x1efedfcull;
    goto L_139a14f;
L_139a14f:
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a1e9; }
    goto L_139a158;
L_139a158:
    R(5) = LDS64((R(4)+0xb8ull));
    R(8) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(5)*4+0x1a4ede0ull)));
    R(1) = (R(2)*8+0x84ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a1f8; }
    goto L_139a180;
L_139a180:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a19c; }
    goto L_139a18a;
L_139a18a:
    { uint64_t a_ = LD32((R(7)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a19c; }
    goto L_139a193;
L_139a193:
    R(1) = (R(7)+0xbcull);
    goto L_139a1d4;
L_139a19c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a1bd; }
    goto L_139a1a1;
L_139a1a1:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139a1bd; }
    goto L_139a1ab;
L_139a1ab:
    { uint64_t a_ = LD32((R(7)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a1bd; }
    goto L_139a1b4;
L_139a1b4:
    R(1) = (R(7)+0xb4ull);
    goto L_139a1d4;
L_139a1bd:
    { uint64_t a_ = LD32((R(7)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(7)+0xc4ull);
    if (CC_NE(&F)) { goto L_139a1d4; }
    goto L_139a1cd;
L_139a1cd:
    R(1) = 0x1efedf8ull;
    goto L_139a1d4;
L_139a1d4:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a1f8; }
    goto L_139a1da;
L_139a1da:
    x8_ = XLDS((R(4)+0x80ull), 4);
    goto L_139a31a;
L_139a1e9:
    R(5) = LDS64((R(4)+0xb8ull));
    R(8) = 0x4b0000ull;
    goto L_139a1f8;
L_139a1f8:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a20d; }
    goto L_139a201;
L_139a201:
    { uint64_t a_ = LD32((R(7)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a20d; }
    goto L_139a207;
L_139a207:
    R(1) = (R(7)+0x5cull);
    goto L_139a27e;
L_139a20d:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(5)*4+0x1a4ede0ull)));
    R(1) = (R(2)*8+0x3cull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a27e; }
    goto L_139a226;
L_139a226:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a23c; }
    goto L_139a230;
L_139a230:
    { uint64_t a_ = LD32((R(7)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a23c; }
    goto L_139a236;
L_139a236:
    R(1) = (R(7)+0x74ull);
    goto L_139a27e;
L_139a23c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a257; }
    goto L_139a241;
L_139a241:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139a257; }
    goto L_139a24b;
L_139a24b:
    { uint64_t a_ = LD32((R(7)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a257; }
    goto L_139a251;
L_139a251:
    R(1) = (R(7)+0x6cull);
    goto L_139a27e;
L_139a257:
    { uint64_t a_ = LD32((R(7)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a266; }
    goto L_139a260;
L_139a260:
    R(1) = (R(7)+0x7cull);
    goto L_139a27e;
L_139a266:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(0) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    goto L_139a27e;
L_139a27e:
    x8_ = XLDS((R(4)+0x80ull), 4);
    x1_ = x8_;
    R(4) -= 8; STS64(R(4), 0x139a291ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_XORPS(&x15_, x15_);
    x7_ = x0_;
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_139a2a0; }
    goto L_139a29e;
L_139a29e:
    if (CC_E(&F)) { goto L_139a2bc; }
    goto L_139a2a0;
L_139a2a0:
    R(0) = LD64((R(7)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_139a2b4; }
    goto L_139a2b2;
L_139a2b2:
    if (CC_E(&F)) { goto L_139a2bc; }
    goto L_139a2b4;
L_139a2b4:
    R(4) -= 8; STS64(R(4), 0x139a2b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    goto L_139a2bc;
L_139a2bc:
    x2_ = x12_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_ADDSS(&x2_, XLDS((R(4)+0x6cull), 4));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139a2d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139a2dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ede0ull)));
    x_ADDSS(&x6_, x7_);
    x_CVTSS2SD(&x0_, x6_);
    XST((R(7)+R(0)*4+0x190ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x139a30bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a8da; }
    goto L_139a313;
L_139a313:
    R(8) = 0x4b0000ull;
    goto L_139a31a;
L_139a31a:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a32f; }
    goto L_139a323;
L_139a323:
    { uint64_t a_ = LD32((R(7)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a32f; }
    goto L_139a329;
L_139a329:
    R(1) = (R(7)+0x5cull);
    goto L_139a3a0;
L_139a32f:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(5)*4+0x1a4ede0ull)));
    R(1) = (R(2)*8+0x3cull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a3a0; }
    goto L_139a348;
L_139a348:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a35e; }
    goto L_139a352;
L_139a352:
    { uint64_t a_ = LD32((R(7)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a35e; }
    goto L_139a358;
L_139a358:
    R(1) = (R(7)+0x74ull);
    goto L_139a3a0;
L_139a35e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a379; }
    goto L_139a363;
L_139a363:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139a379; }
    goto L_139a36d;
L_139a36d:
    { uint64_t a_ = LD32((R(7)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a379; }
    goto L_139a373;
L_139a373:
    R(1) = (R(7)+0x6cull);
    goto L_139a3a0;
L_139a379:
    { uint64_t a_ = LD32((R(7)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a388; }
    goto L_139a382;
L_139a382:
    R(1) = (R(7)+0x7cull);
    goto L_139a3a0;
L_139a388:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(0) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    goto L_139a3a0;
L_139a3a0:
    x1_ = x8_;
    R(4) -= 8; STS64(R(4), 0x139a3a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_139a3b3; }
    goto L_139a3b1;
L_139a3b1:
    if (CC_E(&F)) { goto L_139a3cb; }
    goto L_139a3b3;
L_139a3b3:
    R(0) = LD64((R(7)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_139a3c6; }
    goto L_139a3c4;
L_139a3c4:
    if (CC_E(&F)) { goto L_139a3cb; }
    goto L_139a3c6;
L_139a3c6:
    R(4) -= 8; STS64(R(4), 0x139a3cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139a3cb;
L_139a3cb:
    x_ADDSS(&x0_, XLDS((R(4)+0x7cull), 4));
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ede0ull)));
    XST((R(7)+R(0)*4+0x190ull), x0_, 4);
    goto L_139a8dd;
L_139a3ee:
    x9_ = XLDS((R(4)+0x7cull), 4);
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    x10_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a404; }
    goto L_139a400;
L_139a400:
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    goto L_139a404;
L_139a404:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a494; }
    goto L_139a40d;
L_139a40d:
    R(3) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(13)+0x4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    goto L_139a419;
L_139a419:
    R(5) = LDS64((R(4)+0xb8ull));
    goto L_139a421;
L_139a421:
    x8_ = XLDS((R(4)+0x70ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x2_ = x8_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139a437ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ee10ull)));
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    x_ADDSS(&x6_, XLD((R(7)+R(0)*4+0x410ull), 4));
    R(4) -= 8; STS64(R(4), 0x139a461ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x0_, x6_);
    x1_ = x13_;
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    x_SUBSS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a7d2; }
    goto L_139a47a;
L_139a47a:
    { uint64_t a_ = LD32((R(7)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0x60ull);
    if (CC_E(&F)) { goto L_139a7d2; }
    goto L_139a488;
L_139a488:
    R(1) = 0x4b0000ull;
    goto L_139a7e9;
L_139a494:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139a499ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139a419; }
    goto L_139a49f;
L_139a49f:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a4c3; }
    goto L_139a4a8;
L_139a4a8:
    { uint64_t a_ = LD32((R(7)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0x60ull);
    if (CC_E(&F)) { goto L_139a4c3; }
    goto L_139a4b2;
L_139a4b2:
    R(5) = LDS64((R(4)+0xb8ull));
    R(1) = 0x4b0000ull;
    goto L_139a4e2;
L_139a4c3:
    R(5) = LDS64((R(4)+0xb8ull));
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4+0x1a4ede0ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(7)+R(0)*8);
    goto L_139a4e2;
L_139a4e2:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139a4e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139a421; }
    goto L_139a4eb;
L_139a4eb:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a4fe; }
    goto L_139a4f4;
L_139a4f4:
    { uint64_t a_ = LD32((R(7)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0x68ull);
    if (CC_NE(&F)) { goto L_139a50e; }
    goto L_139a4fe;
L_139a4fe:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4+0x1a4ee00ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(7)+R(0)*8);
    goto L_139a50e;
L_139a50e:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139a511ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139a421; }
    goto L_139a517;
L_139a517:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4+0x1a4ee10ull)));
    R(1) = LD64((R(7)+R(0)*8+0x480ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a55c; }
    goto L_139a52f;
L_139a52f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a55c; }
    goto L_139a533;
L_139a533:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a53d; }
    goto L_139a538;
L_139a538:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_139a55c; }
    goto L_139a53d;
L_139a53d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a8a6; }
    goto L_139a546;
L_139a546:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_139a55c; }
    goto L_139a54b;
L_139a54b:
    x_CVTPS2PD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x139a554ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a8a6; }
    goto L_139a55c;
L_139a55c:
    x0_ = XLD((R(7)+0x18cull), 4);
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(14)*4+0x1a4ee10ull)));
    x_CVTPS2PD(&x0_, x0_);
    x9_ = XLD((R(7)+R(0)*4+0x410ull), 4);
    R(4) -= 8; STS64(R(4), 0x139a585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a5db; }
    goto L_139a589;
L_139a589:
    x0_ = XLD((R(7)+0x18cull), 4);
    { uint64_t a_ = LDS8((R(4)+0x68ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a5a1; }
    goto L_139a597;
L_139a597:
    x6_ = x9_;
    x_DIVSS(&x6_, x0_);
    goto L_139a5a9;
L_139a5a1:
    x6_ = x0_;
    x_MULSS(&x6_, x9_);
    goto L_139a5a9;
L_139a5a9:
    x8_ = XLDS((R(4)+0x70ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x2_ = x8_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139a5bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139a5d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x6_);
    goto L_139a5e6;
L_139a5db:
    x8_ = XLDS((R(4)+0x70ull), 4);
    x7_ = x11_;
    goto L_139a5e6;
L_139a5e6:
    R(3) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139a5f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139a609ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(14)*4+0x1a4ee10ull)));
    x_ADDSS(&x6_, x0_);
    R(1) = (uint32_t)(LD32((R(7)+R(2)*8+0x180ull)));
    x_ADDSS(&x9_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a660; }
    goto L_139a62c;
L_139a62c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139a655; }
    goto L_139a631;
L_139a631:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_139a660; }
    goto L_139a636;
L_139a636:
    x6_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x6_, XLD((R(7)+R(2)*8+0x17cull), 4));
    x15_ = XLDS(0x1f6df80ull, 4);
    x_DIVSS(&x6_, x15_);
    goto L_139a66d;
L_139a655:
    x6_ = XLD((R(7)+R(2)*8+0x17cull), 4);
    goto L_139a664;
L_139a660:
    x6_ = x14_;
    goto L_139a664;
L_139a664:
    x15_ = XLDS(0x1f6df80ull, 4);
    goto L_139a66d;
L_139a66d:
    x2_ = x8_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139a67bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139a68full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x8_, x6_);
    x_CVTSS2SD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x139a6a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a6af; }
    goto L_139a6aa;
L_139a6aa:
    x_MINSS(&x9_, x8_);
    goto L_139a6af;
L_139a6af:
    R(0) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ee10ull)));
    R(1) = (uint32_t)(LD32((R(7)+R(2)*8+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a6f4; }
    goto L_139a6c9;
L_139a6c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139a6e9; }
    goto L_139a6ce;
L_139a6ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_139a6f4; }
    goto L_139a6d3;
L_139a6d3:
    x6_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x6_, XLD((R(7)+R(2)*8+0x17cull), 4));
    x_DIVSS(&x6_, x15_);
    goto L_139a6f8;
L_139a6e9:
    x6_ = XLD((R(7)+R(2)*8+0x17cull), 4);
    goto L_139a6f8;
L_139a6f4:
    x6_ = x14_;
    goto L_139a6f8;
L_139a6f8:
    x15_ = XLDS((R(4)+0x70ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x2_ = x15_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x139a70eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x15_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139a721ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x8_, x6_);
    x_CVTSS2SD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x139a738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a741; }
    goto L_139a73c;
L_139a73c:
    x_MINSS(&x7_, x8_);
    goto L_139a741;
L_139a741:
    { uint64_t a_ = LDS8((R(4)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a74e; }
    goto L_139a748;
L_139a748:
    x6_ = x9_;
    goto L_139a755;
L_139a74e:
    x6_ = x7_;
    x7_ = x9_;
    goto L_139a755;
L_139a755:
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x139a761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_CVTSS2SD(&x0_, x7_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) -= 8; STS64(R(4), 0x139a774ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(4)+0x8cull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x258ull));
    x2_ = x7_;
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = 0x1efe910ull;
    x1_ = x6_;
    STS64((R(4)+0x48ull), R(0));
    STS8((R(4)+0x40ull), 0x1ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x15_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x139a7cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139c0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139a8a6;
L_139a7d2:
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4+0x1a4ede0ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(7)+R(0)*8);
    goto L_139a7e9;
L_139a7e9:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a82c; }
    goto L_139a7ee;
L_139a7ee:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a801; }
    goto L_139a7f7;
L_139a7f7:
    { uint64_t a_ = LD32((R(7)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0x68ull);
    if (CC_NE(&F)) { goto L_139a811; }
    goto L_139a801;
L_139a801:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4+0x1a4ee00ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(7)+R(0)*8);
    goto L_139a811;
L_139a811:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a82c; }
    goto L_139a816;
L_139a816:
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x139a826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x10_ = x0_;
    goto L_139a8a1;
L_139a82c:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a83f; }
    goto L_139a835;
L_139a835:
    { uint64_t a_ = LD32((R(7)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0x68ull);
    if (CC_NE(&F)) { goto L_139a84f; }
    goto L_139a83f;
L_139a83f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4+0x1a4ee00ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(7)+R(0)*8);
    goto L_139a84f;
L_139a84f:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a8a6; }
    goto L_139a854;
L_139a854:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139a867; }
    goto L_139a85d;
L_139a85d:
    { uint64_t a_ = LD32((R(7)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(7)+0x60ull);
    if (CC_NE(&F)) { goto L_139a877; }
    goto L_139a867;
L_139a867:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4+0x1a4ede0ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(7)+R(0)*8);
    goto L_139a877;
L_139a877:
    { uint64_t a_ = LD32((R(0))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a88a; }
    goto L_139a87c;
L_139a87c:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x139a884ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x10_ = x0_;
    goto L_139a8a1;
L_139a88a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139a8a6; }
    goto L_139a88f;
L_139a88f:
    x10_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139a8a1; }
    goto L_139a898;
L_139a898:
    x_MULSS(&x10_, XLDS(0x1f6da9cull, 4));
    goto L_139a8a1;
L_139a8a1:
    x_ADDSS(&x10_, x9_);
    goto L_139a8a6;
L_139a8a6:
    x_ADDSS(&x10_, XLDS((R(4)+0xc4ull), 4));
    R(3) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4+0x1a4ede0ull)));
    x_ADDSS(&x10_, XLD((R(7)+R(0)*4+0x190ull), 4));
    XST((R(7)+R(0)*4+0x190ull), x10_, 4);
    goto L_139a8da;
L_139a8da:
    x_XORPS(&x7_, x7_);
    goto L_139a8dd;
L_139a8dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139a8ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139a0d0; }
    goto L_139a8f2;
L_139a8f2:
    x14_ = XLDS((R(4)+0xd0ull), 4);
    goto L_139a8fc;
L_139a8fc:
    x9_ = XLDS((R(4)+0xc4ull), 4);
    x1_ = x14_;
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_ADDSS(&x9_, x11_);
    XSTS((R(4)+0xc4ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x139a927ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(11) = (uint32_t)(0x0ull);
    R(1) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x84ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x12_ = XLDS(0x1f6e0f8ull, 4);
    x13_ = XLDS(0x1f6df80ull, 4);
    x10_ = XLDS(0x1f70010ull, 4);
    x11_ = XLDS(0x1f6db88ull, 4);
    R(12) = LDS64((R(4)+0xd8ull));
    XSTS((R(4)+0xe8ull), x0_, 4);
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139a98eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1398933; }
    goto L_139a994;
L_139a994:
    x14_ = XLDS((R(4)+0x70ull), 4);
    x6_ = XLDS(0x1f6da9cull, 4);
    R(15) = LDS64((R(4)+0xb8ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x9cull)));
    goto L_139a9b3;
L_139a9b3:
    R(6) = (uint32_t)(LDS8((R(4)+0x250ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aa0f; }
    goto L_139a9c0;
L_139a9c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139aa1b; }
    goto L_139a9c6;
L_139a9c6:
    { uint64_t a_ = LD32((R(13)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139aa0f; }
    goto L_139a9cd;
L_139a9cd:
    { uint64_t a_ = LD32((R(13)+0x10ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aa1b; }
    goto L_139a9d4;
L_139a9d4:
    R(9) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aa0f; }
    goto L_139a9e0;
L_139a9e0:
    R(10) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aa0f; }
    goto L_139a9ec;
L_139a9ec:
    goto L_139a9f0;
L_139a9f0:
    R(0) = LD64((R(9)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = LD32((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139aa08; }
    goto L_139aa01;
L_139aa01:
    { uint64_t a_ = LD32((R(8)+0x14ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aa1b; }
    goto L_139aa08;
L_139aa08:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139aa0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139a9f0; }
    goto L_139aa0f;
L_139aa0f:
    x8_ = XLDS((R(4)+0x6cull), 4);
    goto L_139b262;
L_139aa1b:
    x8_ = XLDS((R(4)+0x6cull), 4);
    x_CVTPS2PD(&x12_, x8_);
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x139aa2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b262; }
    goto L_139aa37;
L_139aa37:
    R(1) = (uint32_t)(LD32((R(13)+0xcull)));
    x2_ = x8_;
    XSTS((R(4)+0x210ull), x7_, 4);
    x_SUBSS(&x2_, x9_);
    x13_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139aac4; }
    goto L_139aa56;
L_139aa56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139aac8; }
    goto L_139aa5b;
L_139aa5b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139ab0d; }
    goto L_139aa64;
L_139aa64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139aad4; }
    goto L_139aa69;
L_139aa69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ab3e; }
    goto L_139aa72;
L_139aa72:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_139aac4; }
    goto L_139aa78;
L_139aa78:
    R(6) = (uint32_t)(LDS32((R(4)+0x90ull)));
    x1_ = x2_;
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((R(6)+R(6)));
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_DIVSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS((R(4)+0x7cull), 4));
    x15_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139ab45; }
    goto L_139aaa4;
L_139aaa4:
    x_XORPS(&x0_, x0_);
    x13_ = x2_;
    x0_.f[0] = (float)((int64_t)(int64_t)R(6));
    x_DIVSS(&x13_, x0_);
    XSTS((R(4)+0x210ull), x13_, 4);
    goto L_139ab45;
L_139aac4:
    x_MULSS(&x2_, x6_);
    goto L_139aac8;
L_139aac8:
    x_ADDSS(&x2_, XLDS((R(4)+0x7cull), 4));
    x15_ = x2_;
    goto L_139ab45;
L_139aad4:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_139ab3e; }
    goto L_139aada;
L_139aada:
    R(6) = (uint32_t)(LDS32((R(4)+0x90ull)));
    x15_ = XLDS((R(4)+0x7cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139ab45; }
    goto L_139aaed;
L_139aaed:
    R(1) = (uint32_t)((R(6)+0xffffffffffffffffull));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    x13_ = x2_;
    x_DIVSS(&x13_, x0_);
    XSTS((R(4)+0x210ull), x13_, 4);
    goto L_139ab45;
L_139ab0d:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    x15_ = XLDS((R(4)+0x7cull), 4);
    if (CC_BE(&F)) { goto L_139ab45; }
    goto L_139ab1a;
L_139ab1a:
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    x_XORPS(&x0_, x0_);
    x13_ = x2_;
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x13_, x0_);
    XSTS((R(4)+0x210ull), x13_, 4);
    goto L_139ab45;
L_139ab3e:
    x15_ = XLDS((R(4)+0x7cull), 4);
    goto L_139ab45;
L_139ab45:
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b25a; }
    goto L_139ab62;
L_139ab62:
    x11_ = XLDS(0x1f6d91cull, 4);
    goto L_139ab70;
L_139ab70:
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(6));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x9_ = x7_;
    x10_ = x7_;
    x8_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139ad7c; }
    goto L_139ab8d;
L_139ab8d:
    x11_ = XLDS((R(4)+0x80ull), 4);
    R(5) = (uint32_t)(LDS32((R(4)+0x84ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (R(0)*8);
    goto L_139abb0;
L_139abb0:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139abcc; }
    goto L_139abbc;
L_139abbc:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139abcc; }
    goto L_139abc2;
L_139abc2:
    R(0) = LD64((R(0)+0x8ull));
    R(3) = LD64((R(7)+R(0)));
    goto L_139abcf;
L_139abcc:
    R(3) = R(2);
    goto L_139abcf;
L_139abcf:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139ad57; }
    goto L_139abd9;
L_139abd9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ad57; }
    goto L_139abe3;
L_139abe3:
    { uint64_t a_ = LD32((R(3)+0x438ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ad65; }
    goto L_139abf0;
L_139abf0:
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15)*4+0x1a4ee10ull)));
    x6_ = XLD((R(3)+R(0)*4+0x410ull), 4);
    x_CVTPS2PD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x139ac10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ac66; }
    goto L_139ac14;
L_139ac14:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_139ac66; }
    goto L_139ac19;
L_139ac19:
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139ac28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139ac3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x0_ = x9_;
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15)*4+0x1a4ee10ull)));
    x_ADDSS(&x6_, XLD((R(3)+R(0)*4+0x410ull), 4));
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139ac62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x9_ = x0_;
    goto L_139ac66;
L_139ac66:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ac71; }
    goto L_139ac6d;
L_139ac6d:
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    goto L_139ac71;
L_139ac71:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ad55; }
    goto L_139ac7a;
L_139ac7a:
    { uint64_t a_ = LD32((R(13)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139ad55; }
    goto L_139ac85;
L_139ac85:
    { uint64_t a_ = LD32((R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139ac91; }
    goto L_139ac8b;
L_139ac8b:
    R(1) = (R(3)+0x44ull);
    goto L_139acb1;
L_139ac91:
    { uint64_t a_ = LD32((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139ac9d; }
    goto L_139ac97;
L_139ac97:
    R(1) = (R(3)+0x74ull);
    goto L_139acb1;
L_139ac9d:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(3)+0x7cull);
    if (CC_NE(&F)) { goto L_139acb1; }
    goto L_139acaa;
L_139acaa:
    R(1) = 0x20d0340ull;
    goto L_139acb1;
L_139acb1:
    x1_ = x11_;
    R(4) -= 8; STS64(R(4), 0x139acbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x6_ = x0_;
    if (CC_P(&F)) { goto L_139acc4; }
    goto L_139acc2;
L_139acc2:
    if (CC_E(&F)) { goto L_139acdf; }
    goto L_139acc4;
L_139acc4:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_139acd7; }
    goto L_139acd5;
L_139acd5:
    if (CC_E(&F)) { goto L_139acdf; }
    goto L_139acd7;
L_139acd7:
    R(4) -= 8; STS64(R(4), 0x139acdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    goto L_139acdf;
L_139acdf:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139ace7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x7_, x6_);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139acfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139ad0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x1_ = x7_;
    x0_ = x10_;
    x_ADDSS(&x6_, XLD((R(3)+0x414ull), 4));
    x_SUBSS(&x6_, x7_);
    R(4) -= 8; STS64(R(4), 0x139ad29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x10_ = x0_;
    x1_ = x6_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x139ad39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x0_;
    x8_ = x0_;
    x_ADDSS(&x1_, x10_);
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x139ad4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x9_ = x0_;
    x_XORPS(&x7_, x7_);
    goto L_139ad55;
L_139ad55:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_139ad57;
L_139ad57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139ad5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139abb0; }
    goto L_139ad65;
L_139ad65:
    x11_ = XLDS(0x1f6d91cull, 4);
    R(5) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    goto L_139ad7c;
L_139ad7c:
    x_ADDSS(&x9_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139b22b; }
    goto L_139ad89;
L_139ad89:
    x13_ = XLDS((R(4)+0x80ull), 4);
    R(14) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_139ada0;
L_139ada0:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139adbc; }
    goto L_139adac;
L_139adac:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139adbc; }
    goto L_139adb2;
L_139adb2:
    R(0) = LD64((R(0)+0x8ull));
    R(3) = LD64((R(0)+R(7)*8));
    goto L_139adbf;
L_139adbc:
    R(3) = R(2);
    goto L_139adbf;
L_139adbf:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b1fd; }
    goto L_139adc9;
L_139adc9:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b1fd; }
    goto L_139add3;
L_139add3:
    R(1) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139adde; }
    goto L_139adda;
L_139adda:
    R(1) = (uint32_t)(LD32((R(13)+0x10ull)));
    goto L_139adde;
L_139adde:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139adee; }
    goto L_139ade3;
L_139ade3:
    { uint64_t a_ = LD32((R(13)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b12a; }
    goto L_139adee;
L_139adee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139b12a; }
    goto L_139adf7;
L_139adf7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139b0f9; }
    goto L_139ae00;
L_139ae00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139b0af; }
    goto L_139ae09;
L_139ae09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_139ae4d; }
    goto L_139ae0e;
L_139ae0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b1fd; }
    goto L_139ae17;
L_139ae17:
    x6_ = x10_;
    R(1) = R(3);
    x_ADDSS(&x6_, x15_);
    R(4) -= 8; STS64(R(4), 0x139ae28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x6_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139ae3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x0_, x6_);
    XST((R(3)+0x194ull), x0_, 4);
    goto L_139b1fd;
L_139ae4d:
    R(0) = (uint32_t)((R(12)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139ae63; }
    goto L_139ae57;
L_139ae57:
    { uint64_t a_ = LD32((R(3)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139ae63; }
    goto L_139ae5d;
L_139ae5d:
    R(1) = (R(3)+0x5cull);
    goto L_139aedb;
L_139ae63:
    R(0) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15)*4+0x1a4ede0ull)));
    R(1) = (R(2)*8+0x3cull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139aedb; }
    goto L_139ae83;
L_139ae83:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ae99; }
    goto L_139ae8d;
L_139ae8d:
    { uint64_t a_ = LD32((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139ae99; }
    goto L_139ae93;
L_139ae93:
    R(1) = (R(3)+0x74ull);
    goto L_139aedb;
L_139ae99:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139aeb4; }
    goto L_139ae9e;
L_139ae9e:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139aeb4; }
    goto L_139aea8;
L_139aea8:
    { uint64_t a_ = LD32((R(3)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aeb4; }
    goto L_139aeae;
L_139aeae:
    R(1) = (R(3)+0x6cull);
    goto L_139aedb;
L_139aeb4:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aec3; }
    goto L_139aebd;
L_139aebd:
    R(1) = (R(3)+0x7cull);
    goto L_139aedb;
L_139aec3:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(0) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    goto L_139aedb;
L_139aedb:
    x1_ = x13_;
    R(4) -= 8; STS64(R(4), 0x139aee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_139aeeb; }
    goto L_139aee9;
L_139aee9:
    if (CC_E(&F)) { goto L_139af03; }
    goto L_139aeeb;
L_139aeeb:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_139aefe; }
    goto L_139aefc;
L_139aefc:
    if (CC_E(&F)) { goto L_139af03; }
    goto L_139aefe;
L_139aefe:
    R(4) -= 8; STS64(R(4), 0x139af03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139af03;
L_139af03:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(15)*4+0x1a4ede0ull)));
    x_ADDSS(&x0_, x15_);
    XST((R(3)+R(0)*4+0x190ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(15)*4+0x1a4ee10ull)));
    R(1) = LD64((R(3)+R(0)*8+0x480ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139af65; }
    goto L_139af38;
L_139af38:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139af65; }
    goto L_139af3c;
L_139af3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139af46; }
    goto L_139af41;
L_139af41:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_139af65; }
    goto L_139af46;
L_139af46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b1fd; }
    goto L_139af4f;
L_139af4f:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_139af65; }
    goto L_139af54;
L_139af54:
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x139af5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b1fd; }
    goto L_139af65;
L_139af65:
    { uint64_t a_ = LDS8((R(4)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x14_;
    R(1) = R(3);
    if (CC_E(&F)) { goto L_139af9f; }
    goto L_139af73;
L_139af73:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x139af7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139af8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, x0_);
    x7_ = x9_;
    x_ADDSS(&x6_, XLD((R(3)+0x410ull), 4));
    goto L_139afc9;
L_139af9f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x6_ = x9_;
    R(4) -= 8; STS64(R(4), 0x139afabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(3);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139afbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, XLD((R(3)+0x414ull), 4));
    goto L_139afc9;
L_139afc9:
    x8_ = XLD((R(3)+0x410ull), 4);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x139afdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139aff2; }
    goto L_139afe2;
L_139afe2:
    x_CVTPS2PD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x139afebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_139b008;
L_139aff2:
    x0_ = x6_;
    x_SUBSS(&x0_, x8_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_139b008;
L_139b008:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b053; }
    goto L_139b00c;
L_139b00c:
    x8_ = XLD((R(3)+0x414ull), 4);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x139b021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b035; }
    goto L_139b025;
L_139b025:
    x_CVTPS2PD(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x139b02eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc6324(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_139b04b;
L_139b035:
    x0_ = x7_;
    x_SUBSS(&x0_, x8_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_139b04b;
L_139b04b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b1fd; }
    goto L_139b053;
L_139b053:
    R(0) = LDS64((R(4)+0x258ull));
    x2_ = x7_;
    x0_ = XLDS((R(4)+0xf0ull), 4);
    x1_ = x6_;
    R(9) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(1) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(0) = 0x1efeb10ull;
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    STS8((R(4)+0x40ull), 0x1ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x13_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x139b0aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139c0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139b1fd;
L_139b0af:
    x6_ = x9_;
    x2_ = x13_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_ADDSS(&x6_, x15_);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139b0c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(15)*4+0x1a4ee10ull)));
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x6_, XLD((R(3)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(15)*4+0x1a4ede0ull)));
    XST((R(3)+R(0)*4+0x190ull), x6_, 4);
    goto L_139b1fd;
L_139b0f9:
    R(1) = 0x4b0000ull;
    x0_ = x9_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(15)*4+0x1a4ee10ull)));
    x_SUBSS(&x0_, XLD((R(3)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(15)*4+0x1a4ede0ull)));
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    goto L_139b1ef;
L_139b12a:
    R(0) = (uint32_t)((R(12)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139b140; }
    goto L_139b134;
L_139b134:
    { uint64_t a_ = LD32((R(3)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b140; }
    goto L_139b13a;
L_139b13a:
    R(1) = (R(3)+0x5cull);
    goto L_139b1b8;
L_139b140:
    R(0) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15)*4+0x1a4ede0ull)));
    R(1) = (R(2)*8+0x3cull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b1b8; }
    goto L_139b160;
L_139b160:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b176; }
    goto L_139b16a;
L_139b16a:
    { uint64_t a_ = LD32((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b176; }
    goto L_139b170;
L_139b170:
    R(1) = (R(3)+0x74ull);
    goto L_139b1b8;
L_139b176:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_139b191; }
    goto L_139b17b;
L_139b17b:
    R(0) = (uint32_t)(0x35ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_139b191; }
    goto L_139b185;
L_139b185:
    { uint64_t a_ = LD32((R(3)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b191; }
    goto L_139b18b;
L_139b18b:
    R(1) = (R(3)+0x6cull);
    goto L_139b1b8;
L_139b191:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b1a0; }
    goto L_139b19a;
L_139b19a:
    R(1) = (R(3)+0x7cull);
    goto L_139b1b8;
L_139b1a0:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = 0x20d0340ull;
    R(0) = 0x1efedf8ull;
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    goto L_139b1b8;
L_139b1b8:
    x1_ = x13_;
    R(4) -= 8; STS64(R(4), 0x139b1c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1394220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_139b1c8; }
    goto L_139b1c6;
L_139b1c6:
    if (CC_E(&F)) { goto L_139b1e0; }
    goto L_139b1c8;
L_139b1c8:
    R(0) = LD64((R(3)+0x470ull));
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_139b1db; }
    goto L_139b1d9;
L_139b1d9:
    if (CC_E(&F)) { goto L_139b1e0; }
    goto L_139b1db;
L_139b1db:
    R(4) -= 8; STS64(R(4), 0x139b1e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139bde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139b1e0;
L_139b1e0:
    R(0) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15)*4+0x1a4ede0ull)));
    goto L_139b1ef;
L_139b1ef:
    x_ADDSS(&x0_, x15_);
    XST((R(3)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b1fd;
L_139b1fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x_XORPS(&x7_, x7_);
    R(2) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b20cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139ada0; }
    goto L_139b212;
L_139b212:
    x13_ = XLDS((R(4)+0x210ull), 4);
    R(14) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    goto L_139b22b;
L_139b22b:
    R(3) = (uint32_t)(LDS32((R(4)+0x84ull)));
    x_ADDSS(&x15_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x_XORPS(&x7_, x7_);
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b24dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139ab70; }
    goto L_139b253;
L_139b253:
    x8_ = XLDS((R(4)+0x6cull), 4);
    goto L_139b25a;
L_139b25a:
    R(6) = (uint32_t)(LDS8((R(4)+0x250ull)));
    goto L_139b262;
L_139b262:
    x7_ = XLDS((R(4)+0x240ull), 4);
    R(2) = (uint32_t)(0x2ull);
    x2_ = x7_;
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139b27bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x218ull), 4);
    x3_ = x7_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139b297ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139b29full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x7_;
    XST((R(13)+0x410ull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139b2b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x9_ = XLDS((R(4)+0x248ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS((R(4)+0x220ull), 4);
    x3_ = x9_;
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139b2d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139b2e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x94ull)));
    x13_ = XLDS((R(4)+0x140ull), 16);
    x12_ = XLDS((R(4)+0x150ull), 16);
    XST((R(13)+0x414ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b472; }
    goto L_139b30b;
L_139b30b:
    { uint64_t a_ = LD32((R(13)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b407; }
    goto L_139b316;
L_139b316:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b472; }
    goto L_139b31f;
L_139b31f:
    R(7) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(14) = 0x4b0000ull;
    goto L_139b32a;
L_139b32a:
    R(0) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b345; }
    goto L_139b335;
L_139b335:
    { uint64_t a_ = LD32((R(13)+0x20ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b49b; }
    goto L_139b340;
L_139b340:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b386; }
    goto L_139b345;
L_139b345:
    x0_ = XLDS((R(4)+0xc4ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_ADDSS(&x0_, XLDS((R(4)+0xecull), 4));
    x3_ = XLDS((R(4)+0xc8ull), 4);
    R(1) = R(13);
    XSTS((R(4)+0x20ull), x7_, 4);
    x2_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139b374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139b374;
L_139b374:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(15)*4+0x1a4ee10ull)));
    XST((R(13)+R(0)*4+0x410ull), x0_, 4);
    goto L_139b386;
L_139b386:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139bbb4; }
    goto L_139b38f;
L_139b38f:
    { uint64_t a_ = LD32((R(13)+0x1cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = (uint32_t)(LDS32((R(4)+0x84ull)));
    if (CC_NE(&F)) { goto L_139b6b9; }
    goto L_139b3a1;
L_139b3a1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_139b62d; }
    goto L_139b3ae;
L_139b3ae:
    R(10) = (R(14)+0x1a4ede0ull);
    R(9) = (R(15)*4+0x1a4ee10ull);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (R(10)+R(15)*4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_139b3e0;
L_139b3e0:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b4ef; }
    goto L_139b3f0;
L_139b3f0:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b4ef; }
    goto L_139b3fa;
L_139b3fa:
    R(0) = LD64((R(0)+0x8ull));
    R(2) = LD64((R(0)+R(8)*8));
    goto L_139b4f2;
L_139b407:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b40aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b31f; }
    goto L_139b410;
L_139b410:
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x64ull)));
    R(1) = R(13);
    x3_ = XLDS((R(4)+0xacull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x2_ = XLDS((R(4)+0xe8ull), 4);
    R(4) -= 8; STS64(R(4), 0x139b431ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLDS((R(4)+0x104ull), 4);
    x1_ = x0_;
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x139b44cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8ab8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139b454ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_139b454;
L_139b454:
    R(14) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(7)*4+0x1a4ee10ull)));
    XST((R(13)+R(0)*4+0x410ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b46dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b32a;
L_139b472:
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x64ull)));
    R(1) = R(13);
    x3_ = XLDS((R(4)+0xacull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x2_ = XLDS((R(4)+0xe8ull), 4);
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x139b499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13965d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b499ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b454;
L_139b49b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b49eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b386; }
    goto L_139b4a4;
L_139b4a4:
    x0_ = XLDS((R(4)+0xc4ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x6_ = XLDS((R(4)+0xecull), 4);
    R(1) = R(13);
    x3_ = XLDS((R(4)+0xc8ull), 4);
    x_ADDSS(&x0_, x6_);
    x2_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139b4d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x0_;
    x_ADDSS(&x8_, x6_);
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x139b4e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8ab8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139b4eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b4eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b374;
L_139b4ef:
    R(2) = R(14);
    goto L_139b4f2;
L_139b4f2:
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b523; }
    goto L_139b4f8;
L_139b4f8:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x0_ = XLD((R(13)+R(1)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)*4+0x190ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+R(1)*4+0x410ull), 4));
    XST((R(2)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b523;
L_139b523:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b540; }
    goto L_139b52f;
L_139b52f:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b540; }
    goto L_139b535;
L_139b535:
    R(0) = LD64((R(0)+0x8ull));
    R(2) = LD64((R(0)+R(8)*8+0x8ull));
    goto L_139b543;
L_139b540:
    R(2) = R(14);
    goto L_139b543;
L_139b543:
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b574; }
    goto L_139b549;
L_139b549:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x0_ = XLD((R(13)+R(1)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)*4+0x190ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+R(1)*4+0x410ull), 4));
    XST((R(2)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b574;
L_139b574:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b591; }
    goto L_139b580;
L_139b580:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b591; }
    goto L_139b586;
L_139b586:
    R(0) = LD64((R(0)+0x8ull));
    R(2) = LD64((R(0)+R(8)*8+0x10ull));
    goto L_139b594;
L_139b591:
    R(2) = R(14);
    goto L_139b594;
L_139b594:
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b5c5; }
    goto L_139b59a;
L_139b59a:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x0_ = XLD((R(13)+R(1)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)*4+0x190ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+R(1)*4+0x410ull), 4));
    XST((R(2)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b5c5;
L_139b5c5:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b5e2; }
    goto L_139b5d1;
L_139b5d1:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b5e2; }
    goto L_139b5d7;
L_139b5d7:
    R(0) = LD64((R(0)+0x8ull));
    R(2) = LD64((R(0)+R(8)*8+0x18ull));
    goto L_139b5e5;
L_139b5e2:
    R(2) = R(14);
    goto L_139b5e5;
L_139b5e5:
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b616; }
    goto L_139b5eb;
L_139b5eb:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x0_ = XLD((R(13)+R(1)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)*4+0x190ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+R(1)*4+0x410ull), 4));
    XST((R(2)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b616;
L_139b616:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b61eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b3e0; }
    goto L_139b624;
L_139b624:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_139b651; }
    goto L_139b628;
L_139b628:
    goto L_139b6b9;
L_139b62d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b6b9; }
    goto L_139b635;
L_139b635:
    R(10) = (R(14)+0x1a4ede0ull);
    R(9) = (R(15)*4+0x1a4ee10ull);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (R(10)+R(15)*4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_139b651;
L_139b651:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (R(8)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_139b65f;
L_139b65f:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b67b; }
    goto L_139b66b;
L_139b66b:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b67b; }
    goto L_139b671;
L_139b671:
    R(0) = LD64((R(0)+0x8ull));
    R(2) = LD64((R(8)+R(0)));
    goto L_139b67e;
L_139b67b:
    R(2) = R(14);
    goto L_139b67e;
L_139b67e:
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b6af; }
    goto L_139b684;
L_139b684:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x0_ = XLD((R(13)+R(1)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+R(0)*4+0x190ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+R(1)*4+0x410ull), 4));
    XST((R(2)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b6af;
L_139b6af:
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b6b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b65f; }
    goto L_139b6b9;
L_139b6b9:
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139bbbf; }
    goto L_139b6c4;
L_139b6c4:
    R(3) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b75e; }
    goto L_139b6d5;
L_139b6d5:
    x6_ = XLDS((R(4)+0x80ull), 4);
    x7_ = XLDS((R(4)+0xf0ull), 4);
    R(7) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(12) = LDS64((R(4)+0x258ull));
    goto L_139b700;
L_139b700:
    x0_ = XLD((R(13)+0x1dcull), 4);
    R(2) = R(3);
    x2_ = XLD((R(13)+0x1e8ull), 4);
    R(1) = R(13);
    x_ADDSS(&x0_, XLD((R(13)+0x1e4ull), 4));
    x_ADDSS(&x2_, XLD((R(13)+0x1ecull), 4));
    STS64((R(4)+0x30ull), R(12));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x2_, x6_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x139b746ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LD64((R(3)+0x450ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139b750ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b700; }
    goto L_139b752;
L_139b752:
    R(12) = (uint32_t)(LDS32((R(4)+0x9cull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x64ull)));
    goto L_139b75e;
L_139b75e:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b779; }
    goto L_139b76f;
L_139b76f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ba41; }
    goto L_139b779;
L_139b779:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_139bab4; }
    goto L_139b787;
L_139b787:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = 0x4b0000ull;
    R(9) = (R(1)+0x1a4ee10ull);
    R(10) = (R(1)+0x1a4ede0ull);
    R(11) = (R(1)+0x1a4ee00ull);
    R(9) = (R(9)+R(0)*4);
    R(10) = (R(10)+R(0)*4);
    R(11) = (R(11)+R(0)*4);
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    R(3) = (R(1)+0x1a4ee10ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (R(1)+0x1a4ede0ull);
    R(6) = (R(1)+0x1a4ee00ull);
    R(3) = (R(3)+R(15)*4);
    R(7) = (R(7)+R(15)*4);
    R(6) = (R(6)+R(15)*4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((R(0)*4));
    goto L_139b7f0;
L_139b7f0:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b80c; }
    goto L_139b7fc;
L_139b7fc:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b80c; }
    goto L_139b802;
L_139b802:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(0)+R(2)*8));
    goto L_139b80f;
L_139b80c:
    R(1) = R(15);
    goto L_139b80f;
L_139b80f:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b87c; }
    goto L_139b815;
L_139b815:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b848; }
    goto L_139b81a;
L_139b81a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b848;
L_139b848:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b87c; }
    goto L_139b84e;
L_139b84e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b87c;
L_139b87c:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b899; }
    goto L_139b888;
L_139b888:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b899; }
    goto L_139b88e;
L_139b88e:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(0)+R(2)*8+0x8ull));
    goto L_139b89c;
L_139b899:
    R(1) = R(15);
    goto L_139b89c;
L_139b89c:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b909; }
    goto L_139b8a2;
L_139b8a2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b8d5; }
    goto L_139b8a7;
L_139b8a7:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b8d5;
L_139b8d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b909; }
    goto L_139b8db;
L_139b8db:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b909;
L_139b909:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b926; }
    goto L_139b915;
L_139b915:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b926; }
    goto L_139b91b;
L_139b91b:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(0)+R(2)*8+0x10ull));
    goto L_139b929;
L_139b926:
    R(1) = R(15);
    goto L_139b929;
L_139b929:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b996; }
    goto L_139b92f;
L_139b92f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b962; }
    goto L_139b934;
L_139b934:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b962;
L_139b962:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139b996; }
    goto L_139b968;
L_139b968:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b996;
L_139b996:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b9b3; }
    goto L_139b9a2;
L_139b9a2:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139b9b3; }
    goto L_139b9a8;
L_139b9a8:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(0)+R(2)*8+0x18ull));
    goto L_139b9b6;
L_139b9b3:
    R(1) = R(15);
    goto L_139b9b6;
L_139b9b6:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139ba23; }
    goto L_139b9bc;
L_139b9bc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139b9ef; }
    goto L_139b9c1;
L_139b9c1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139b9ef;
L_139b9ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139ba23; }
    goto L_139b9f5;
L_139b9f5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139ba23;
L_139ba23:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139ba2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139b7f0; }
    goto L_139ba31;
L_139ba31:
    R(5) = (uint32_t)(LDS32((R(4)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_139bb0a; }
    goto L_139ba41;
L_139ba41:
    R(6) = LDS64((R(4)+0x1e0ull));
    R(14) = LDS64((R(4)+0x1d0ull));
    goto L_139ba51;
L_139ba51:
    R(12) = LDS64((R(4)+0x1d8ull));
    R(15) = LDS64((R(4)+0x1c8ull));
    x15_ = XLDS((R(4)+0x120ull), 16);
    goto L_139ba6a;
L_139ba6a:
    x6_ = XLDS((R(4)+0x1b0ull), 16);
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    goto L_139ba8c;
L_139ba8c:
    x10_ = XLDS((R(4)+0x170ull), 16);
    x11_ = XLDS((R(4)+0x160ull), 16);
    x14_ = XLDS((R(4)+0x130ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1e8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_139bab4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139bab6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139ba41; }
    goto L_139bab8;
L_139bab8:
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(3) = (R(1)+0x1a4ee10ull);
    R(7) = (R(1)+0x1a4ede0ull);
    R(6) = (R(1)+0x1a4ee00ull);
    R(3) = (R(3)+R(15)*4);
    R(7) = (R(7)+R(15)*4);
    R(6) = (R(6)+R(15)*4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(1)+0x1a4ee10ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = (R(1)+0x1a4ede0ull);
    R(11) = (R(1)+0x1a4ee00ull);
    R(9) = (R(9)+R(0)*4);
    R(10) = (R(10)+R(0)*4);
    R(11) = (R(11)+R(0)*4);
    goto L_139bb0a;
L_139bb0a:
    R(2) = (R(2)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    goto L_139bb15;
L_139bb15:
    R(0) = LD64((R(13)+0x448ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139bb31; }
    goto L_139bb21;
L_139bb21:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_139bb31; }
    goto L_139bb27;
L_139bb27:
    R(0) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(2)+R(0)));
    goto L_139bb34;
L_139bb31:
    R(1) = R(15);
    goto L_139bb34;
L_139bb34:
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139bba1; }
    goto L_139bb3a;
L_139bb3a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_139bb6d; }
    goto L_139bb3f;
L_139bb3f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139bb6d;
L_139bb6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_139bba1; }
    goto L_139bb73;
L_139bb73:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    x0_ = XLD((R(13)+R(0)*4+0x410ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x410ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x_SUBSS(&x0_, XLD((R(1)+R(0)*4+0x190ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    XST((R(1)+R(0)*4+0x190ull), x0_, 4);
    goto L_139bba1;
L_139bba1:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139bba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139bb15; }
    goto L_139bbaf;
L_139bbaf:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139bbafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139ba41;
L_139bbb4:
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139bbb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139ba41; }
    goto L_139bbbf;
L_139bbbf:
    x1_ = XLDS((R(4)+0x108ull), 4);
    R(1) = R(13);
    x0_ = XLDS((R(4)+0x10cull), 4);
    x_ADDSS(&x1_, XLD((R(13)+0x414ull), 4));
    R(0) = LDS64((R(4)+0x258ull));
    x_ADDSS(&x0_, XLD((R(13)+0x410ull), 4));
    R(9) = (uint32_t)(LDS32((R(4)+0x228ull)));
    STS64((R(4)+0x50ull), R(0));
    R(0) = 0x1efeb00ull;
    STS64((R(4)+0x48ull), R(0));
    x2_ = x1_;
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(6));
    R(0) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x38ull), x9_, 4);
    x1_ = x0_;
    XSTS((R(4)+0x30ull), x7_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x139bc31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_139c0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139bc31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139ba41;
L_139bc36:
    x2_ = x14_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139bc47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    x8_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139bc59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    x9_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139bc6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139bc82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    x_ADDSS(&x6_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139bc94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13957f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    x7_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139bca5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_13958c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(4)+0x230ull)), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_ADDSS(&x7_, x0_);
    if (CC_E(&F)) { goto L_139bcbd; }
    goto L_139bcb6;
L_139bcb6:
    x_SUBSS(&x11_, x6_);
    goto L_139bcc1;
L_139bcbd:
    x11_ = x8_;
    goto L_139bcc1;
L_139bcc1:
    x2_ = x14_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139bcd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x14_;
    x2_ = x11_;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139bceaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139bcf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(4)+0x238ull)), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(13)+0x410ull), x0_, 4);
    if (CC_E(&F)) { goto L_139bd0f; }
    goto L_139bd08;
L_139bd08:
    x_SUBSS(&x10_, x7_);
    goto L_139bd13;
L_139bd0f:
    x10_ = x9_;
    goto L_139bd13;
L_139bd13:
    x2_ = x14_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x139bd21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1395f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(4)+0x248ull), 4);
    x2_ = x10_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x139bd3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1396460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x139bd43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(13)+0x414ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x139bd4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_139ba6a;
}
