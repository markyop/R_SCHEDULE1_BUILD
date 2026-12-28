#define LIFTED 1
#include "rt.h"
void F_26cb700(CPU* __restrict);
void F_275f280(CPU* __restrict);
void F_40669a0(CPU* __restrict);
void F_4c8d2f0(CPU* __restrict);
void F_4cb80a0(CPU* __restrict);
void F_4cb8110(CPU* __restrict);
void F_4cb8210(CPU* __restrict);
void F_4cb8370(CPU* __restrict);
void F_4cb8520(CPU* __restrict);
void F_4cb8610(CPU* __restrict);
void F_4cb8680(CPU* __restrict);
void F_4cb8790(CPU* __restrict);
void F_4cb88a0(CPU* __restrict);
void F_4cb8a10(CPU* __restrict);
void F_4cb8ad0(CPU* __restrict);
void F_4cb8c10(CPU* __restrict);
void F_4cb8e90(CPU* __restrict);
void F_4cb8f50(CPU* __restrict);
void F_4cb9100(CPU* __restrict);
void F_4cb9170(CPU* __restrict);
void F_4cb9420(CPU* __restrict);
void F_4cb96c0(CPU* __restrict);
void F_4cb9760(CPU* __restrict);
void F_4cb9980(CPU* __restrict);
void F_4cb9bd0(CPU* __restrict);
void F_4cb9d70(CPU* __restrict);
void F_4cb9ec0(CPU* __restrict);
void F_4cb9f80(CPU* __restrict);
void F_4cba000(CPU* __restrict);
void F_4cba1f0(CPU* __restrict);
void F_4cba370(CPU* __restrict);
void F_4cba410(CPU* __restrict);
void F_4cba450(CPU* __restrict);
void F_4cba790(CPU* __restrict);
void F_4cbac10(CPU* __restrict);
void F_4cbaf70(CPU* __restrict);
void F_4cbb090(CPU* __restrict);
void F_4cbb0f0(CPU* __restrict);
void F_4cbb190(CPU* __restrict);
void F_4cbb330(CPU* __restrict);
void F_4cbb570(CPU* __restrict);
void F_4cbb5d0(CPU* __restrict);
void F_4cbb610(CPU* __restrict);
void F_4cbb710(CPU* __restrict);
void F_4cbb900(CPU* __restrict);
void F_4cbbdd0(CPU* __restrict);
void F_4cbc0b0(CPU* __restrict);
void F_4cbc430(CPU* __restrict);
void F_4cbc4f0(CPU* __restrict);
void F_4cbc6d0(CPU* __restrict);
void F_4cbc760(CPU* __restrict);
void F_4cbc930(CPU* __restrict);
void F_4cbca90(CPU* __restrict);
void F_4cbcaf0(CPU* __restrict);
void F_4cbcfd0(CPU* __restrict);
void F_4cbd050(CPU* __restrict);
void F_4cbd220(CPU* __restrict);
void F_4cbd330(CPU* __restrict);
void F_4cbd450(CPU* __restrict);
void F_4cbd640(CPU* __restrict);
void F_4cbd6b0(CPU* __restrict);
void F_4cbdad0(CPU* __restrict);
void F_4cbdb30(CPU* __restrict);
void F_4cbdbd0(CPU* __restrict);
void F_4cbdcb0(CPU* __restrict);
void F_4cbdd20(CPU* __restrict);
void F_4cbdda0(CPU* __restrict);
void F_4cbe010(CPU* __restrict);
void F_4cbe240(CPU* __restrict);
void F_4cbe740(CPU* __restrict);
void F_4cbe7d0(CPU* __restrict);
void F_4cbe970(CPU* __restrict);
void F_4cbeac0(CPU* __restrict);
void F_4cbeec0(CPU* __restrict);
void F_4cbf060(CPU* __restrict);
void F_4cbf2e0(CPU* __restrict);
void F_4cbf640(CPU* __restrict);
void F_4cbf980(CPU* __restrict);
void F_4cbfa50(CPU* __restrict);
void F_4cbfcc0(CPU* __restrict);
void F_4cbfd40(CPU* __restrict);
void F_4cbfdc0(CPU* __restrict);
void F_4cbfe20(CPU* __restrict);
void F_4cbfef0(CPU* __restrict);

void F_4cb80a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_4cb80a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b13d4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x0_;
    if (CC_NE(&F)) { goto L_4cb80cd; }
    goto L_4cb80ba;
L_4cb80ba:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb80c6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_275f280(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    ST8(0x61b13d4ull, 0x1ull);
    goto L_4cb80cd;
L_4cb80cd:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb80e2; }
    goto L_4cb80dd;
L_4cb80dd:
    R(4) -= 8; STS64(R(4), 0x4cb80e2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_26cb700(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    goto L_4cb80e2;
L_4cb80e2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4cb80ecull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; F_40669a0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_SUBSD(&x6_, x0_);
    XST((R(3)), x0_, 8);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; return;
}

void F_4cb8110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_4cb8110:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b13d3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    STS64((R(4)+0x68ull), R(1));
    if (CC_NE(&F)) { goto L_4cb814a; }
    goto L_4cb8137;
L_4cb8137:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb8143ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    ST8(0x61b13d3ull, 0x1ull);
    goto L_4cb814a;
L_4cb814a:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb815f; }
    goto L_4cb815a;
L_4cb815a:
    R(4) -= 8; STS64(R(4), 0x4cb815full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    goto L_4cb815f;
L_4cb815f:
    x7_ = XLDS((R(4)+0x68ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTPS2PD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x4cb816full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = LD8(0x61b13d3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x8_, x8_);
    x_CVTSD2SS(&x8_, x0_);
    if (CC_NE(&F)) { goto L_4cb8194; }
    goto L_4cb8181;
L_4cb8181:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb818dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    ST8(0x61b13d3ull, 0x1ull);
    goto L_4cb8194;
L_4cb8194:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb81a9; }
    goto L_4cb81a4;
L_4cb81a4:
    R(4) -= 8; STS64(R(4), 0x4cb81a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    goto L_4cb81a9;
L_4cb81a9:
    x6_ = XLDS((R(4)+0x6cull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTPS2PD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x4cb81b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x_XORPS(&x2_, x2_);
    x_CVTSD2SS(&x2_, x0_);
    x0_ = XLD((R(3)), 8);
    memcpy(&x0_, &x8_, 4);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    x_SUBSS(&x7_, x0_);
    XST((R(3)), x0_, 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x6_, x0_);
    x_UNPCKLPS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(0) = x7_.q[0];
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_4cb8210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_4cb8210:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b13d3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    x0_ = XLD((R(2)), 8);
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(7) = R(1);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x30ull), x7_, 16);
    if (CC_NE(&F)) { goto L_4cb8258; }
    goto L_4cb8245;
L_4cb8245:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb8251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61b13d3ull, 0x1ull);
    goto L_4cb8258;
L_4cb8258:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb826d; }
    goto L_4cb8268;
L_4cb8268:
    R(4) -= 8; STS64(R(4), 0x4cb826dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_4cb826d;
L_4cb826d:
    x0_ = XLDS((R(4)+0x20ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x4cb827dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8(0x61b13d3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x7_, x7_);
    x_CVTSD2SS(&x7_, x0_);
    if (CC_NE(&F)) { goto L_4cb82a0; }
    goto L_4cb828d;
L_4cb828d:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb8299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61b13d3ull, 0x1ull);
    goto L_4cb82a0;
L_4cb82a0:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb82b5; }
    goto L_4cb82b0;
L_4cb82b0:
    R(4) -= 8; STS64(R(4), 0x4cb82b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_4cb82b5;
L_4cb82b5:
    x0_ = XLDS((R(4)+0x24ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x4cb82c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8(0x61b13d3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x6_, x6_);
    x_CVTSD2SS(&x6_, x0_);
    if (CC_NE(&F)) { goto L_4cb82e8; }
    goto L_4cb82d5;
L_4cb82d5:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb82e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61b13d3ull, 0x1ull);
    goto L_4cb82e8;
L_4cb82e8:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb82fd; }
    goto L_4cb82f8;
L_4cb82f8:
    R(4) -= 8; STS64(R(4), 0x4cb82fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_4cb82fd;
L_4cb82fd:
    x0_ = XLD((R(3)+0x8ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x4cb830cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x3_ = XLD((R(3)), 8);
    x1_ = x7_;
    x2_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_XORPS(&x4_, x4_);
    x_UNPCKLPS(&x1_, x6_);
    R(0) = R(7);
    XST((R(6)), x1_, 8);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(3) = LDS64((R(4)+0x60ull));
    x_SUBSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_CVTSD2SS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x1_);
    x_SUBSS(&x2_, x4_);
    XST((R(7)), x3_, 8);
    XST((R(6)+0x8ull), x4_, 4);
    R(6) = LDS64((R(4)+0x68ull));
    XST((R(7)+0x8ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4cb8370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_4cb8370:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b13d4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(3) = R(2);
    x6_ = XLD((R(2)), 16);
    R(7) = R(1);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLD((R(2)+0x10ull), 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    if (CC_NE(&F)) { goto L_4cb83c1; }
    goto L_4cb83ae;
L_4cb83ae:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb83baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61b13d4ull, 0x1ull);
    goto L_4cb83c1;
L_4cb83c1:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb83d6; }
    goto L_4cb83d1;
L_4cb83d1:
    R(4) -= 8; STS64(R(4), 0x4cb83d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_4cb83d6;
L_4cb83d6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4cb83e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8(0x61b13d4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x9_ = x0_;
    if (CC_NE(&F)) { goto L_4cb8400; }
    goto L_4cb83ed;
L_4cb83ed:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb83f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61b13d4ull, 0x1ull);
    goto L_4cb8400;
L_4cb8400:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb8415; }
    goto L_4cb8410;
L_4cb8410:
    R(4) -= 8; STS64(R(4), 0x4cb8415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_4cb8415;
L_4cb8415:
    x_UNPCKHPD(&x6_, x6_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x4cb8423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8(0x61b13d4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x8_ = x0_;
    if (CC_NE(&F)) { goto L_4cb8443; }
    goto L_4cb8430;
L_4cb8430:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb843cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61b13d4ull, 0x1ull);
    goto L_4cb8443;
L_4cb8443:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb8458; }
    goto L_4cb8453;
L_4cb8453:
    R(4) -= 8; STS64(R(4), 0x4cb8458ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_4cb8458;
L_4cb8458:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x4cb8462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8(0x61b13d4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = x0_;
    if (CC_NE(&F)) { goto L_4cb8481; }
    goto L_4cb846e;
L_4cb846e:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb847aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61b13d4ull, 0x1ull);
    goto L_4cb8481;
L_4cb8481:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb8496; }
    goto L_4cb8491;
L_4cb8491:
    R(4) -= 8; STS64(R(4), 0x4cb8496ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_4cb8496;
L_4cb8496:
    x_UNPCKHPD(&x7_, x7_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x4cb84a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x3_ = XLD((R(3)), 16);
    R(0) = R(7);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x4_ = x0_;
    x1_ = x9_;
    x2_ = x6_;
    x_UNPCKLPD(&x2_, x0_);
    x0_ = x3_;
    x_UNPCKLPD(&x1_, x8_);
    x_SUBSD(&x0_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    XST((R(6)), x1_, 16);
    XST((R(6)+0x10ull), x2_, 16);
    R(6) = LDS64((R(4)+0x78ull));
    x2_ = XLD((R(3)+0x10ull), 16);
    R(3) = LDS64((R(4)+0x70ull));
    x_UNPCKHPD(&x3_, x3_);
    x1_ = x2_;
    x_SUBSD(&x3_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSD(&x1_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_UNPCKHPD(&x2_, x2_);
    x_SUBSD(&x2_, x4_);
    x_UNPCKLPD(&x0_, x3_);
    XST((R(7)), x0_, 16);
    x_UNPCKLPD(&x1_, x2_);
    XST((R(7)+0x10ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_4cb8520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_4cb8520:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b13d4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(3) = R(2);
    XSTS((R(4)+0x20ull), x7_, 16);
    R(7) = R(1);
    x7_ = XLD((R(2)), 16);
    if (CC_NE(&F)) { goto L_4cb8561; }
    goto L_4cb854e;
L_4cb854e:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb855aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61b13d4ull, 0x1ull);
    goto L_4cb8561;
L_4cb8561:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb8576; }
    goto L_4cb8571;
L_4cb8571:
    R(4) -= 8; STS64(R(4), 0x4cb8576ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_4cb8576;
L_4cb8576:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x4cb8580ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8(0x61b13d4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = x0_;
    if (CC_NE(&F)) { goto L_4cb859f; }
    goto L_4cb858c;
L_4cb858c:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb8598ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61b13d4ull, 0x1ull);
    goto L_4cb859f;
L_4cb859f:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb85b4; }
    goto L_4cb85af;
L_4cb85af:
    R(4) -= 8; STS64(R(4), 0x4cb85b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_4cb85b4;
L_4cb85b4:
    x_UNPCKHPD(&x7_, x7_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x4cb85c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_40669a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLD((R(3)), 16);
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = R(7);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_UNPCKLPD(&x6_, x0_);
    x0_ = x1_;
    x_SUBSD(&x0_, x6_);
    x_UNPCKHPD(&x1_, x1_);
    XST((R(6)), x6_, 16);
    R(6) = LDS64((R(4)+0x58ull));
    x_UNPCKHPD(&x6_, x6_);
    x_SUBSD(&x1_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(7)), x0_, 8);
    XST((R(7)+0x8ull), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4cb8610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_4cb8610:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61b13d3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x0_;
    if (CC_NE(&F)) { goto L_4cb863d; }
    goto L_4cb862a;
L_4cb862a:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x4cb8636ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_275f280(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61b13d3ull, 0x1ull);
    goto L_4cb863d;
L_4cb863d:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_4cb8652; }
    goto L_4cb864d;
L_4cb864d:
    R(4) -= 8; STS64(R(4), 0x4cb8652ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_26cb700(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_4cb8652;
L_4cb8652:
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x4cb8660ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_40669a0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x1_, x1_);
    x_CVTSD2SS(&x1_, x0_);
    x_SUBSS(&x6_, x1_);
    XST((R(3)), x1_, 4);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_4cb8680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_4cb8680:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(7) = R(8);
    R(3) = R(2);
    x1_ = XLD((R(8)), 16);
    R(2) = (R(0)+0xffffffffffffff88ull);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (R(0)+0xffffffffffffff98ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x2ull);
    XST((R(0)+0xffffffffffffff88ull), x0_, 16);
    XST((R(0)+0xffffffffffffff98ull), x1_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x4cb86cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(7)), 16);
    R(2) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = x0_;
    R(1) = (R(4)+0x20ull);
    x0_ = XLD((R(3)), 16);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x3ull);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4cb86f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(3)), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x6ull);
    x2_ = XLD((R(7)), 16);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    x7_ = x0_;
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x4cb8726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x7ull);
    R(1) = (R(4)+0x50ull);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4cb873eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_SHUFPS(&x8_, x8_, 225);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    memcpy(&x8_, &x7_, 4);
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(0) = R(6);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x0_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(6)), x8_, 16);
    R(6) = LD64((R(11)+0x18ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_4cb8790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_4cb8790:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 16);
    R(3) = R(8);
    R(7) = R(2);
    x1_ = XLD((R(2)), 16);
    R(2) = (R(0)+0xffffffffffffff88ull);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (R(0)+0xffffffffffffff98ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff88ull), x0_, 16);
    XST((R(0)+0xffffffffffffff98ull), x1_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x4cb87dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(7)), 16);
    R(2) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = x0_;
    R(1) = (R(4)+0x20ull);
    x0_ = XLD((R(3)), 16);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x4cb8804ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(3)), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x4ull);
    x2_ = XLD((R(7)), 16);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    x7_ = x0_;
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x4cb8836ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x5ull);
    R(1) = (R(4)+0x50ull);
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x4cb884eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4c8d2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_SHUFPS(&x8_, x8_, 225);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    memcpy(&x8_, &x7_, 4);
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(0) = R(6);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x0_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(6)), x8_, 16);
    R(6) = LD64((R(11)+0x18ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_4cb88a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4cb88a0:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)), 8);
    R(0) = R(1);
    x2_ = XLD((R(8)), 4);
    x5_ = XLD((R(8)+0x14ull), 4);
    x4_ = XLD((R(8)+0x1cull), 4);
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x8_ = XLD((R(8)+0xcull), 4);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x20ull), x10_, 16);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x10_ = x2_;
    x_MULSS(&x9_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x10_, x1_);
    x_ADDSS(&x10_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x8_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x9_, x2_);
    x2_ = XLD((R(8)+0x8ull), 4);
    x6_ = x2_;
    x_SHUFPS(&x10_, x10_, 225);
    x_MULSS(&x6_, x1_);
    memcpy(&x10_, &x9_, 4);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x10_, x10_, 198);
    x_ADDSS(&x6_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(8)+0x10ull), 4);
    memcpy(&x10_, &x6_, 4);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = x2_;
    x_MULSS(&x7_, x1_);
    x_SHUFPS(&x10_, x10_, 39);
    memcpy(&x10_, &x8_, 4);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x7_, x0_);
    x_SHUFPS(&x10_, x10_, 57);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(8)+0x18ull), 4);
    x_SHUFPS(&x7_, x7_, 225);
    x3_ = x2_;
    XST((R(1)), x10_, 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    memcpy(&x7_, &x5_, 4);
    x_SHUFPS(&x7_, x7_, 198);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    x_ADDSS(&x4_, x2_);
    memcpy(&x7_, &x4_, 4);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(1)+0x10ull), x7_, 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4cb8a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_4cb8a10:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(10) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(8)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8)+0x2cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x38ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8)+0x3cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(10);
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(4)), 16);
    XST((R(10)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_4cb8ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_4cb8ad0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)), 8);
    R(0) = R(1);
    x3_ = XLD((R(8)), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    x5_ = XLD((R(8)+0xcull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLD((R(8)+0x14ull), 4);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x9_, 16);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x9_ = x3_;
    x_MULSS(&x8_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x9_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x7_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x8_, x3_);
    x3_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x9_, x9_, 225);
    x6_ = x3_;
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(8)+0x18ull), 4);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(8)+0x1cull), 4);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x6_, x1_);
    memcpy(&x9_, &x8_, 4);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x9_, x9_, 198);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x3_, x0_);
    memcpy(&x9_, &x6_, 4);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x7_, x3_);
    x_SHUFPS(&x9_, x9_, 39);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x7_, x5_);
    memcpy(&x9_, &x7_, 4);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    XST((R(1)), x9_, 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_4cb8c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cb8c10:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0xcull), 8);
    x2_ = XLD((R(2)), 8);
    x5_ = XLD((R(8)), 4);
    x0_ = x2_;
    x3_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x0_, x5_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0xcull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x1_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x4_ = x8_;
    x9_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x14ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x1_;
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    x13_ = x1_;
    x_MULSS(&x6_, x7_);
    x14_ = XLD((R(8)+0x10ull), 4);
    x15_ = XLD((R(2)+0x14ull), 4);
    x_MULSS(&x13_, x3_);
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x13_, x0_);
    x_SHUFPS(&x4_, x4_, 85);
    x0_ = x2_;
    x_MULSS(&x4_, x11_);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x10ull), x13_, 16);
    x13_ = x1_;
    x_SHUFPS(&x13_, x13_, 85);
    x_MULSS(&x13_, x3_);
    x3_ = x12_;
    x_ADDSS(&x13_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x5_);
    x5_ = x8_;
    x8_ = XLD((R(8)+0x1cull), 4);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x15_, x0_);
    XSTS((R(4)+0x110ull), x13_, 8);
    x13_ = x1_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x13_, x7_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x13_, x0_);
    x0_ = x2_;
    x_MULSS(&x7_, x11_);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x9_);
    x9_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x7_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x0_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(11) = (R(11));
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x0_ = x1_;
    x1_ = XLD((R(2)+0x14ull), 4);
    x2_ = x12_;
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(0) = R(1);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x8_);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x2_, x2_, 85);
    x_MULSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_SHUFPS(&x8_, x8_, 225);
    x_ADDSS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 198);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    memcpy(&x7_, &x2_, 4);
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x7_, x7_, 39);
    x0_ = XLDS((R(4)+0x110ull), 8);
    memcpy(&x8_, &x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    memcpy(&x8_, &x15_, 4);
    x15_ = XLDS((R(4)+0x60ull), 16);
    memcpy(&x7_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x13_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(1)), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SHUFPS(&x7_, x7_, 57);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(1)+0x10ull), x0_, 16);
    XST((R(1)+0x20ull), x7_, 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cb8e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_4cb8e90:
    x4_ = XLD((R(2)+0x4ull), 4);
    R(0) = R(1);
    x_MULSS(&x4_, XLD((R(8)+0x4ull), 4));
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x3_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x2_ = XLD((R(8)+0x24ull), 4);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x1_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(8)+0x1cull), 4);
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(8)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(8)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x2_, x0_);
    x_UNPCKLPS(&x4_, x3_);
    x0_ = XLD((R(8)+0x2cull), 4);
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    XST((R(1)), x4_, 8);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0x8ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4cb8f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_4cb8f50:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0x10ull), 16);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x20ull), 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = XLD((R(2)), 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x30ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x1_ = x9_;
    x10_ = XLD((R(8)), 4);
    x_MULSS(&x1_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x7_);
    x2_ = x10_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0xcull), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    x13_ = XLD((R(8)+0x4ull), 4);
    x12_ = x13_;
    x4_ = x13_;
    x_MULSS(&x12_, x5_);
    x3_ = x13_;
    x_ADDSS(&x12_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 85);
    x_MULSS(&x2_, x1_);
    x1_ = x9_;
    x_ADDSS(&x12_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_MULSS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULSS(&x1_, x0_);
    x0_ = x8_;
    x_ADDSS(&x4_, x2_);
    x_SHUFPS(&x0_, x8_, 85);
    x_SHUFPS(&x12_, x12_, 225);
    x2_ = x11_;
    x_MULSS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 170);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x5_, x5_, 255);
    x_SHUFPS(&x1_, x7_, 170);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x13_, x5_);
    x2_ = x10_;
    x_SHUFPS(&x7_, x7_, 255);
    x_MULSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x0_);
    memcpy(&x12_, &x4_, 4);
    x0_ = x8_;
    x_SHUFPS(&x12_, x12_, 198);
    x_ADDSS(&x3_, x2_);
    x_SHUFPS(&x0_, x8_, 170);
    x2_ = x11_;
    x_MULSS(&x10_, x7_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x13_, x10_);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x9_, x6_);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x13_, x9_);
    memcpy(&x12_, &x3_, 4);
    x_SHUFPS(&x12_, x12_, 39);
    x_ADDSS(&x13_, x11_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(11) = (R(11));
    x7_ = XLDS((R(4)+0x70ull), 16);
    memcpy(&x12_, &x13_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(0) = R(1);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x_SHUFPS(&x12_, x12_, 57);
    XST((R(1)), x12_, 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_4cb9100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_4cb9100:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)), 8);
    R(0) = R(1);
    x3_ = XLD((R(2)), 16);
    x4_ = XLD((R(8)+0x10ull), 8);
    x2_ = x5_;
    XSTS((R(4)), x6_, 16);
    x1_ = x4_;
    x6_ = XLD((R(8)+0x8ull), 8);
    x_MULSD(&x4_, XLD((R(2)+0x28ull), 8));
    x0_ = x6_;
    x_MULSD(&x6_, XLD((R(2)+0x18ull), 8));
    x_MULSD(&x0_, XLD((R(2)+0x10ull), 8));
    x_MULSD(&x1_, XLD((R(2)+0x20ull), 8));
    x_MULSD(&x2_, x3_);
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x5_, x3_);
    x_ADDSD(&x2_, x0_);
    x_ADDSD(&x6_, x5_);
    x_ADDSD(&x2_, x1_);
    x_ADDSD(&x6_, x4_);
    XST((R(1)), x2_, 8);
    XST((R(1)+0x8ull), x6_, 8);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_4cb9170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cb9170:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(9) = R(2);
    R(10) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(12) = R(1);
    R(3) = (uint32_t)(LD32((R(8))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(6) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(5) = (uint32_t)(LD32((R(8)+0xcull)));
    R(15) = (uint32_t)(LD32((R(8)+0x18ull)));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(8)+0x1cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x10ull));
    R(8) = (uint32_t)(LD32((R(8)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x10ull));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLDS((R(4)), 16);
    R(11) = (R(4)+0xd0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(3) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = LD64((R(11)+0x30ull));
    XST((R(12)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = LD64((R(11)+0x38ull));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = LD64((R(11)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x10ull));
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(4)+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(12)+0x10ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(12);
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(12)+0x20ull), x0_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cb9420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cb9420:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 8);
    x2_ = XLD((R(2)+0xcull), 8);
    x3_ = XLD((R(2)+0x18ull), 8);
    x5_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x5_;
    x6_ = XLD((R(8)), 4);
    x_MULSS(&x1_, x3_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x2_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x3_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)+0x14ull), 4);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0xcull), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x12_ = x2_;
    x15_ = XLD((R(8)+0x4ull), 4);
    x13_ = x3_;
    x_MULSS(&x15_, x2_);
    x14_ = x4_;
    x_ADDSS(&x15_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x15_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x20ull), 4));
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x15_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x15_, x2_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x0_ = x11_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x6_);
    x1_ = x10_;
    x_MULSS(&x1_, x8_);
    x6_ = x3_;
    x_ADDSS(&x2_, x5_);
    x5_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x5_, x7_);
    XSTS((R(4)+0x100ull), x2_, 4);
    x2_ = x11_;
    x_MULSS(&x11_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x3_, x11_);
    x0_ = x8_;
    x_ADDSS(&x5_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x3_, x10_);
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x108ull), x3_, 4);
    x9_ = XLD((R(8)+0x1cull), 4);
    R(11) = (R(11));
    x8_ = XLD((R(8)+0x18ull), 4);
    x4_ = x9_;
    x7_ = XLD((R(8)+0x20ull), 4);
    x0_ = x8_;
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x1_ = x7_;
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x3_ = x9_;
    x_MULSS(&x9_, XLD((R(2)+0x14ull), 4));
    x2_ = x8_;
    R(0) = R(1);
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x9_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SHUFPS(&x6_, x6_, 225);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x3_, x0_);
    x0_ = x13_;
    x13_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSS(&x4_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = x14_;
    x14_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x3_, x2_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x9_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x15_, 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x100ull), 4);
    x15_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x108ull), 4);
    memcpy(&x6_, &x0_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x4_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x3_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(1)+0x10ull), x6_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x20ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cb96c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_4cb96c0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(10) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(8)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8)+0x2cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)), 8);
    XST((R(10)), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(10);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_4cb9760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cb9760:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(LD32((R(8))));
    R(7) = R(2);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(6) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(5) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(14));
    STS64((R(4)+0x70ull), R(14));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x80ull), R(14));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(8)+0x8ull)));
    STS64((R(4)), R(14));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(14));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    R(3) = (uint32_t)((R(2)+R(10)));
    R(1) = LDS64((R(4)+0x70ull));
    R(2) = (uint32_t)(LD32((R(6)+0xcull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(14));
    R(0) = LD64((R(7)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x70ull), R(14));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    R(11) = (uint32_t)((R(2)+R(8)));
    R(1) = LDS64((R(4)+0x70ull));
    R(8) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(2) = (uint32_t)(LD32((R(6)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(14));
    R(0) = LD64((R(7)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    R(10) = (uint32_t)((R(2)+R(8)));
    R(1) = LDS64((R(4)+0x70ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(10));
    R(0) = LD64((R(7)));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x78ull), R(14));
    R(8) = (uint32_t)(LD32((R(6)+0x18ull)));
    R(2) = (uint32_t)(LD32((R(6)+0x1cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    STS64((R(4)+0x10ull), R(14));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x70ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x78ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(9));
    R(0) = LDS64((R(4)+0x80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    x0_ = XLDS((R(4)+0x18ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(5);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(9));
    x1_ = XLDS((R(4)+0x28ull), 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4cb9980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cb9980:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LD32((R(8))));
    R(10) = (uint32_t)(LD32((R(8)+0xcull)));
    R(14) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(12) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(7) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)(LD32((R(2)+0x2cull)));
    R(13) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(15) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(3) = (uint32_t)(LD32((R(8)+0x18ull)));
    STS32((R(5)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(8) = (uint32_t)(LD32((R(8)+0x1cull)));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x70ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(4)+0x60ull), x0_, 8);
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)+0x50ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0x68ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffff80ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x50ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0x70ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffff90ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    XSTS((R(4)+0x40ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x18ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x10ull), x0_, 8);
    XSTS((R(4)+0x30ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x68ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x70ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x68ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x70ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LDS32((R(4)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x178ull));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x30ull));
    x0_ = XLDS((R(4)+0x18ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x50ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(11));
    x1_ = XLDS((R(4)+0x28ull), 8);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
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
}

void F_4cb9bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x13_ = c->x[13];
L_4cb9bd0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 4);
    R(0) = R(1);
    x2_ = XLD((R(8)+0x4ull), 4);
    x0_ = x1_;
    x5_ = XLD((R(8)+0xcull), 4);
    x3_ = XLD((R(2)+0x10ull), 8);
    XSTS((R(4)+0x70ull), x6_, 16);
    x6_ = x1_;
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x13_, 16);
    x13_ = XLD((R(2)), 16);
    x_MULSS(&x10_, x13_);
    x9_ = x13_;
    x_SHUFPS(&x9_, x13_, 85);
    x11_ = x13_;
    x_MULSS(&x0_, x9_);
    x4_ = x13_;
    x_SHUFPS(&x11_, x13_, 170);
    x8_ = x9_;
    x_SHUFPS(&x4_, x13_, 255);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x6_, x11_);
    x0_ = x2_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x10_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x8_, x10_);
    x_SUBSS(&x6_, x0_);
    x0_ = x11_;
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x6_, x6_);
    x_MULSS(&x11_, x7_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x8_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x8_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x4_, XLD((R(8)+0x8ull), 4));
    x2_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x13_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_SUBSS(&x11_, x0_);
    x_SHUFPS(&x8_, x8_, 225);
    x0_ = x3_;
    x_SUBSS(&x13_, x9_);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x13_, x4_);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x13_, x5_);
    memcpy(&x8_, &x11_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x13_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x0_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(1)), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; return;
}

void F_4cb9d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x2_ = c->x[2], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_4cb9d70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x20ull), 16);
    R(9) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(3) = R(1);
    x5_ = XLD((R(2)), 16);
    R(10) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x2_ = XLD((R(2)+0x10ull), 16);
    R(11) = (uint32_t)(LD32((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x60ull), x6_, 16);
    x4_ = x0_;
    XSTS((R(4)+0x50ull), x7_, 16);
    x6_ = x0_;
    XSTS((R(4)+0x40ull), x8_, 16);
    x7_ = x2_;
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = x2_;
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = x5_;
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = x5_;
    x8_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_PSRLDQ(&x7_, x7_, 8);
    x_PSRLDQ(&x10_, x10_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    x_PSRLDQ(&x6_, x6_, 8);
    x_PSRLDQ(&x9_, x9_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    x_PSRLDQ(&x4_, x4_, 8);
    x_PSRLDQ(&x11_, x11_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = x0_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = x2_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = x5_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x7_.q[0]);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x10_.q[0]);
    x10_ = XLDS((R(4)+0x20ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = x6_.q[0];
    x6_ = XLDS((R(4)+0x60ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = x9_.q[0];
    x9_ = XLDS((R(4)+0x30ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = x11_.q[0];
    x11_ = XLDS((R(4)+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    x0_ = XLDS((R(4)), 16);
    XST((R(3)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_4cb9ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_4cb9ec0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x8ull), 8);
    R(0) = R(1);
    x_MULSD(&x4_, XLD((R(8)+0x8ull), 8));
    x0_ = XLD((R(2)), 8);
    x_MULSD(&x0_, XLD((R(8)), 8));
    x1_ = XLD((R(2)+0x10ull), 8);
    x_MULSD(&x1_, XLD((R(8)+0x10ull), 8));
    x3_ = XLD((R(8)+0x28ull), 8);
    x_ADDSD(&x4_, x0_);
    x_MULSD(&x3_, XLD((R(2)+0x8ull), 8));
    x0_ = XLD((R(2)+0x18ull), 8);
    x_MULSD(&x0_, XLD((R(8)+0x18ull), 8));
    x2_ = XLD((R(8)+0x48ull), 8);
    x_ADDSD(&x4_, x1_);
    x_MULSD(&x2_, XLD((R(2)+0x8ull), 8));
    x1_ = XLD((R(8)+0x30ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x4_, x0_);
    x0_ = XLD((R(8)+0x20ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_ADDSD(&x3_, x0_);
    x0_ = XLD((R(8)+0x38ull), 8);
    x_MULSD(&x0_, XLD((R(2)+0x18ull), 8));
    x_ADDSD(&x3_, x1_);
    x1_ = XLD((R(8)+0x50ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x3_, x0_);
    x0_ = XLD((R(8)+0x40ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_UNPCKLPD(&x4_, x3_);
    x_ADDSD(&x2_, x0_);
    x0_ = XLD((R(8)+0x58ull), 8);
    x_MULSD(&x0_, XLD((R(2)+0x18ull), 8));
    XST((R(1)), x4_, 16);
    x_ADDSD(&x2_, x1_);
    x_ADDSD(&x2_, x0_);
    XST((R(1)+0x10ull), x2_, 8);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4cb9f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4cb9f80:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(10) = R(8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = R(1);
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(10)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(10)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(10)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x1cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(8));
    x0_ = XLDS((R(4)), 8);
    XST((R(11)), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(11);
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4cba000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_4cba000:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)), 8);
    x4_ = XLD((R(8)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x28ull), 4);
    XSTS((R(4)+0x70ull), x7_, 16);
    x5_ = x6_;
    x7_ = XLD((R(8)+0x1cull), 4);
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0xcull), 4));
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x7_;
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x7_, XLD((R(2)+0xcull), 4));
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)+0x10ull), 4);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x9_ = x10_;
    x11_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x9_, XLD((R(2)+0x8ull), 4));
    x12_ = x11_;
    x_MULSS(&x12_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x11_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x10_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x12_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x11_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_SHUFPS(&x12_, x12_, 225);
    x_ADDSS(&x9_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x11_, x4_);
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x4_ = XLD((R(8)+0x14ull), 4);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = x2_;
    memcpy(&x12_, &x11_, 4);
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x9_, x1_);
    x_SHUFPS(&x12_, x12_, 198);
    x_ADDSS(&x10_, x4_);
    x4_ = XLD((R(8)+0x20ull), 4);
    x_ADDSS(&x8_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    memcpy(&x12_, &x9_, 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x8_, x1_);
    x_SHUFPS(&x12_, x12_, 39);
    x_ADDSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+0x24ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x_ADDSS(&x7_, x4_);
    x_SHUFPS(&x0_, x0_, 85);
    x4_ = XLD((R(8)+0x2cull), 4);
    x_MULSS(&x0_, XLD((R(8)+0x24ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x6_, x4_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(11) = (R(11));
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    memcpy(&x12_, &x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(0) = R(1);
    x_SHUFPS(&x8_, x8_, 225);
    memcpy(&x8_, &x7_, 4);
    x_SHUFPS(&x12_, x12_, 57);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x5_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(1)), x12_, 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x10ull), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_4cba1f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_4cba1f0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x8ull), 8);
    R(0) = R(1);
    x3_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x40ull), 16);
    x2_ = XLD((R(2)+0x60ull), 16);
    x5_ = XLD((R(2)+0x50ull), 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    x0_ = x3_;
    x6_ = XLD((R(2)+0x70ull), 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x10ull), 8);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x18ull), 8);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x10ull), 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)), 8);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0x20ull), 16);
    XSTS((R(4)), x13_, 16);
    x13_ = XLD((R(2)+0x30ull), 16);
    x_MULSD(&x0_, x11_);
    x7_ = x12_;
    x_MULSD(&x7_, x4_);
    x_UNPCKHPD(&x12_, x12_);
    x_MULSD(&x12_, x4_);
    x_ADDSD(&x7_, x0_);
    x_UNPCKHPD(&x3_, x3_);
    x0_ = x1_;
    x_MULSD(&x3_, x11_);
    x_MULSD(&x0_, x8_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x8_);
    x_ADDSD(&x12_, x3_);
    x_ADDSD(&x7_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x9_);
    x_ADDSD(&x12_, x1_);
    x_UNPCKHPD(&x2_, x2_);
    x1_ = x13_;
    x_MULSD(&x2_, x9_);
    x_ADDSD(&x7_, x0_);
    x_UNPCKHPD(&x13_, x13_);
    x0_ = x10_;
    x_MULSD(&x1_, x4_);
    x_MULSD(&x0_, x11_);
    x_ADDSD(&x12_, x2_);
    x_MULSD(&x13_, x4_);
    x_UNPCKHPD(&x10_, x10_);
    x_ADDSD(&x1_, x0_);
    x_MULSD(&x10_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x0_ = x5_;
    x_MULSD(&x0_, x8_);
    x_ADDSD(&x13_, x10_);
    x_UNPCKLPD(&x7_, x12_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSD(&x1_, x0_);
    x_UNPCKHPD(&x5_, x5_);
    x0_ = x6_;
    x_MULSD(&x5_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_UNPCKHPD(&x6_, x6_);
    x_MULSD(&x6_, x9_);
    x_MULSD(&x0_, x9_);
    x_ADDSD(&x13_, x5_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)), x7_, 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSD(&x13_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSD(&x1_, x0_);
    x_UNPCKLPD(&x1_, x13_);
    x13_ = XLDS((R(4)), 16);
    XST((R(1)+0x10ull), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_4cba370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7];
L_4cba370:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(10) = R(1);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x20ull), x6_, 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x10ull), x7_, 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(2)));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(2)+0x8ull));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x18ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    x0_ = XLDS((R(4)), 16);
    XST((R(10)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4cba410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x3_ = c->x[3], x4_ = c->x[4];
L_4cba410:
    x0_ = XLD((R(1)), 8);
    STS64((R(4)+0x8ull), R(2));
    x_MULSS(&x0_, XLDS((R(4)+0x8ull), 4));
    x4_ = XLDS((R(4)+0xcull), 4);
    x3_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x4_);
    R(0) = x3_.q[0];
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4cba450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cba450:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(3) = R(2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x60ull), R(5));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)), R(5));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)((R(2)+R(10)));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x58ull), R(5));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x60ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x18ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x60ull), R(5));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(11) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), R(5));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(7)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(5));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x60ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)+0x18ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x60ull), R(5));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(10) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(7)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    R(1) = LDS64((R(4)+0x50ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x58ull), R(5));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x60ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x18ull));
    R(3) = LDS64((R(4)+0x68ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x2cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x2cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x60ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(11));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x60ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(10));
    x0_ = XLDS((R(4)+0x10ull), 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    x1_ = XLDS((R(4)+0x20ull), 8);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4cba790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cba790:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 8);
    x2_ = XLD((R(2)+0xcull), 8);
    x3_ = XLD((R(2)+0x18ull), 8);
    x1_ = XLD((R(8)+0x24ull), 4);
    x5_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0xcull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x_ADDSS(&x1_, x0_);
    x13_ = XLD((R(8)+0x14ull), 4);
    x9_ = x2_;
    x14_ = XLD((R(8)+0x18ull), 4);
    x12_ = x4_;
    x15_ = XLD((R(8)+0x1cull), 4);
    x10_ = x3_;
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = x6_;
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x10ull), x0_, 16);
    x0_ = x7_;
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = x2_;
    x_SHUFPS(&x1_, x1_, 85);
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x0_, x1_);
    x1_ = x6_;
    x_MULSS(&x6_, XLD((R(2)+0x20ull), 4));
    XST((R(5)+0x20ull), x0_, 4);
    x0_ = x4_;
    x4_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x0_, 85);
    x3_ = x9_;
    x_MULSS(&x1_, x0_);
    x0_ = x5_;
    x_ADDSS(&x4_, x2_);
    x_SHUFPS(&x0_, x0_, 85);
    x2_ = x7_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x7_, XLD((R(2)+0x2cull), 4));
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x4_, x1_);
    x0_ = x12_;
    x1_ = x10_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x2_, x8_);
    XST((R(5)+0x20ull), x4_, 4);
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x2_, x7_);
    XST((R(5)+0x28ull), x2_, 4);
    x2_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x4_ = XLD((R(2)), 8);
    x0_ = x5_;
    x11_ = XLD((R(8)+0x2cull), 4);
    x1_ = x9_;
    x7_ = XLD((R(2)+0x14ull), 4);
    x8_ = x5_;
    x_MULSS(&x0_, x15_);
    x_SHUFPS(&x1_, x1_, 85);
    x9_ = x1_;
    XSTS((R(4)+0x30ull), x1_, 16);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x7_, x13_);
    x0_ = x12_;
    x13_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x10_;
    x12_ = XLD((R(8)+0x20ull), 4);
    x6_ = x13_;
    x10_ = XLD((R(8)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x2_);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x9_, x0_);
    XST((R(5)+0x30ull), x3_, 4);
    x3_ = XLD((R(2)+0x18ull), 8);
    x0_ = x5_;
    x_SHUFPS(&x0_, x0_, 85);
    x5_ = x13_;
    x_MULSS(&x13_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x9_, x1_);
    x1_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(2)+0xcull), 8);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x0_, x15_);
    x15_ = XLD((R(8)+0x34ull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x2_ = x12_;
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x12_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x5_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x13_, x12_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 85);
    x4_ = x15_;
    x_MULSS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x5_, x2_);
    x0_ = x8_;
    x2_ = x11_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x11_, XLD((R(2)+0x2cull), 4));
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x13_, x11_);
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)+0x20ull), x13_, 16);
    x12_ = XLD((R(8)+0x38ull), 4);
    R(11) = (R(11)+0xfffffffffffffff8ull);
    x13_ = XLD((R(8)+0x3cull), 4);
    x8_ = x3_;
    x14_ = XLD((R(8)+0x30ull), 4);
    x1_ = x12_;
    x10_ = XLD((R(2)), 8);
    x3_ = x15_;
    x11_ = XLD((R(2)+0x24ull), 8);
    x0_ = x14_;
    x_MULSS(&x15_, XLD((R(2)+0x14ull), 4));
    R(0) = R(1);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x4_, x2_);
    x_SHUFPS(&x9_, x9_, 225);
    memcpy(&x9_, &x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x4_, x0_);
    x_SHUFPS(&x9_, x9_, 198);
    x0_ = x13_;
    memcpy(&x9_, &x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_SHUFPS(&x9_, x9_, 39);
    x1_ = x2_;
    memcpy(&x9_, &x5_, 4);
    x_SHUFPS(&x1_, x1_, 85);
    x2_ = x14_;
    x_MULSS(&x14_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, x1_);
    x1_ = x12_;
    x_SHUFPS(&x9_, x9_, 57);
    x_MULSS(&x12_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x15_, x14_);
    x0_ = x10_;
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    x0_ = x8_;
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x15_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x1_, x0_);
    x2_ = x13_;
    x_MULSS(&x13_, XLD((R(2)+0x2cull), 4));
    x0_ = x11_;
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x15_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x0_, 4);
    x_ADDSS(&x3_, x2_);
    x0_ = XLD((R(5)+0x28ull), 4);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x1_, &x0_, 4);
    x0_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x1_, x1_, 39);
    memcpy(&x1_, &x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    XST((R(1)), x1_, 16);
    XST((R(1)+0x10ull), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(1)+0x20ull), x0_, 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbac10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbac10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(7) = R(2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(6) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(5) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(14));
    STS64((R(4)+0x70ull), R(14));
    STS64((R(4)+0x80ull), R(14));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)), R(14));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x8ull), R(14));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x70ull));
    R(8) = (uint32_t)((R(2)+R(10)));
    R(0) = LDS64((R(4)+0x78ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(6)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x78ull), R(14));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x70ull));
    R(3) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(6)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x80ull), R(14));
    STS32((R(4)), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(6)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    R(1) = LDS64((R(4)+0x70ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)((R(2)+R(8)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(6)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(2)+R(9)));
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = LDS64((R(4)+0x80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(14));
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(6)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    STS64((R(4)+0x80ull), R(14));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x10ull), R(14));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(6)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x70ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x78ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(6)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x78ull), R(14));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x70ull));
    R(10) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(6)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x80ull), R(14));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(6)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    R(1) = LDS64((R(4)+0x70ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)((R(2)+R(8)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(14));
    R(0) = LD64((R(7)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(6)+0x2cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x2cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(2)+R(9)));
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = LDS64((R(4)+0x80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x78ull), R(14));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(8));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x78ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(5);
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    x0_ = XLDS((R(4)+0x18ull), 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    x1_ = XLDS((R(4)+0x28ull), 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4cbaf70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_4cbaf70:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x10ull), 8);
    R(0) = R(1);
    x5_ = XLD((R(8)+0x18ull), 8);
    x1_ = x4_;
    x_MULSD(&x1_, XLD((R(2)+0x20ull), 8));
    x_MULSD(&x4_, XLD((R(2)+0x28ull), 8));
    x3_ = XLD((R(2)), 16);
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(8)+0x28ull), 8);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = x3_;
    x_MULSD(&x8_, XLD((R(8)), 8));
    XSTS((R(4)), x9_, 16);
    x9_ = XLD((R(8)+0x8ull), 8);
    x0_ = x9_;
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x0_, XLD((R(2)+0x10ull), 8));
    x_MULSD(&x9_, XLD((R(2)+0x18ull), 8));
    x_MULSD(&x3_, XLD((R(8)), 8));
    x_ADDSD(&x8_, x0_);
    x0_ = x5_;
    x_MULSD(&x0_, XLD((R(2)+0x30ull), 8));
    x_MULSD(&x5_, XLD((R(2)+0x38ull), 8));
    x_ADDSD(&x9_, x3_);
    x3_ = XLD((R(2)), 16);
    x_ADDSD(&x8_, x1_);
    x6_ = x3_;
    x_ADDSD(&x9_, x4_);
    x_MULSD(&x6_, XLD((R(8)+0x20ull), 8));
    x4_ = XLD((R(8)+0x30ull), 8);
    x_ADDSD(&x8_, x0_);
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x3_, XLD((R(8)+0x20ull), 8));
    x_ADDSD(&x9_, x5_);
    x5_ = XLD((R(8)+0x38ull), 8);
    x0_ = x7_;
    x_MULSD(&x7_, XLD((R(2)+0x18ull), 8));
    x1_ = x4_;
    x_MULSD(&x0_, XLD((R(2)+0x10ull), 8));
    x_MULSD(&x1_, XLD((R(2)+0x20ull), 8));
    x_MULSD(&x4_, XLD((R(2)+0x28ull), 8));
    x_ADDSD(&x7_, x3_);
    x_ADDSD(&x6_, x0_);
    x_UNPCKLPD(&x8_, x9_);
    x9_ = XLDS((R(4)), 16);
    x0_ = x5_;
    x_MULSD(&x0_, XLD((R(2)+0x30ull), 8));
    x_MULSD(&x5_, XLD((R(2)+0x38ull), 8));
    x_ADDSD(&x7_, x4_);
    x_ADDSD(&x6_, x1_);
    XST((R(1)), x8_, 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSD(&x7_, x5_);
    x_ADDSD(&x6_, x0_);
    x_UNPCKLPD(&x6_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x10ull), x6_, 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_4cbb090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4cbb090:
    x2_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x4ull), 4);
    x0_ = x2_;
    x1_ = XLD((R(1)), 8);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x8ull), 4));
    x3_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x5_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x5_, x3_);
    x_UNPCKLPS(&x4_, x5_);
    R(0) = x4_.q[0];
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4cbb0f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4cbb0f0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(10) = R(8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = R(1);
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(10)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(10)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(10)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x1cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(10)+0x2cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+0x24ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(11);
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(4)), 16);
    XST((R(11)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4cbb190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbb190:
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
    x0_ = XLD((R(2)), 8);
    R(14) = R(1);
    R(3) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(9) = R(2);
    R(10) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = (uint32_t)(LD32((R(8))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(7) = (uint32_t)(LD32((R(8)+0xcull)));
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 8);
    XSTS((R(5)+0xfull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffcfull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffffull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffbfull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffefull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0x3full), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(5)+0xffffffffffffffafull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffdfull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(8)+0x14ull)));
    XSTS((R(5)+0x2full), x0_, 8);
    XSTS((R(5)+0xffffffffffffffafull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffff9full), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    R(0) = LDS64((R(5)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(9)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 8);
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffefull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x1full), x0_, 8);
    XSTS((R(5)+0xffffffffffffff9full), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xfull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x2full)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff8bull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0x1full)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x3full)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffafull));
    STS32((R(5)+0xffffffffffffff93ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffff9full));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)LD32((R(9)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = R(14);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    XST((R(14)), x0_, 16);
    STS32((R(5)+0xffffffffffffff9bull), (uint64_t)(uint32_t)R(2));
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 8);
    XST((R(14)+0x10ull), x1_, 8);
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4cbb330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_4cbb330:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x10ull), 8);
    x5_ = XLD((R(8)+0x18ull), 8);
    x1_ = x4_;
    x_MULSD(&x4_, XLD((R(2)+0x28ull), 8));
    x_MULSD(&x1_, XLD((R(2)+0x20ull), 8));
    x3_ = XLD((R(2)), 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLD((R(8)+0x68ull), 8);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x48ull), 8);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x28ull), 8);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x10_ = x11_;
    x_MULSD(&x10_, XLD((R(2)+0x10ull), 8));
    x12_ = x3_;
    x_MULSD(&x12_, XLD((R(8)), 8));
    x_MULSD(&x11_, XLD((R(2)+0x18ull), 8));
    x_UNPCKHPD(&x3_, x3_);
    XSTS((R(4)), x13_, 16);
    x_MULSD(&x3_, XLD((R(8)), 8));
    x13_ = XLD((R(8)+0x8ull), 8);
    x0_ = x13_;
    x_MULSD(&x13_, XLD((R(2)+0x18ull), 8));
    x_MULSD(&x0_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x13_, x3_);
    x3_ = XLD((R(2)), 16);
    x_ADDSD(&x12_, x0_);
    x0_ = x5_;
    x_MULSD(&x0_, XLD((R(2)+0x30ull), 8));
    x_MULSD(&x5_, XLD((R(2)+0x38ull), 8));
    x_ADDSD(&x13_, x4_);
    x4_ = XLD((R(8)+0x30ull), 8);
    x_ADDSD(&x12_, x1_);
    x1_ = x4_;
    x_MULSD(&x4_, XLD((R(2)+0x28ull), 8));
    x_MULSD(&x1_, XLD((R(2)+0x20ull), 8));
    x_ADDSD(&x13_, x5_);
    x5_ = XLD((R(8)+0x38ull), 8);
    x_ADDSD(&x12_, x0_);
    x0_ = x3_;
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x0_, XLD((R(8)+0x20ull), 8));
    x_MULSD(&x3_, XLD((R(8)+0x20ull), 8));
    x_ADDSD(&x10_, x0_);
    x0_ = x5_;
    x_MULSD(&x0_, XLD((R(2)+0x30ull), 8));
    x_MULSD(&x5_, XLD((R(2)+0x38ull), 8));
    x_ADDSD(&x11_, x3_);
    x3_ = XLD((R(2)), 16);
    x_ADDSD(&x10_, x1_);
    x8_ = x3_;
    x_ADDSD(&x11_, x4_);
    x_MULSD(&x8_, XLD((R(8)+0x40ull), 8));
    x4_ = XLD((R(8)+0x50ull), 8);
    x_ADDSD(&x10_, x0_);
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x3_, XLD((R(8)+0x40ull), 8));
    x_ADDSD(&x11_, x5_);
    x5_ = XLD((R(8)+0x58ull), 8);
    x0_ = x9_;
    x_MULSD(&x9_, XLD((R(2)+0x18ull), 8));
    x1_ = x4_;
    x_MULSD(&x0_, XLD((R(2)+0x10ull), 8));
    x_MULSD(&x4_, XLD((R(2)+0x28ull), 8));
    x_MULSD(&x1_, XLD((R(2)+0x20ull), 8));
    x_ADDSD(&x9_, x3_);
    x3_ = XLD((R(2)), 16);
    x_ADDSD(&x8_, x0_);
    x0_ = x5_;
    x_MULSD(&x5_, XLD((R(2)+0x38ull), 8));
    x_ADDSD(&x9_, x4_);
    x_MULSD(&x0_, XLD((R(2)+0x30ull), 8));
    x4_ = XLD((R(8)+0x70ull), 8);
    x_ADDSD(&x8_, x1_);
    x_ADDSD(&x9_, x5_);
    x5_ = XLD((R(8)+0x78ull), 8);
    x_ADDSD(&x8_, x0_);
    x0_ = x7_;
    x_UNPCKLPD(&x12_, x13_);
    x_MULSD(&x7_, XLD((R(2)+0x18ull), 8));
    x6_ = x3_;
    R(0) = R(1);
    x_MULSD(&x6_, XLD((R(8)+0x60ull), 8));
    x1_ = x4_;
    x_MULSD(&x0_, XLD((R(2)+0x10ull), 8));
    x_MULSD(&x1_, XLD((R(2)+0x20ull), 8));
    x_MULSD(&x4_, XLD((R(2)+0x28ull), 8));
    x13_ = XLDS((R(4)), 16);
    x_ADDSD(&x6_, x0_);
    XST((R(1)), x12_, 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x0_ = x5_;
    x_MULSD(&x0_, XLD((R(2)+0x30ull), 8));
    x_MULSD(&x5_, XLD((R(2)+0x38ull), 8));
    x_ADDSD(&x6_, x1_);
    x_UNPCKLPD(&x10_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_UNPCKLPD(&x8_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSD(&x6_, x0_);
    XST((R(1)+0x10ull), x10_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x20ull), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x3_, XLD((R(8)+0x60ull), 8));
    x_ADDSD(&x7_, x3_);
    x_ADDSD(&x7_, x4_);
    x_ADDSD(&x7_, x5_);
    x_UNPCKLPD(&x6_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)+0x30ull), x6_, 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_4cbb570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_4cbb570:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = R(2);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(8)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(8)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = R(1);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)), 8);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_4cbb5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_4cbb5d0:
    STS64((R(4)+0x10ull), R(1));
    x3_ = XLDS((R(4)+0x14ull), 4);
    x1_ = XLDS((R(4)+0x10ull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x3_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_UNPCKLPS(&x2_, x3_);
    R(0) = x2_.q[0];
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_4cbb610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_4cbb610:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)), 8);
    R(0) = R(1);
    x3_ = XLD((R(8)), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x30ull), x6_, 16);
    x1_ = x4_;
    x6_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x8_ = x3_;
    x_MULSS(&x7_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x3_);
    x3_ = XLD((R(8)+0xcull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, x2_);
    x_SHUFPS(&x8_, x8_, 225);
    x_ADDSS(&x7_, x4_);
    x4_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x5_, x0_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x0_ = x2_;
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    memcpy(&x8_, &x7_, 4);
    x_SHUFPS(&x0_, x0_, 85);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x5_, x1_);
    x_SHUFPS(&x8_, x8_, 198);
    x_MULSS(&x3_, x0_);
    memcpy(&x8_, &x5_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x6_, x4_);
    memcpy(&x8_, &x6_, 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(1)), x8_, 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_4cbb710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbb710:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(5) = R(1);
    R(10) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(9) = R(2);
    R(2) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(3) = (uint32_t)(LD32((R(8))));
    R(6) = (uint32_t)(LD32((R(8)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(8) = (uint32_t)(LD32((R(8)+0x14ull)));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(9)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x10ull));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(11) = (R(4)+0xc0ull);
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    x0_ = XLDS((R(4)), 16);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = LD64((R(11)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(5);
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(1));
    x1_ = XLDS((R(4)+0x10ull), 16);
    XST((R(5)+0x10ull), x1_, 16);
    R(5) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbb900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbb900:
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
    R(5) = (R(4)+0xfffffffffffffe80ull);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LD32((R(8))));
    R(13) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(6) = (uint32_t)(LD32((R(2)+0x2cull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = (uint32_t)(LD32((R(8)+0x1cull)));
    R(12) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(11) = (uint32_t)(LD32((R(8)+0x2cull)));
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    XSTS((R(5)+0x138ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 8);
    XSTS((R(5)+0x148ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 8);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    XSTS((R(5)+0x8ull), x0_, 8);
    XSTS((R(5)+0x48ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    XSTS((R(5)+0x118ull), x0_, 8);
    XSTS((R(5)+0x38ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    XSTS((R(5)+0xc8ull), x0_, 8);
    XSTS((R(5)+0x28ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    XSTS((R(5)+0x128ull), x0_, 8);
    XSTS((R(5)+0x18ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    XSTS((R(5)+0x88ull), x0_, 8);
    XSTS((R(5)+0x158ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0x78ull), x0_, 8);
    XSTS((R(5)+0xb8ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0x68ull), x0_, 8);
    XSTS((R(5)+0xa8ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    XSTS((R(5)+0x58ull), x0_, 8);
    XSTS((R(5)+0x98ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0x1d0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(3) = (uint32_t)(LD32((R(8)+0x38ull)));
    R(8) = (uint32_t)(LD32((R(8)+0x3cull)));
    XSTS((R(4)+0x68ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x108ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    XSTS((R(5)+0xf8ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x68ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    XSTS((R(5)+0xe8ull), x0_, 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x24ull), 8);
    R(0) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0x1d0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xd8ull), x0_, 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x148ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x138ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x1c8ull));
    R(13) = R(1);
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    R(1) = (uint32_t)(LD32((R(1)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x1d0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(13)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(13)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LDS32((R(5)+0x128ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x118ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x28ull));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x18ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)LDS32((R(4)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x38ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x48ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x58ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x68ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x78ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x88ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xa8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x98ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(5)+0x1c8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xb8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x158ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0xd8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xe8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)(LDS32((R(4)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xf8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x108ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x48ull));
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLDS((R(4)+0x78ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x2d8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x68ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x1c0ull));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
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
}

void F_4cbbdd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbbdd0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x3_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)), 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0xcull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x30ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x10ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x1_ = x9_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x14ull), 4);
    x10_ = x9_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x13_ = x4_;
    x12_ = XLD((R(8)+0x18ull), 4);
    x15_ = x6_;
    x14_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x1_, x2_);
    x_SHUFPS(&x10_, x9_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x10_, x2_);
    x0_ = x4_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULSS(&x0_, x5_);
    XSTS((R(4)), x1_, 16);
    x1_ = x4_;
    x_ADDSS(&x10_, x0_);
    x_SHUFPS(&x1_, x4_, 85);
    x_MULSS(&x1_, x3_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x10_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    x_MULSS(&x0_, x5_);
    x_SHUFPS(&x6_, x6_, 255);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x9_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 170);
    x_MULSS(&x0_, x7_);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULSS(&x8_, x7_);
    x_ADDSS(&x9_, x1_);
    x7_ = XLD((R(2)+0x10ull), 16);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x0_, x4_);
    x4_ = x7_;
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x15_;
    x6_ = XLD((R(2)+0x30ull), 16);
    R(11) = (R(11));
    R(0) = R(1);
    x5_ = XLD((R(8)+0x1cull), 4);
    x3_ = x7_;
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x2_ = x7_;
    x_MULSS(&x0_, x14_);
    x1_ = x13_;
    x_SHUFPS(&x3_, x7_, 85);
    x_SHUFPS(&x2_, x7_, 170);
    x_ADDSS(&x4_, x0_);
    x_SHUFPS(&x1_, x13_, 85);
    x_MULSS(&x1_, x12_);
    x0_ = x13_;
    x_MULSS(&x0_, x12_);
    x_SHUFPS(&x7_, x7_, 255);
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x6_;
    x_MULSS(&x2_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 85);
    x_MULSS(&x0_, x14_);
    x_SHUFPS(&x4_, x4_, 225);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    x_MULSS(&x1_, x12_);
    x_SHUFPS(&x13_, x13_, 255);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x13_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 170);
    x_MULSS(&x0_, x14_);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x15_, x15_, 255);
    x_SHUFPS(&x4_, x4_, 198);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x15_, x14_);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x7_, x15_);
    x15_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDSS(&x7_, x13_);
    x_MULSS(&x6_, x5_);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x10_, 4);
    x_ADDSS(&x7_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x9_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    memcpy(&x4_, &x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x4_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbc0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbc0b0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)), 16);
    x3_ = XLD((R(8)+0x8ull), 8);
    x1_ = XLD((R(2)+0x28ull), 8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)), 8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x2_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    XST((R(0)+0x10ull), x1_, 8);
    x4_ = XLD((R(2)+0x40ull), 8);
    x1_ = XLD((R(2)+0x30ull), 16);
    x5_ = XLD((R(8)+0x10ull), 8);
    x11_ = x4_;
    x14_ = XLD((R(8)+0x18ull), 8);
    x15_ = x1_;
    x10_ = XLD((R(8)+0x20ull), 8);
    x8_ = XLD((R(2)+0x28ull), 8);
    XST((R(0)+0x18ull), x8_, 8);
    x8_ = x1_;
    x0_ = XLD((R(2)+0x28ull), 8);
    x13_ = XLD((R(2)+0x18ull), 16);
    x12_ = XLD((R(8)+0x28ull), 8);
    XSTS((R(4)+0x28ull), x0_, 8);
    XSTS((R(4)+0x40ull), x0_, 8);
    x0_ = x2_;
    x_MULSD(&x0_, x7_);
    x_MULSD(&x13_, x3_);
    XSTS((R(4)+0x38ull), x4_, 8);
    XSTS((R(4)+0x50ull), x4_, 8);
    x_MULSD(&x4_, x5_);
    XST((R(0)+0x8ull), x13_, 8);
    { XMM t_ = {0}; t_.q[0] = x13_.q[0]; x13_ = t_; }
    x_ADDSD(&x13_, x0_);
    x_UNPCKHPD(&x2_, x2_);
    x0_ = x1_;
    x_MULSD(&x2_, x7_);
    x_MULSD(&x0_, x5_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x5_);
    x_ADDSD(&x13_, x0_);
    XSTS((R(4)+0x20ull), x6_, 8);
    XSTS((R(4)+0x30ull), x6_, 8);
    XSTS((R(4)+0x48ull), x6_, 8);
    x_MULSD(&x6_, x7_);
    XST((R(0)+0x8ull), x13_, 8);
    x0_ = XLD((R(2)+0x18ull), 16);
    x_UNPCKHPD(&x0_, x0_);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x0_, x2_);
    x_ADDSD(&x0_, x1_);
    XST((R(0)+0xffffffffffffff48ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 8);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x0_, x6_);
    x_ADDSD(&x0_, x4_);
    XST((R(0)+0x10ull), x0_, 8);
    x0_ = x9_;
    x1_ = XLD((R(2)+0x18ull), 16);
    x_MULSD(&x0_, x14_);
    x4_ = x1_;
    x_UNPCKHPD(&x9_, x9_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x4_, x10_);
    x_MULSD(&x1_, x10_);
    x_MULSD(&x9_, x14_);
    x_ADDSD(&x4_, x0_);
    x0_ = x8_;
    x_UNPCKHPD(&x8_, x8_);
    x_MULSD(&x8_, x12_);
    x_MULSD(&x0_, x12_);
    x_ADDSD(&x1_, x9_);
    x_ADDSD(&x1_, x8_);
    x_ADDSD(&x4_, x0_);
    x13_ = XLDS((R(4)+0x20ull), 8);
    XSTS((R(4)+0x60ull), x1_, 16);
    x0_ = XLD((R(0)+0x18ull), 8);
    x_MULSD(&x0_, x10_);
    x_MULSD(&x11_, x12_);
    x_MULSD(&x13_, x14_);
    x_ADDSD(&x0_, x13_);
    x_ADDSD(&x0_, x11_);
    XST((R(0)+0x18ull), x0_, 8);
    x2_ = XLD((R(8)+0x38ull), 8);
    x6_ = XLD((R(8)+0x30ull), 8);
    x5_ = XLD((R(8)+0x40ull), 8);
    x8_ = XLD((R(8)+0x48ull), 8);
    x13_ = XLD((R(0)+0xffffffffffffff48ull), 16);
    x10_ = XLD((R(2)+0x18ull), 16);
    x1_ = XLD((R(2)), 16);
    x7_ = XLD((R(8)+0x58ull), 8);
    x3_ = x10_;
    x9_ = XLD((R(2)+0x18ull), 16);
    x11_ = XLDS((R(4)+0x28ull), 8);
    x0_ = x1_;
    x_MULSD(&x0_, x6_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x11_, x2_);
    x_UNPCKHPD(&x1_, x1_);
    x_ADDSD(&x3_, x0_);
    x_MULSD(&x1_, x6_);
    x0_ = x15_;
    x_UNPCKHPD(&x10_, x10_);
    x_MULSD(&x0_, x5_);
    x_MULSD(&x10_, x2_);
    x2_ = x9_;
    x_UNPCKHPD(&x9_, x9_);
    x_ADDSD(&x3_, x0_);
    x_UNPCKHPD(&x15_, x15_);
    x0_ = XLDS((R(4)+0x30ull), 8);
    x_MULSD(&x0_, x6_);
    x_ADDSD(&x10_, x1_);
    x6_ = XLD((R(8)+0x50ull), 8);
    x1_ = XLD((R(2)+0x30ull), 16);
    x_ADDSD(&x11_, x0_);
    x_MULSD(&x15_, x5_);
    x0_ = XLDS((R(4)+0x38ull), 8);
    x_MULSD(&x0_, x5_);
    x5_ = XLD((R(2)), 16);
    x_MULSD(&x2_, x6_);
    x_ADDSD(&x10_, x15_);
    x_ADDSD(&x11_, x0_);
    x_MULSD(&x9_, x6_);
    x0_ = x5_;
    x_UNPCKHPD(&x5_, x5_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x5_, x8_);
    x_UNPCKLPD(&x3_, x10_);
    x_ADDSD(&x2_, x0_);
    x0_ = x1_;
    x_MULSD(&x0_, x7_);
    x_ADDSD(&x9_, x5_);
    x_UNPCKHPD(&x1_, x1_);
    x5_ = XLDS((R(4)+0x40ull), 8);
    x_MULSD(&x1_, x7_);
    x_ADDSD(&x2_, x0_);
    x_MULSD(&x5_, x6_);
    x0_ = XLDS((R(4)+0x48ull), 8);
    x_MULSD(&x0_, x8_);
    x_ADDSD(&x9_, x1_);
    x_ADDSD(&x5_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 8);
    x_MULSD(&x0_, x7_);
    x_ADDSD(&x5_, x0_);
    x0_ = XLD((R(0)+0x8ull), 8);
    x_UNPCKLPD(&x0_, x13_);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_UNPCKLPD(&x1_, x4_);
    XST((R(1)+0x10ull), x1_, 16);
    x8_ = XLD((R(0)+0x18ull), 8);
    x_UNPCKLPD(&x0_, x8_);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x30ull), x3_, 16);
    R(11) = (R(4)+0x138ull);
    x_UNPCKLPD(&x11_, x2_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(1);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_UNPCKLPD(&x9_, x5_);
    XST((R(1)+0x40ull), x11_, 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x50ull), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbc430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4cbc430:
    x5_ = XLD((R(2)+0x8ull), 8);
    R(0) = R(1);
    x_MULSD(&x5_, XLD((R(8)+0x8ull), 8));
    x0_ = XLD((R(2)), 8);
    x_MULSD(&x0_, XLD((R(8)), 8));
    x1_ = XLD((R(2)+0x10ull), 8);
    x_MULSD(&x1_, XLD((R(8)+0x10ull), 8));
    x3_ = XLD((R(8)+0x38ull), 8);
    x_ADDSD(&x5_, x0_);
    x_MULSD(&x3_, XLD((R(2)+0x8ull), 8));
    x0_ = XLD((R(8)+0x18ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x4_ = XLD((R(8)+0x20ull), 8);
    x_ADDSD(&x5_, x1_);
    x_MULSD(&x4_, XLD((R(2)+0x8ull), 8));
    x1_ = XLD((R(8)+0x28ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x2_ = XLD((R(8)+0x50ull), 8);
    x_ADDSD(&x4_, x0_);
    x0_ = XLD((R(8)+0x30ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_MULSD(&x2_, XLD((R(2)+0x8ull), 8));
    x_ADDSD(&x4_, x1_);
    x1_ = XLD((R(8)+0x40ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x3_, x0_);
    x0_ = XLD((R(8)+0x48ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_ADDSD(&x3_, x1_);
    x_UNPCKLPD(&x5_, x4_);
    x1_ = XLD((R(8)+0x58ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x2_, x0_);
    XST((R(1)), x5_, 16);
    x_ADDSD(&x2_, x1_);
    x_UNPCKLPD(&x3_, x2_);
    XST((R(1)+0x10ull), x3_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4cbc4f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbc4f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(10) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(9) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(11) = (uint32_t)(LD32((R(8))));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(1) = (uint32_t)(LD32((R(2)+0x20ull)));
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(7) = (uint32_t)(LD32((R(8)+0xcull)));
    R(3) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(8) = (uint32_t)(LD32((R(8)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(2)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0x18ull));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(2)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0x10ull));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(2)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(11) = (R(4)+0xc0ull);
    x0_ = XLDS((R(4)), 16);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(6)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0x18ull));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(2)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LD64((R(11)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(6);
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(1));
    x1_ = XLDS((R(4)+0x10ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbc6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_4cbc6d0:
    x4_ = XLD((R(2)+0x4ull), 4);
    R(0) = R(1);
    x_MULSS(&x4_, XLD((R(8)+0x4ull), 4));
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x3_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x3_, XLD((R(8)+0x10ull), 4));
    x2_ = XLD((R(8)+0x1cull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(8)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_UNPCKLPS(&x4_, x3_);
    XST((R(1)), x4_, 8);
    x_ADDSS(&x2_, x1_);
    XST((R(1)+0x8ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4cbc760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbc760:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)), 16);
    x4_ = XLD((R(8)), 8);
    x3_ = XLD((R(2)+0x10ull), 8);
    x5_ = x1_;
    x2_ = XLD((R(8)+0x8ull), 8);
    x0_ = XLD((R(2)+0x28ull), 8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x3_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x1_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x18ull), 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x3_;
    x_MULSD(&x3_, x4_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = x10_;
    x_MULSD(&x10_, x2_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = x0_;
    XST((R(0)+0x8ull), x0_, 8);
    x0_ = x1_;
    x8_ = XLD((R(8)+0x10ull), 8);
    x6_ = XLD((R(8)+0x18ull), 8);
    x13_ = XLD((R(8)+0x20ull), 8);
    x11_ = XLD((R(8)+0x28ull), 8);
    x_MULSD(&x0_, x4_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x4_);
    x4_ = x14_;
    x_ADDSD(&x10_, x0_);
    x_MULSD(&x15_, x6_);
    x0_ = x14_;
    x_MULSD(&x7_, x8_);
    x_UNPCKHPD(&x0_, x0_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x12_, x13_);
    x_ADDSD(&x15_, x7_);
    x_ADDSD(&x0_, x1_);
    XSTS((R(4)), x0_, 16);
    x0_ = x5_;
    x1_ = XLD((R(0)+0x8ull), 8);
    x_MULSD(&x1_, x2_);
    x2_ = x14_;
    x_MULSD(&x0_, x8_);
    x_UNPCKHPD(&x5_, x5_);
    x_ADDSD(&x1_, x3_);
    x_MULSD(&x5_, x8_);
    x3_ = x4_;
    x_UNPCKHPD(&x14_, x14_);
    x_UNPCKHPD(&x4_, x4_);
    x_MULSD(&x4_, x6_);
    x_MULSD(&x2_, x11_);
    x_MULSD(&x3_, x6_);
    x_ADDSD(&x4_, x5_);
    x_MULSD(&x14_, x11_);
    x5_ = XLD((R(2)+0x28ull), 8);
    x_ADDSD(&x3_, x0_);
    x_MULSD(&x5_, x11_);
    x0_ = x9_;
    x_UNPCKHPD(&x9_, x9_);
    x_UNPCKLPD(&x4_, x15_);
    x_MULSD(&x0_, x13_);
    x_MULSD(&x9_, x13_);
    x_ADDSD(&x5_, x12_);
    x_UNPCKLPD(&x1_, x3_);
    x_ADDSD(&x2_, x0_);
    x0_ = x10_;
    x10_ = XLDS((R(4)), 16);
    x_ADDSD(&x14_, x9_);
    x_UNPCKLPD(&x0_, x10_);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x4_, 16);
    x_UNPCKLPD(&x2_, x14_);
    XST((R(1)+0x30ull), x2_, 16);
    XST((R(1)+0x40ull), x5_, 8);
    R(11) = (R(4)+0x128ull);
    R(0) = R(1);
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
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbc930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_4cbc930:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0xcull), 4);
    R(0) = R(1);
    x0_ = XLD((R(8)+0xcull), 4);
    x5_ = x2_;
    x4_ = XLD((R(8)+0x8ull), 4);
    x3_ = x0_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x2_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x8_, XLD((R(8)), 4));
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = XLD((R(8)), 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    x_ADDSS(&x8_, x3_);
    x10_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x4_, XLD((R(2)), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x6_);
    x0_ = x9_;
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_ADDSS(&x10_, x2_);
    x_SHUFPS(&x0_, x9_, 85);
    x2_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x2_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x5_, x0_);
    x0_ = x9_;
    x_SUBSS(&x10_, x1_);
    x_SHUFPS(&x0_, x9_, 170);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x8_, x5_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x8_, x4_);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_SHUFPS(&x10_, x10_, 225);
    x_ADDSS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    memcpy(&x10_, &x8_, 4);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULSS(&x9_, XLD((R(2)+0xcull), 4));
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_SHUFPS(&x10_, x10_, 198);
    memcpy(&x10_, &x2_, 4);
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x10_, x10_, 39);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x1_, XLDS(0x53d6c4cull, 4));
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_SUBSS(&x1_, x0_);
    memcpy(&x10_, &x1_, 4);
    x_SHUFPS(&x10_, x10_, 57);
    XST((R(1)), x10_, 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_4cbca90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_4cbca90:
    x3_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x2_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x0_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    R(0) = x3_.q[0];
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_4cbcaf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbcaf0:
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
    R(5) = (R(4)+0xfffffffffffffe80ull);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (uint32_t)(LD32((R(8))));
    R(13) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(6) = (uint32_t)(LD32((R(2)+0x2cull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = (uint32_t)(LD32((R(8)+0x1cull)));
    R(12) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(11) = (uint32_t)(LD32((R(8)+0x2cull)));
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 8);
    XSTS((R(5)+0x138ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    XSTS((R(5)+0x148ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 8);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    XSTS((R(5)+0x8ull), x0_, 8);
    XSTS((R(5)+0x38ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    XSTS((R(5)+0x118ull), x0_, 8);
    XSTS((R(5)+0x28ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    XSTS((R(5)+0xc8ull), x0_, 8);
    XSTS((R(5)+0x18ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    XSTS((R(5)+0x128ull), x0_, 8);
    XSTS((R(5)+0x48ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    XSTS((R(5)+0x88ull), x0_, 8);
    XSTS((R(5)+0x158ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    XSTS((R(5)+0x78ull), x0_, 8);
    XSTS((R(5)+0xb8ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0x68ull), x0_, 8);
    XSTS((R(5)+0xa8ull), x0_, 8);
    x0_ = XLD((R(2)+0x24ull), 8);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    XSTS((R(5)+0x58ull), x0_, 8);
    XSTS((R(5)+0x98ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffa8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    x0_ = XLD((R(2)), 8);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffb8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(3) = (uint32_t)(LD32((R(8)+0x38ull)));
    R(8) = (uint32_t)(LD32((R(8)+0x3cull)));
    XSTS((R(4)+0x68ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x108ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffc8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    XSTS((R(5)+0xf8ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x68ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffd8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    XSTS((R(5)+0xe8ull), x0_, 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x24ull), 8);
    R(0) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xd8ull), x0_, 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x148ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x138ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x1d0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x1d0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x1c8ull));
    STS32((R(5)+0x1d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x2cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x1d0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(5)+0x1d0ull), r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x1d0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    STS32((R(5)+0x1d0ull), r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LDS32((R(5)+0x1d0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x128ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x118ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x28ull));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x18ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)LDS32((R(4)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x38ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x48ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x58ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x68ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x78ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x88ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xa8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x98ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(5)+0x1c8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xb8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x158ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0xd8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xe8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)(LDS32((R(4)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xf8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x108ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x48ull));
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLDS((R(4)+0x78ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x2d8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x68ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x1c0ull));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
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
}

void F_4cbcfd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_4cbcfd0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(0) = R(1);
    x5_ = XLD((R(2)+0x10ull), 4);
    x2_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = XLD((R(2)+0xcull), 8);
    STS64((R(4)+0x30ull), R(8));
    x3_ = XLDS((R(4)+0x34ull), 4);
    x4_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x3_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x4_);
    x_UNPCKLPS(&x6_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)), x6_, 8);
    x6_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)+0x8ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_4cbd050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbd050:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)+0x8ull), 8);
    x2_ = XLD((R(2)), 16);
    x0_ = XLD((R(2)+0x28ull), 8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)), 8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x2_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x18ull), 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_MULSD(&x11_, x3_);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = x6_;
    XSTS((R(4)+0x30ull), x15_, 16);
    XST((R(0)+0x8ull), x0_, 8);
    x5_ = XLD((R(8)+0x10ull), 8);
    x1_ = XLD((R(2)+0x30ull), 16);
    x4_ = XLD((R(2)+0x40ull), 8);
    x15_ = XLD((R(8)+0x18ull), 8);
    x8_ = x1_;
    x10_ = XLD((R(8)+0x20ull), 8);
    x12_ = x4_;
    XST((R(0)+0x10ull), x0_, 8);
    x0_ = x2_;
    x13_ = XLD((R(8)+0x28ull), 8);
    x_MULSD(&x0_, x7_);
    x_MULSD(&x4_, x5_);
    x_UNPCKHPD(&x2_, x2_);
    x_ADDSD(&x11_, x0_);
    x_MULSD(&x2_, x7_);
    x0_ = x1_;
    x_MULSD(&x6_, x7_);
    x_MULSD(&x0_, x5_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x5_);
    x_ADDSD(&x11_, x0_);
    x_MULSD(&x14_, x15_);
    x0_ = XLD((R(2)+0x18ull), 16);
    x_MULSD(&x12_, x13_);
    x_UNPCKHPD(&x0_, x0_);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x0_, x2_);
    x_ADDSD(&x0_, x1_);
    XSTS((R(4)), x0_, 16);
    x0_ = x9_;
    x1_ = XLD((R(0)+0x8ull), 8);
    x_MULSD(&x1_, x3_);
    x3_ = XLD((R(0)+0x10ull), 8);
    x_MULSD(&x0_, x15_);
    x_ADDSD(&x1_, x6_);
    x_MULSD(&x3_, x10_);
    x_UNPCKHPD(&x9_, x9_);
    x_MULSD(&x9_, x15_);
    x_ADDSD(&x1_, x4_);
    x4_ = XLD((R(2)+0x18ull), 16);
    x_ADDSD(&x3_, x14_);
    x2_ = x4_;
    x_UNPCKHPD(&x4_, x4_);
    x_MULSD(&x4_, x10_);
    x_MULSD(&x2_, x10_);
    x_ADDSD(&x3_, x12_);
    x_ADDSD(&x4_, x9_);
    x_ADDSD(&x2_, x0_);
    x0_ = x8_;
    x_MULSD(&x0_, x13_);
    x_UNPCKHPD(&x8_, x8_);
    x_MULSD(&x8_, x13_);
    x_ADDSD(&x2_, x0_);
    x0_ = x11_;
    x11_ = XLDS((R(4)), 16);
    x_UNPCKLPD(&x0_, x11_);
    x_ADDSD(&x4_, x8_);
    XST((R(1)), x0_, 16);
    x_UNPCKLPD(&x1_, x2_);
    XST((R(1)+0x10ull), x1_, 16);
    x_UNPCKLPD(&x4_, x3_);
    x13_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xd8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(1);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)+0x20ull), x4_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbd220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_4cbd220:
    STS64((R(4)+0x18ull), R(3));
    R(0) = LD64((R(1)));
    R(10) = R(1);
    R(9) = (uint32_t)(LD32((R(2))));
    R(11) = R(2);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(2)+0x4ull)));
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x20ull), R(3));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(11)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x8ull));
    R(8) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x10ull));
    R(2) = (uint32_t)(LD32((R(11)+0x8ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x8ull), R(3));
    R(0) = LD64((R(10)+0x10ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(11)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(11)+0xcull)));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x8ull));
    R(0) = LDS64((R(4)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x8ull), R(3));
    R(0) = LD64((R(10)+0x18ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(11)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x10ull), R(3));
    R(3) = LDS64((R(4)+0x18ull));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+R(8)));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(1) = LDS64((R(4)+0x8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_4cbd330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4cbd330:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(7) = R(1);
    R(11) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(9) = R(2);
    R(10) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(3) = (uint32_t)(LD32((R(8))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0x27ull), x0_, 8);
    XSTS((R(5)+0x37ull), x0_, 8);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0x17ull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x17ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    R(2) = (uint32_t)(LD32((R(8)+0xcull)));
    XSTS((R(5)+0x7ull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0x7ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(9)+0x24ull), 8);
    XSTS((R(5)+0xffffffffffffffc7ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x27ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffc7ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(5)+0xffffffffffffffd7ull));
    STS32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffe7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x2cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xfffffffffffffff7ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)LD32((R(9)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x37ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+R(10)));
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 8);
    R(11) = (R(4)+0x90ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(7)), x0_, 8);
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4cbd450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbd450:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x10ull), 16);
    R(9) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(7) = R(1);
    x2_ = XLD((R(2)), 16);
    R(10) = (uint32_t)(LD32((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (uint32_t)(LD32((R(8)+0xcull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)(LD32((R(8)+0x8ull)));
    x3_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x2_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x0_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x11_ = x2_;
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x14_ = x2_;
    x_PSRLDQ(&x3_, x3_, 8);
    x15_ = x2_;
    x_PSRLDQ(&x8_, x8_, 8);
    x13_ = x0_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    x_PSRLDQ(&x6_, x6_, 8);
    x_PSRLDQ(&x11_, x11_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = x2_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x10_, x10_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = x0_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = x11_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = x6_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = x2_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = x0_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x10_.q[0]);
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_PSRLDQ(&x14_, x14_, 8);
    R(0) = (uint32_t)((uint32_t)x14_.q[0]);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_PSRLDQ(&x13_, x13_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x15_, x15_, 8);
    R(0) = x15_.q[0];
    x15_ = XLDS((R(4)+0x20ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = x13_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(0) = R(7);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(2));
    x1_ = XLDS((R(4)+0x10ull), 16);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbd640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_4cbd640:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x8ull), 8);
    R(0) = R(1);
    x0_ = XLD((R(2)), 8);
    x_MULSD(&x0_, XLD((R(8)), 8));
    x_MULSD(&x1_, XLD((R(8)+0x8ull), 8));
    x3_ = XLD((R(8)+0x18ull), 8);
    x_MULSD(&x3_, XLD((R(2)+0x8ull), 8));
    x2_ = XLD((R(8)+0x28ull), 8);
    x_ADDSD(&x1_, x0_);
    x0_ = XLD((R(8)+0x10ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_MULSD(&x2_, XLD((R(2)+0x8ull), 8));
    x_ADDSD(&x3_, x0_);
    x0_ = XLD((R(8)+0x20ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_UNPCKLPD(&x1_, x3_);
    x_ADDSD(&x2_, x0_);
    XST((R(1)), x1_, 16);
    XST((R(1)+0x10ull), x2_, 8);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_4cbd6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbd6b0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(2)+0x40ull), 16);
    x5_ = XLD((R(2)+0x50ull), 16);
    x1_ = XLD((R(2)+0x20ull), 16);
    x0_ = XLD((R(8)+0x8ull), 8);
    x4_ = XLD((R(2)+0x30ull), 16);
    x_MULSD(&x0_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)), 8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x2_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x3_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x20ull), 8);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x12_ = x5_;
    x_UNPCKHPD(&x1_, x1_);
    x15_ = XLD((R(8)+0x18ull), 8);
    x13_ = XLD((R(8)+0x28ull), 8);
    XST((R(0)+0x8ull), x0_, 8);
    x0_ = x8_;
    x14_ = XLD((R(0)+0x8ull), 8);
    x_MULSD(&x0_, x3_);
    x_UNPCKHPD(&x3_, x3_);
    x_ADDSD(&x14_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x6_);
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x2_, x6_);
    x_ADDSD(&x14_, x0_);
    XST((R(0)+0x8ull), x14_, 8);
    x14_ = XLD((R(8)+0x8ull), 8);
    x0_ = x14_;
    x_MULSD(&x0_, x1_);
    XST((R(0)+0x10ull), x0_, 8);
    x0_ = x8_;
    x1_ = XLD((R(0)+0x10ull), 8);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x1_, x0_);
    x0_ = x8_;
    x_MULSD(&x0_, x7_);
    x_UNPCKHPD(&x7_, x7_);
    x_MULSD(&x8_, x7_);
    x_ADDSD(&x1_, x2_);
    XST((R(0)+0x10ull), x1_, 8);
    x1_ = x14_;
    x_MULSD(&x1_, x4_);
    x_UNPCKHPD(&x4_, x4_);
    x_MULSD(&x14_, x4_);
    x_ADDSD(&x1_, x0_);
    x0_ = x5_;
    x_MULSD(&x0_, x6_);
    x_UNPCKHPD(&x5_, x5_);
    x_ADDSD(&x14_, x8_);
    x_MULSD(&x5_, x6_);
    x_ADDSD(&x1_, x0_);
    x0_ = x10_;
    x_MULSD(&x0_, x15_);
    x_ADDSD(&x14_, x5_);
    x_UNPCKHPD(&x10_, x10_);
    x_MULSD(&x10_, x15_);
    XST((R(0)+0x18ull), x1_, 8);
    x2_ = XLD((R(2)+0x20ull), 16);
    XSTS((R(4)), x14_, 8);
    x1_ = x2_;
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x1_, x11_);
    x_MULSD(&x2_, x11_);
    x_ADDSD(&x1_, x0_);
    x0_ = x9_;
    x_MULSD(&x0_, x13_);
    x_ADDSD(&x1_, x0_);
    XSTS((R(4)+0x8ull), x1_, 8);
    x1_ = XLD((R(2)+0x30ull), 16);
    x14_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)), 16);
    x3_ = XLD((R(2)+0x40ull), 16);
    x8_ = x1_;
    x_UNPCKHPD(&x9_, x9_);
    x_UNPCKHPD(&x1_, x1_);
    x_ADDSD(&x2_, x10_);
    x10_ = XLD((R(8)+0x30ull), 8);
    x0_ = x14_;
    x_MULSD(&x0_, x15_);
    x_MULSD(&x1_, x11_);
    x_MULSD(&x9_, x13_);
    x_UNPCKHPD(&x14_, x14_);
    x_MULSD(&x14_, x15_);
    x_ADDSD(&x2_, x9_);
    x_MULSD(&x8_, x11_);
    x9_ = XLD((R(8)+0x40ull), 8);
    x11_ = XLD((R(8)+0x58ull), 8);
    x_ADDSD(&x1_, x14_);
    x14_ = XLD((R(8)+0x38ull), 8);
    x_ADDSD(&x8_, x0_);
    XSTS((R(4)+0x10ull), x2_, 16);
    x2_ = XLD((R(2)+0x20ull), 16);
    x0_ = x12_;
    x7_ = x14_;
    x_MULSD(&x0_, x13_);
    x6_ = x14_;
    x_MULSD(&x7_, x2_);
    x5_ = x14_;
    x_UNPCKHPD(&x2_, x2_);
    x_ADDSD(&x8_, x0_);
    x_MULSD(&x6_, x2_);
    x2_ = XLD((R(2)+0x30ull), 16);
    x0_ = x10_;
    x_UNPCKHPD(&x12_, x12_);
    x_MULSD(&x0_, x4_);
    x_UNPCKHPD(&x4_, x4_);
    x_MULSD(&x5_, x2_);
    x_ADDSD(&x7_, x0_);
    x_MULSD(&x12_, x13_);
    x13_ = XLD((R(8)+0x50ull), 8);
    x0_ = x10_;
    x_MULSD(&x0_, x4_);
    x4_ = x13_;
    x_ADDSD(&x1_, x12_);
    x_UNPCKHPD(&x2_, x2_);
    x12_ = XLD((R(8)+0x48ull), 8);
    x_MULSD(&x14_, x2_);
    x2_ = XLD((R(2)+0x20ull), 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_ADDSD(&x6_, x0_);
    x1_ = x9_;
    x_MULSD(&x4_, x2_);
    x_MULSD(&x1_, x3_);
    x0_ = x10_;
    x_UNPCKHPD(&x3_, x3_);
    x_ADDSD(&x7_, x1_);
    x1_ = x9_;
    x_MULSD(&x1_, x3_);
    x3_ = XLD((R(2)+0x10ull), 16);
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x6_, x1_);
    x1_ = x9_;
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x10_, x3_);
    x_ADDSD(&x5_, x0_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_ADDSD(&x14_, x10_);
    x10_ = XLD((R(2)), 16);
    x_MULSD(&x1_, x0_);
    x_UNPCKHPD(&x0_, x0_);
    x_MULSD(&x9_, x0_);
    x0_ = x12_;
    x_ADDSD(&x5_, x1_);
    x_MULSD(&x0_, x10_);
    x1_ = x11_;
    x_ADDSD(&x14_, x9_);
    x9_ = XLD((R(2)+0x40ull), 16);
    x_ADDSD(&x4_, x0_);
    x_MULSD(&x1_, x9_);
    x15_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSD(&x4_, x1_);
    x_UNPCKHPD(&x2_, x2_);
    R(11) = (R(4)+0xd8ull);
    x3_ = x13_;
    x_UNPCKHPD(&x9_, x9_);
    x_MULSD(&x3_, x2_);
    x0_ = x12_;
    x2_ = x13_;
    x_UNPCKHPD(&x10_, x10_);
    x_MULSD(&x0_, x10_);
    x1_ = x11_;
    x10_ = XLD((R(2)+0x10ull), 16);
    x_MULSD(&x1_, x9_);
    x9_ = XLD((R(2)+0x30ull), 16);
    x_ADDSD(&x3_, x0_);
    x_UNPCKLPD(&x7_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x0_ = x12_;
    x_MULSD(&x0_, x10_);
    x_MULSD(&x2_, x9_);
    x_ADDSD(&x3_, x1_);
    x_UNPCKHPD(&x9_, x9_);
    x_MULSD(&x13_, x9_);
    x1_ = x11_;
    x9_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSD(&x2_, x0_);
    x0_ = XLD((R(2)+0x50ull), 16);
    x_UNPCKHPD(&x10_, x10_);
    x_MULSD(&x1_, x0_);
    x_UNPCKHPD(&x0_, x0_);
    x_MULSD(&x11_, x0_);
    x0_ = XLD((R(0)+0x8ull), 8);
    x_ADDSD(&x2_, x1_);
    x1_ = XLD((R(0)+0x10ull), 8);
    x_UNPCKLPD(&x0_, x1_);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x18ull), 8);
    R(0) = R(1);
    x0_ = XLDS((R(4)), 8);
    x_UNPCKLPD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 8);
    XST((R(1)+0x10ull), x1_, 16);
    x_MULSD(&x12_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_UNPCKLPD(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSD(&x13_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_UNPCKLPD(&x8_, x0_);
    XST((R(1)+0x30ull), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSD(&x13_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x40ull), x7_, 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_UNPCKLPD(&x5_, x14_);
    x14_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x50ull), x5_, 16);
    x_UNPCKLPD(&x2_, x13_);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x_UNPCKLPD(&x4_, x3_);
    XST((R(1)+0x60ull), x4_, 16);
    XST((R(1)+0x70ull), x2_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbdad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_4cbdad0:
    x0_ = XLD((R(2)), 8);
    R(0) = R(1);
    x_MULSD(&x0_, XLD((R(8)), 8));
    x1_ = XLD((R(2)+0x10ull), 8);
    x_MULSD(&x1_, XLD((R(8)+0x10ull), 8));
    x2_ = XLD((R(2)+0x8ull), 8);
    x_MULSD(&x2_, XLD((R(8)+0x8ull), 8));
    x3_ = XLD((R(8)+0x20ull), 8);
    x_MULSD(&x3_, XLD((R(2)+0x8ull), 8));
    x_ADDSD(&x2_, x0_);
    x0_ = XLD((R(8)+0x18ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_ADDSD(&x2_, x1_);
    x1_ = XLD((R(8)+0x28ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x3_, x0_);
    XST((R(1)), x2_, 8);
    x_ADDSD(&x3_, x1_);
    XST((R(1)+0x8ull), x3_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_4cbdb30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4cbdb30:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(11) = R(1);
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)), x0_, 8);
    R(10) = R(8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(2)+0x14ull)));
    XSTS((R(4)+0x10ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(4)+0x20ull));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x10ull), 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(11)), x0_, 8);
    R(0) = (uint32_t)((R(8)+R(2)));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4cbdbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_4cbdbd0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0xcull), 8);
    R(0) = R(1);
    x4_ = XLD((R(2)), 8);
    x3_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x20ull), x8_, 16);
    x1_ = x7_;
    x8_ = XLD((R(8)), 4);
    XSTS((R(4)+0x10ull), x9_, 16);
    x0_ = x8_;
    x9_ = XLD((R(8)+0x4ull), 4);
    x6_ = x9_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x6_, x2_);
    x5_ = x9_;
    x_MULSS(&x9_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x2_;
    x2_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x6_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x5_, x0_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x1_, 85);
    x_ADDSS(&x9_, x8_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x3_;
    x_MULSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0x20ull), 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x5_, x1_);
    x_UNPCKLPS(&x6_, x5_);
    XST((R(1)), x6_, 8);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x8ull), x9_, 4);
    x9_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_4cbdcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4cbdcb0:
    R(0) = LD64((R(1)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x10ull), R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(4)+0x8ull), R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+R(8)));
    R(1) = LDS64((R(4)+0x8ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_4cbdd20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_4cbdd20:
    x4_ = XLD((R(2)+0x8ull), 8);
    R(0) = R(1);
    x0_ = XLD((R(2)), 8);
    x_MULSD(&x0_, XLD((R(8)), 8));
    x_MULSD(&x4_, XLD((R(8)+0x8ull), 8));
    x1_ = XLD((R(8)+0x28ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x8ull), 8));
    x3_ = XLD((R(8)+0x18ull), 8);
    x_ADDSD(&x4_, x0_);
    x0_ = XLD((R(8)+0x10ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_MULSD(&x3_, XLD((R(2)+0x8ull), 8));
    x2_ = XLD((R(8)+0x38ull), 8);
    x_MULSD(&x2_, XLD((R(2)+0x8ull), 8));
    x_ADDSD(&x3_, x0_);
    x0_ = XLD((R(8)+0x20ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_UNPCKLPD(&x4_, x3_);
    x_ADDSD(&x1_, x0_);
    x0_ = XLD((R(8)+0x30ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    XST((R(1)), x4_, 16);
    x_ADDSD(&x2_, x0_);
    x_UNPCKLPD(&x1_, x2_);
    XST((R(1)+0x10ull), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4cbdda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbdda0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(3) = R(2);
    R(10) = (uint32_t)(LD32((R(8))));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x60ull), R(5));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)), R(5));
    STS64((R(4)+0x8ull), R(5));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)((R(2)+R(10)));
    R(0) = LDS64((R(4)+0x58ull));
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x10ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x58ull), R(5));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(11) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x60ull));
    R(8) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (uint32_t)(LD32((R(7)+0x10ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x60ull), R(5));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x58ull));
    R(2) = (uint32_t)(LD32((R(7)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x10ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(2)+R(9)));
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x60ull));
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    R(0) = LD64((R(3)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x50ull), R(5));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x60ull), R(5));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x58ull));
    R(2) = (uint32_t)(LD32((R(7)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    R(0) = LD64((R(3)+0x10ull));
    R(3) = LDS64((R(4)+0x68ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(5));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x60ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x10ull), 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    x1_ = XLDS((R(4)+0x20ull), 8);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4cbe010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4cbe010:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(11) = R(2);
    R(10) = (uint32_t)(LD32((R(8))));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(3) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)), R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(8) = (uint32_t)((R(2)+R(10)));
    R(0) = LDS64((R(4)+0x48ull));
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(6));
    R(0) = LD64((R(11)+0x10ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x48ull), R(6));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)(LD32((R(3)+0xcull)));
    R(8) = (uint32_t)(LD32((R(3)+0x10ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(6));
    R(0) = LD64((R(11)+0x18ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(10) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x48ull));
    R(2) = (uint32_t)(LD32((R(3)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x48ull), R(6));
    R(0) = LD64((R(11)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(6));
    STS32((R(4)), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(11)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(1) = LDS64((R(4)+0x40ull));
    R(0) = LDS64((R(4)+0x48ull));
    R(2) = (uint32_t)(LD32((R(3)+0x18ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(6));
    R(0) = LD64((R(11)+0x10ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x48ull), R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(8) = (uint32_t)((R(2)+R(9)));
    R(0) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)(LD32((R(3)+0x1cull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(6));
    R(0) = LD64((R(11)+0x18ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(3)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x40ull));
    R(0) = LDS64((R(4)+0x48ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x50ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(8));
    x0_ = XLDS((R(4)+0x8ull), 16);
    XST((R(7)), x0_, 16);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4cbe240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbe240:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x8ull), 8);
    x3_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x40ull), 16);
    x2_ = XLD((R(2)+0x60ull), 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x50ull), 16);
    x_MULSD(&x0_, x4_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x70ull), 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x18ull), 8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)), 8);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x1_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    x12_ = x2_;
    x14_ = XLD((R(8)+0x28ull), 8);
    x13_ = x3_;
    XST((R(0)+0x8ull), x0_, 8);
    x0_ = x3_;
    x15_ = XLD((R(0)+0x8ull), 8);
    x_MULSD(&x0_, x10_);
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x3_, x10_);
    x_ADDSD(&x15_, x0_);
    x0_ = x1_;
    x_MULSD(&x0_, x7_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x7_);
    x_ADDSD(&x15_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x8_);
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x2_, x8_);
    x_ADDSD(&x15_, x0_);
    XST((R(0)+0x8ull), x15_, 8);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_UNPCKHPD(&x0_, x0_);
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x0_, x3_);
    x_ADDSD(&x0_, x1_);
    x_ADDSD(&x0_, x2_);
    x2_ = XLD((R(2)+0x30ull), 16);
    x1_ = x2_;
    x_UNPCKHPD(&x2_, x2_);
    XSTS((R(4)), x0_, 16);
    x0_ = x9_;
    x_MULSD(&x0_, x10_);
    x_MULSD(&x1_, x4_);
    x_MULSD(&x2_, x4_);
    x_UNPCKHPD(&x9_, x9_);
    x_ADDSD(&x1_, x0_);
    x_MULSD(&x9_, x10_);
    x0_ = x5_;
    x_UNPCKHPD(&x5_, x5_);
    x_MULSD(&x0_, x7_);
    x_MULSD(&x5_, x7_);
    x_ADDSD(&x2_, x9_);
    x_ADDSD(&x1_, x0_);
    x0_ = x6_;
    x_MULSD(&x0_, x8_);
    x_ADDSD(&x2_, x5_);
    x_UNPCKHPD(&x6_, x6_);
    x_MULSD(&x6_, x8_);
    x_ADDSD(&x1_, x0_);
    x0_ = x13_;
    x_ADDSD(&x2_, x6_);
    XST((R(0)+0x10ull), x1_, 8);
    x1_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(8)+0x20ull), 8);
    x7_ = x1_;
    XSTS((R(4)+0x10ull), x2_, 16);
    x_MULSD(&x7_, x14_);
    x2_ = XLD((R(8)+0x30ull), 8);
    x3_ = XLD((R(8)+0x38ull), 8);
    x8_ = XLD((R(2)+0x30ull), 16);
    x4_ = XLD((R(2)+0x10ull), 16);
    x15_ = XLD((R(2)+0x50ull), 16);
    x9_ = XLD((R(8)+0x40ull), 8);
    x6_ = x8_;
    x10_ = XLD((R(8)+0x50ull), 8);
    x_MULSD(&x0_, x5_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x14_);
    x_ADDSD(&x7_, x0_);
    x_UNPCKHPD(&x8_, x8_);
    x0_ = x11_;
    x_MULSD(&x8_, x14_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x6_, x14_);
    x_UNPCKHPD(&x11_, x11_);
    x_ADDSD(&x7_, x0_);
    x_MULSD(&x11_, x2_);
    x0_ = x12_;
    x_UNPCKHPD(&x13_, x13_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x13_, x5_);
    x_UNPCKHPD(&x12_, x12_);
    x_ADDSD(&x7_, x0_);
    x_MULSD(&x12_, x3_);
    x0_ = x4_;
    x_ADDSD(&x1_, x13_);
    x_UNPCKHPD(&x4_, x4_);
    x_MULSD(&x0_, x5_);
    x_MULSD(&x4_, x5_);
    x_ADDSD(&x1_, x11_);
    x11_ = XLD((R(8)+0x58ull), 8);
    x_ADDSD(&x6_, x0_);
    x0_ = x15_;
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x8_, x4_);
    x_UNPCKHPD(&x15_, x15_);
    x4_ = XLD((R(2)), 16);
    x_ADDSD(&x1_, x12_);
    x_MULSD(&x15_, x2_);
    x2_ = XLD((R(2)+0x40ull), 16);
    x12_ = XLD((R(2)+0x10ull), 16);
    x_ADDSD(&x6_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = XLD((R(2)+0x70ull), 16);
    x5_ = x4_;
    x_ADDSD(&x8_, x15_);
    x0_ = x1_;
    x_UNPCKHPD(&x4_, x4_);
    x_MULSD(&x0_, x3_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x3_);
    x3_ = XLD((R(2)+0x60ull), 16);
    x_ADDSD(&x6_, x0_);
    x_MULSD(&x4_, x9_);
    x_ADDSD(&x8_, x1_);
    x_MULSD(&x5_, x9_);
    x1_ = XLD((R(2)+0x20ull), 16);
    x0_ = x1_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(8)+0x48ull), 8);
    x_MULSD(&x0_, x8_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x8_);
    x_ADDSD(&x5_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x10_);
    x_ADDSD(&x4_, x1_);
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x2_, x10_);
    x_ADDSD(&x5_, x0_);
    x0_ = x3_;
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x3_, x11_);
    x_ADDSD(&x4_, x2_);
    x_MULSD(&x0_, x11_);
    x_ADDSD(&x4_, x3_);
    x_ADDSD(&x5_, x0_);
    XSTS((R(4)+0x40ull), x4_, 16);
    x13_ = XLD((R(8)+0x60ull), 8);
    x4_ = x12_;
    x1_ = XLD((R(2)+0x30ull), 16);
    x2_ = XLD((R(2)+0x50ull), 16);
    x3_ = XLD((R(2)+0x70ull), 16);
    x14_ = XLD((R(2)+0x20ull), 16);
    x15_ = XLD((R(2)+0x30ull), 16);
    x0_ = x1_;
    x_UNPCKHPD(&x12_, x12_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x12_, x9_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x8_);
    x8_ = XLD((R(2)), 16);
    x_MULSD(&x4_, x9_);
    x9_ = XLD((R(8)+0x68ull), 8);
    x_ADDSD(&x12_, x1_);
    x1_ = XLD((R(2)+0x40ull), 16);
    x_ADDSD(&x4_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x10_);
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x2_, x10_);
    x10_ = XLD((R(8)+0x70ull), 8);
    x_ADDSD(&x4_, x0_);
    x0_ = x3_;
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x0_, x11_);
    x_ADDSD(&x12_, x2_);
    x_MULSD(&x3_, x11_);
    x11_ = XLD((R(8)+0x78ull), 8);
    x2_ = XLD((R(2)+0x60ull), 16);
    x_ADDSD(&x4_, x0_);
    x0_ = x8_;
    x_MULSD(&x0_, x13_);
    x_ADDSD(&x12_, x3_);
    x3_ = x14_;
    x_UNPCKHPD(&x8_, x8_);
    x_UNPCKHPD(&x14_, x14_);
    x_MULSD(&x8_, x13_);
    x_MULSD(&x3_, x9_);
    x_MULSD(&x14_, x9_);
    XSTS((R(4)+0x50ull), x12_, 16);
    x12_ = XLD((R(2)+0x10ull), 16);
    x_ADDSD(&x3_, x0_);
    x0_ = x1_;
    x_MULSD(&x0_, x10_);
    x_ADDSD(&x14_, x8_);
    x8_ = XLD((R(2)+0x70ull), 16);
    x_UNPCKHPD(&x1_, x1_);
    x_ADDSD(&x3_, x0_);
    x_MULSD(&x1_, x10_);
    x0_ = x2_;
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x0_, x11_);
    x_MULSD(&x2_, x11_);
    x_ADDSD(&x14_, x1_);
    x1_ = XLD((R(2)+0x50ull), 16);
    x_ADDSD(&x3_, x0_);
    x0_ = x12_;
    x_ADDSD(&x14_, x2_);
    x_MULSD(&x0_, x13_);
    x2_ = x15_;
    x_UNPCKHPD(&x12_, x12_);
    x_MULSD(&x2_, x9_);
    x_UNPCKHPD(&x15_, x15_);
    x_MULSD(&x15_, x9_);
    x_ADDSD(&x2_, x0_);
    x_MULSD(&x12_, x13_);
    x0_ = x1_;
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x0_, x10_);
    x_ADDSD(&x15_, x12_);
    x_MULSD(&x1_, x10_);
    x_ADDSD(&x2_, x0_);
    x0_ = x8_;
    x_MULSD(&x0_, x11_);
    x_UNPCKHPD(&x8_, x8_);
    x_ADDSD(&x15_, x1_);
    x_MULSD(&x8_, x11_);
    x_ADDSD(&x2_, x0_);
    x0_ = XLD((R(0)+0x8ull), 8);
    R(11) = (R(4)+0x108ull);
    x_UNPCKLPD(&x0_, XLDS((R(4)), 16));
    x_ADDSD(&x15_, x8_);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x_UNPCKLPD(&x5_, XLDS((R(4)+0x40ull), 16));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = R(1);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_UNPCKLPD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x_UNPCKLPD(&x6_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_UNPCKLPD(&x7_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x20ull), x7_, 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x30ull), x6_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x40ull), x5_, 16);
    x_UNPCKLPD(&x3_, x14_);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x_UNPCKLPD(&x2_, x15_);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x_UNPCKLPD(&x4_, x0_);
    XST((R(1)+0x50ull), x4_, 16);
    XST((R(1)+0x60ull), x3_, 16);
    XST((R(1)+0x70ull), x2_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbe740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_4cbe740:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x8ull), 8);
    R(0) = R(1);
    x_MULSD(&x4_, XLD((R(8)+0x8ull), 8));
    x0_ = XLD((R(2)), 8);
    x_MULSD(&x0_, XLD((R(8)), 8));
    x1_ = XLD((R(2)+0x10ull), 8);
    x_MULSD(&x1_, XLD((R(8)+0x10ull), 8));
    x3_ = XLD((R(8)+0x20ull), 8);
    x_ADDSD(&x4_, x0_);
    x0_ = XLD((R(8)+0x18ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_MULSD(&x3_, XLD((R(2)+0x8ull), 8));
    x2_ = XLD((R(8)+0x38ull), 8);
    x_ADDSD(&x4_, x1_);
    x1_ = XLD((R(8)+0x28ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_MULSD(&x2_, XLD((R(2)+0x8ull), 8));
    x_ADDSD(&x3_, x0_);
    x0_ = XLD((R(8)+0x30ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    x_ADDSD(&x3_, x1_);
    x1_ = XLD((R(8)+0x40ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x2_, x0_);
    x_UNPCKLPD(&x4_, x3_);
    XST((R(1)), x4_, 16);
    x_ADDSD(&x2_, x1_);
    XST((R(1)+0x10ull), x2_, 8);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4cbe7d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbe7d0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(7) = R(8);
    R(10) = (uint32_t)(LD32((R(8))));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(3) = R(2);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x60ull), R(5));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(8)+0x8ull)));
    STS64((R(4)), R(5));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(5));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(11) = (uint32_t)((R(2)+R(10)));
    R(0) = LDS64((R(4)+0x58ull));
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    R(0) = LD64((R(3)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x50ull), R(5));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(9) = (uint32_t)((R(2)+R(8)));
    R(0) = LDS64((R(4)+0x58ull));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x14ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    R(0) = LD64((R(3)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(5));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x60ull));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x68ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(9));
    x0_ = XLDS((R(4)+0x10ull), 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    x1_ = XLDS((R(4)+0x20ull), 8);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x1_, 8);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4cbe970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbe970:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)), 16);
    R(0) = R(1);
    x2_ = XLD((R(2)+0x18ull), 16);
    x3_ = XLD((R(2)+0x30ull), 16);
    x4_ = XLD((R(2)+0x48ull), 16);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    R(11) = (R(11));
    x12_ = XLD((R(8)+0x10ull), 8);
    XSTS((R(4)+0x40ull), x13_, 16);
    x1_ = x12_;
    x13_ = XLD((R(8)+0x18ull), 8);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(8)), 8);
    XSTS((R(4)+0x20ull), x15_, 16);
    x0_ = x14_;
    x15_ = XLD((R(8)+0x8ull), 8);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x11_ = x15_;
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x6_ = x15_;
    x_MULSD(&x15_, XLD((R(2)+0x28ull), 8));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_MULSD(&x0_, x5_);
    x_MULSD(&x11_, x2_);
    x_MULSD(&x1_, x3_);
    x_UNPCKHPD(&x2_, x2_);
    x_ADDSD(&x11_, x0_);
    x_MULSD(&x6_, x2_);
    x0_ = x13_;
    x_UNPCKHPD(&x5_, x5_);
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x11_, x1_);
    x_UNPCKHPD(&x3_, x3_);
    x1_ = x12_;
    x_UNPCKHPD(&x4_, x4_);
    x_MULSD(&x12_, XLD((R(2)+0x40ull), 8));
    x_MULSD(&x1_, x3_);
    x_ADDSD(&x11_, x0_);
    x0_ = x14_;
    x_MULSD(&x14_, XLD((R(2)+0x10ull), 8));
    x_MULSD(&x0_, x5_);
    x_ADDSD(&x15_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSD(&x6_, x0_);
    x0_ = x13_;
    x_MULSD(&x13_, XLD((R(2)+0x58ull), 8));
    x_ADDSD(&x15_, x12_);
    x_MULSD(&x0_, x4_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSD(&x6_, x1_);
    x_ADDSD(&x15_, x13_);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSD(&x6_, x0_);
    x_UNPCKLPD(&x11_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)), x11_, 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x10ull), x15_, 8);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbeac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbeac0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x8ull), 8);
    x3_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x40ull), 16);
    x2_ = XLD((R(2)+0x60ull), 16);
    x5_ = XLD((R(2)+0x50ull), 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x3_;
    x6_ = XLD((R(2)+0x70ull), 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x10ull), 8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x18ull), 8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)), 8);
    x_MULSD(&x0_, x10_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x20ull), 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x12_ = x1_;
    x13_ = x2_;
    x15_ = x11_;
    x_MULSD(&x15_, x4_);
    x14_ = x3_;
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x3_, x10_);
    XST((R(0)+0x8ull), x15_, 8);
    { XMM t_ = {0}; t_.q[0] = x15_.q[0]; x15_ = t_; }
    x_ADDSD(&x15_, x0_);
    x0_ = x1_;
    x_MULSD(&x0_, x7_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x1_, x7_);
    x_ADDSD(&x15_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x8_);
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x2_, x8_);
    x_ADDSD(&x15_, x0_);
    x0_ = x11_;
    x_UNPCKHPD(&x0_, x0_);
    x_MULSD(&x0_, x4_);
    XST((R(0)+0x8ull), x15_, 8);
    x_ADDSD(&x0_, x3_);
    x_ADDSD(&x0_, x1_);
    x_ADDSD(&x0_, x2_);
    x2_ = XLD((R(2)+0x30ull), 16);
    x1_ = x2_;
    x_UNPCKHPD(&x2_, x2_);
    XSTS((R(4)), x0_, 16);
    x0_ = x9_;
    x_MULSD(&x0_, x10_);
    x_MULSD(&x2_, x4_);
    x_MULSD(&x1_, x4_);
    x_UNPCKHPD(&x9_, x9_);
    x_MULSD(&x9_, x10_);
    x_ADDSD(&x1_, x0_);
    x0_ = x5_;
    x_MULSD(&x0_, x7_);
    x_ADDSD(&x2_, x9_);
    x_UNPCKHPD(&x5_, x5_);
    x_MULSD(&x5_, x7_);
    x_ADDSD(&x1_, x0_);
    x0_ = x6_;
    x_MULSD(&x0_, x8_);
    x_ADDSD(&x2_, x5_);
    x_UNPCKHPD(&x6_, x6_);
    x_MULSD(&x6_, x8_);
    x_ADDSD(&x1_, x0_);
    x_ADDSD(&x2_, x6_);
    XST((R(0)+0x10ull), x1_, 8);
    x10_ = XLD((R(8)+0x28ull), 8);
    x9_ = XLD((R(8)+0x20ull), 8);
    x7_ = x10_;
    x_MULSD(&x7_, x11_);
    x0_ = x9_;
    XSTS((R(4)+0x10ull), x2_, 16);
    x4_ = XLD((R(8)+0x30ull), 8);
    x6_ = x10_;
    x8_ = XLD((R(8)+0x38ull), 8);
    x1_ = x4_;
    x15_ = XLD((R(2)+0x30ull), 16);
    x3_ = XLD((R(2)+0x10ull), 16);
    x2_ = XLD((R(2)+0x50ull), 16);
    x_MULSD(&x0_, x14_);
    x5_ = x10_;
    x_MULSD(&x1_, x12_);
    x_MULSD(&x5_, x15_);
    x_ADDSD(&x7_, x0_);
    x_UNPCKHPD(&x11_, x11_);
    x0_ = x8_;
    x_MULSD(&x6_, x11_);
    x_MULSD(&x0_, x13_);
    x_ADDSD(&x7_, x1_);
    x_UNPCKHPD(&x14_, x14_);
    x1_ = x4_;
    x_UNPCKHPD(&x12_, x12_);
    x_MULSD(&x1_, x12_);
    x_UNPCKHPD(&x13_, x13_);
    x_ADDSD(&x7_, x0_);
    x_UNPCKHPD(&x15_, x15_);
    x_MULSD(&x10_, x15_);
    x0_ = x9_;
    x_MULSD(&x0_, x14_);
    x_ADDSD(&x6_, x0_);
    x0_ = x8_;
    x_MULSD(&x0_, x13_);
    x_ADDSD(&x6_, x1_);
    x1_ = x4_;
    x_MULSD(&x1_, x2_);
    x_UNPCKHPD(&x2_, x2_);
    x_MULSD(&x4_, x2_);
    x_ADDSD(&x6_, x0_);
    x0_ = x9_;
    x_MULSD(&x0_, x3_);
    x_UNPCKHPD(&x3_, x3_);
    x_MULSD(&x9_, x3_);
    x_ADDSD(&x5_, x0_);
    x0_ = x8_;
    x_ADDSD(&x10_, x9_);
    x_ADDSD(&x5_, x1_);
    x1_ = XLD((R(2)+0x70ull), 16);
    x_ADDSD(&x10_, x4_);
    x_MULSD(&x0_, x1_);
    x_UNPCKHPD(&x1_, x1_);
    x_MULSD(&x8_, x1_);
    x_ADDSD(&x5_, x0_);
    x_ADDSD(&x10_, x8_);
    XST((R(0)+0x18ull), x10_, 8);
    x14_ = XLD((R(8)+0x48ull), 8);
    x2_ = XLD((R(2)+0x20ull), 16);
    x13_ = XLD((R(8)+0x40ull), 8);
    x4_ = x14_;
    x10_ = XLD((R(2)), 16);
    x11_ = XLD((R(8)+0x50ull), 8);
    x0_ = x13_;
    x8_ = XLD((R(2)+0x40ull), 16);
    x12_ = XLD((R(8)+0x58ull), 8);
    x1_ = x11_;
    x9_ = XLD((R(2)+0x60ull), 16);
    x_MULSD(&x0_, x10_);
    x3_ = x14_;
    x_MULSD(&x4_, x2_);
    x_MULSD(&x1_, x8_);
    x_UNPCKHPD(&x2_, x2_);
    x_ADDSD(&x4_, x0_);
    x_UNPCKHPD(&x10_, x10_);
    x0_ = x12_;
    x_MULSD(&x3_, x2_);
    x_MULSD(&x0_, x9_);
    x_ADDSD(&x4_, x1_);
    x_UNPCKHPD(&x8_, x8_);
    x1_ = x11_;
    x_MULSD(&x1_, x8_);
    x_ADDSD(&x4_, x0_);
    x0_ = x13_;
    x_MULSD(&x0_, x10_);
    x_ADDSD(&x3_, x0_);
    x8_ = XLD((R(2)+0x30ull), 16);
    R(11) = (R(4)+0xc8ull);
    x10_ = XLD((R(2)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    x_ADDSD(&x3_, x1_);
    x2_ = x14_;
    x_UNPCKHPD(&x9_, x9_);
    x_MULSD(&x2_, x8_);
    x0_ = x12_;
    x_MULSD(&x0_, x9_);
    x1_ = x11_;
    x9_ = XLD((R(2)+0x50ull), 16);
    x_UNPCKLPD(&x7_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSD(&x3_, x0_);
    x_MULSD(&x1_, x9_);
    x0_ = x13_;
    x_MULSD(&x0_, x10_);
    x_UNPCKHPD(&x8_, x8_);
    x_MULSD(&x14_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSD(&x2_, x0_);
    x0_ = x12_;
    x_UNPCKHPD(&x10_, x10_);
    x_MULSD(&x13_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ADDSD(&x2_, x1_);
    x_UNPCKHPD(&x9_, x9_);
    x1_ = XLD((R(2)+0x70ull), 16);
    x_ADDSD(&x14_, x13_);
    x_MULSD(&x11_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x_MULSD(&x0_, x1_);
    x_UNPCKHPD(&x1_, x1_);
    x_ADDSD(&x14_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_MULSD(&x12_, x1_);
    x_ADDSD(&x2_, x0_);
    x_UNPCKLPD(&x4_, x3_);
    x0_ = XLD((R(0)+0x8ull), 8);
    x_UNPCKLPD(&x0_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSD(&x14_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_UNPCKLPD(&x1_, x0_);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x7_, 16);
    x0_ = XLD((R(0)+0x18ull), 8);
    R(0) = R(1);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_UNPCKLPD(&x2_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKLPD(&x5_, x0_);
    XST((R(1)+0x30ull), x5_, 16);
    XST((R(1)+0x40ull), x4_, 16);
    XST((R(1)+0x50ull), x2_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbeec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbeec0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(14) = R(1);
    R(6) = (uint32_t)(LD32((R(8))));
    R(10) = R(2);
    R(3) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (uint32_t)(LD32((R(8)+0xcull)));
    R(11) = (uint32_t)(LD32((R(8)+0x10ull)));
    XSTS((R(5)+0xffffffffffffffafull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffafull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffff9full), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffff9full)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xfull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffcfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffbfull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(10)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(10)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffffull), x0_, 8);
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffefull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffdfull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(2) = (uint32_t)(LD32((R(8)+0x14ull)));
    XSTS((R(5)+0x2full), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    R(0) = LDS64((R(5)+0xfull));
    STS32((R(5)+0xffffffffffffff83ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(10)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(10)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x10ull), x0_, 8);
    x0_ = XLD((R(10)+0xcull), 8);
    XSTS((R(5)+0x1full), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x10ull), x0_, 8);
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x2full)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0x1full)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffff8bull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)));
    STS32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff93ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)LD32((R(10)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = R(14);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(10)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)+0x20ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    XST((R(14)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    XST((R(14)+0x10ull), x1_, 16);
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4cbf060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbf060:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0x10ull), 16);
    x3_ = XLD((R(2)), 16);
    x2_ = XLD((R(8)), 4);
    x5_ = x4_;
    x1_ = XLD((R(8)+0x4ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0xcull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x4_;
    x_SHUFPS(&x9_, x4_, 170);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_MULSS(&x9_, x1_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x4_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x12_ = x4_;
    x13_ = XLD((R(8)+0x10ull), 4);
    x15_ = x4_;
    x_SHUFPS(&x12_, x4_, 85);
    x14_ = x3_;
    x_SHUFPS(&x4_, x4_, 255);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x15_, x1_);
    x_MULSS(&x12_, x1_);
    x1_ = x7_;
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_MULSS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULSS(&x3_, x2_);
    x2_ = x14_;
    x_ADDSS(&x9_, x0_);
    x10_ = x2_;
    x8_ = x2_;
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x4_, x3_);
    x_SHUFPS(&x8_, x2_, 85);
    x0_ = x7_;
    x_MULSS(&x8_, x6_);
    x_MULSS(&x0_, x5_);
    XSTS((R(4)), x4_, 16);
    x4_ = x2_;
    x_SHUFPS(&x4_, x2_, 170);
    x_ADDSS(&x10_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = x5_;
    x_MULSS(&x2_, x6_);
    x_SHUFPS(&x0_, x5_, 85);
    x_MULSS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 170);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x4_, x6_);
    x6_ = XLD((R(8)+0x14ull), 4);
    x1_ = x7_;
    x_MULSS(&x7_, x5_);
    x3_ = x6_;
    x_MULSS(&x1_, x0_);
    x5_ = x6_;
    x0_ = x14_;
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x_ADDSS(&x5_, x0_);
    XSTS((R(4)+0x10ull), x2_, 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(11) = (R(11));
    x_SHUFPS(&x15_, x15_, 225);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    memcpy(&x15_, &x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x2_ = x6_;
    x_SHUFPS(&x10_, x10_, 225);
    R(0) = R(1);
    memcpy(&x10_, &x8_, 4);
    x_SHUFPS(&x1_, x11_, 85);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULSS(&x0_, x13_);
    x_SHUFPS(&x5_, x5_, 225);
    x_SHUFPS(&x15_, x15_, 198);
    memcpy(&x15_, &x9_, 4);
    x_SHUFPS(&x10_, x10_, 198);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    memcpy(&x10_, &x4_, 4);
    x_MULSS(&x3_, x1_);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 170);
    x_SHUFPS(&x15_, x15_, 39);
    x_ADDSS(&x3_, x0_);
    x_SHUFPS(&x10_, x10_, 39);
    x0_ = x11_;
    x_MULSS(&x1_, x13_);
    x_SHUFPS(&x0_, x11_, 170);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(4)), 16);
    memcpy(&x5_, &x3_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    memcpy(&x15_, &x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x2_, x1_);
    x_SHUFPS(&x11_, x11_, 255);
    memcpy(&x10_, &x0_, 4);
    x_MULSS(&x6_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    memcpy(&x5_, &x2_, 4);
    x_SHUFPS(&x14_, x14_, 255);
    x_MULSS(&x14_, x13_);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x5_, x5_, 39);
    x_ADDSS(&x6_, x14_);
    x_SHUFPS(&x15_, x15_, 57);
    x14_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)), x15_, 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    memcpy(&x5_, &x6_, 4);
    x_SHUFPS(&x10_, x10_, 57);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x10ull), x10_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SHUFPS(&x5_, x5_, 57);
    XST((R(1)+0x20ull), x5_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbf2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbf2e0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x8ull), R(1));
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
    R(11) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(9) = R(2);
    R(2) = (uint32_t)(LD32((R(2)+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(10) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(3) = (uint32_t)(LD32((R(8))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(7) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(5) = (uint32_t)(LD32((R(8)+0xcull)));
    R(12) = (uint32_t)(LD32((R(8)+0x18ull)));
    R(15) = (uint32_t)(LD32((R(8)+0x1cull)));
    R(14) = (uint32_t)(LD32((R(8)+0x20ull)));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    R(13) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(8) = (uint32_t)(LD32((R(8)+0x2cull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9))));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x10ull));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x128ull)));
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    STS32((R(4)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x10ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = LD64((R(9)+0x10ull));
    R(11) = (R(4)+0xe0ull);
    x0_ = XLDS((R(4)), 16);
    R(3) = LD64((R(11)+0x50ull));
    x1_ = XLDS((R(4)+0x10ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(9)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x18ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(9)+0x28ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x120ull));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(1));
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(0)+0x30ull), x1_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_4cbf640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbf640:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff40ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(10) = R(8);
    R(0) = (uint32_t)(LD32((R(8))));
    R(7) = R(2);
    R(13) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(14) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = (uint32_t)(LD32((R(10)+0x24ull)));
    R(9) = (uint32_t)(LD32((R(10)+0x28ull)));
    R(15) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(11) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(12) = (uint32_t)(LD32((R(8)+0x18ull)));
    R(3) = (uint32_t)(LD32((R(8)+0x1cull)));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)+0x60ull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x60ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    STS32((R(5)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    R(8) = (uint32_t)(LD32((R(8)+0x20ull)));
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    XSTS((R(5)+0x10ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    STS32((R(5)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x70ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0x40ull), x0_, 8);
    XSTS((R(5)+0x70ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0x30ull), x0_, 8);
    XSTS((R(5)+0x60ull), x0_, 8);
    x0_ = XLD((R(2)+0x18ull), 8);
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0x20ull), x0_, 8);
    XSTS((R(5)+0x50ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    XSTS((R(5)+0xa0ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(10)+0x2cull)));
    R(10) = (uint32_t)(LDS32((R(5)+0x108ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffff80ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x10ull), x0_, 8);
    XSTS((R(5)+0x90ull), x0_, 8);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(7)+0x18ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x80ull), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffff90ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x10ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)LD32((R(7)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffd0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LDS32((R(5)+0x110ull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffc0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffe0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xfffffffffffffff0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)LD32((R(7)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x40ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x60ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0x50ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(7)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x70ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x90ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0x80ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xa0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x20ull));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x10ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(7)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(7)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(0) = LDS64((R(4)));
    x1_ = XLDS((R(4)+0x40ull), 16);
    R(3) = LDS64((R(4)+0x218ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(2));
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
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
}

void F_4cbf980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4cbf980:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(3) = R(1);
    R(10) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(9) = R(2);
    R(11) = (uint32_t)(LD32((R(8))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(2) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffa0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = XLD((R(9)+0x18ull), 8);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffff90ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffb0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(9)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(9)+0x20ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+R(2)));
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4cbfa50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4cbfa50:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb0ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 8);
    R(9) = R(8);
    R(0) = (uint32_t)(LD32((R(8))));
    R(13) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(7) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(12) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (uint32_t)(LD32((R(8)+0xcull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(15) = (uint32_t)(LD32((R(9)+0x18ull)));
    R(9) = (uint32_t)(LD32((R(9)+0x1cull)));
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x14ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x68ull), x0_, 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x98ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)+0x58ull), x0_, 8);
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x78ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    R(0) = LDS64((R(5)+0xffffffffffffff88ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x78ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x98ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)), 8);
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x98ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    XSTS((R(4)), x0_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 8);
    XSTS((R(5)+0x8ull), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    XSTS((R(4)), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 8);
    x0_ = XLD((R(2)), 8);
    XSTS((R(4)+0x18ull), x0_, 8);
    XSTS((R(5)+0x28ull), x0_, 8);
    XSTS((R(4)), x0_, 8);
    x0_ = XLD((R(2)+0xcull), 8);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x18ull), x0_, 8);
    XSTS((R(4)+0x18ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(7) = (uint32_t)(LDS32((R(4)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    x0_ = XLDS((R(4)+0x28ull), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)(LDS32((R(4)+0x14ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x8ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(5)+0xfffffffffffffff8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x1a8ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x28ull)));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(5)+0x18ull)));
    x1_ = XLDS((R(4)+0x38ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x18ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(4)+0x48ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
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
}

void F_4cbfcc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_4cbfcc0:
    x0_ = XLD((R(2)), 8);
    R(0) = R(1);
    x_MULSD(&x0_, XLD((R(8)), 8));
    x1_ = XLD((R(2)+0x10ull), 8);
    x_MULSD(&x1_, XLD((R(8)+0x10ull), 8));
    x2_ = XLD((R(2)+0x8ull), 8);
    x_MULSD(&x2_, XLD((R(8)+0x8ull), 8));
    x3_ = XLD((R(8)+0x28ull), 8);
    x_MULSD(&x3_, XLD((R(2)+0x8ull), 8));
    x_ADDSD(&x2_, x0_);
    x0_ = XLD((R(2)+0x18ull), 8);
    x_MULSD(&x0_, XLD((R(8)+0x18ull), 8));
    x_ADDSD(&x2_, x1_);
    x1_ = XLD((R(8)+0x30ull), 8);
    x_MULSD(&x1_, XLD((R(2)+0x10ull), 8));
    x_ADDSD(&x2_, x0_);
    x0_ = XLD((R(8)+0x20ull), 8);
    x_MULSD(&x0_, XLD((R(2)), 8));
    XST((R(1)), x2_, 8);
    x_ADDSD(&x3_, x0_);
    x0_ = XLD((R(8)+0x38ull), 8);
    x_MULSD(&x0_, XLD((R(2)+0x18ull), 8));
    x_ADDSD(&x3_, x1_);
    x_ADDSD(&x3_, x0_);
    XST((R(1)+0x8ull), x3_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_4cbfd40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_4cbfd40:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = R(2);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(8)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(8)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(8)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(8)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(2));
    x0_ = XLDS((R(4)), 16);
    XST((R(11)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_4cbfdc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_4cbfdc0:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(9) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(1)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(2)+0xcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(1)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0x1cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_4cbfe20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4cbfe20:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0x4ull), 4);
    R(0) = R(1);
    x_MULSS(&x5_, XLD((R(8)+0x4ull), 4));
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x4_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x4_, XLD((R(8)+0x10ull), 4));
    x3_ = XLD((R(8)+0x1cull), 4);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(8)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x2_ = XLD((R(8)+0x28ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(8)+0x24ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_SHUFPS(&x5_, x5_, 225);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(8)+0x2cull), 4);
    memcpy(&x5_, &x4_, 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 198);
    memcpy(&x5_, &x3_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    x_ADDSS(&x2_, x1_);
    memcpy(&x5_, &x2_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XST((R(1)), x5_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4cbfef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_4cbfef0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0xcull), 8);
    x3_ = XLD((R(2)+0x18ull), 8);
    x1_ = x2_;
    x5_ = XLD((R(2)), 8);
    x4_ = XLD((R(2)+0x24ull), 8);
    x0_ = x5_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x1_, x6_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)), 4);
    x_MULSS(&x0_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x11_ = x3_;
    x_ADDSS(&x1_, x0_);
    x14_ = XLD((R(8)+0x14ull), 4);
    x15_ = XLD((R(8)+0x18ull), 4);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x10ull), x0_, 16);
    x0_ = x4_;
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = x2_;
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x108ull), x1_, 8);
    x1_ = x3_;
    x2_ = XLDS((R(4)+0x108ull), 8);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x108ull), x2_, 8);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_MULSS(&x2_, x6_);
    x6_ = x10_;
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    XST((R(0)+0x8ull), x2_, 4);
    x3_ = XLD((R(8)+0x10ull), 4);
    x2_ = XLD((R(8)+0x1cull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x6_, x0_);
    x12_ = XLD((R(8)+0x28ull), 4);
    x0_ = x5_;
    x13_ = XLD((R(8)+0x2cull), 4);
    x1_ = x11_;
    x11_ = XLD((R(8)+0x24ull), 4);
    x7_ = x10_;
    x5_ = XLD((R(2)+0x14ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x3_);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULSS(&x1_, x15_);
    x_SHUFPS(&x7_, x7_, 85);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x5_, x14_);
    x14_ = XLD((R(8)+0x20ull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = x4_;
    x4_ = XLD((R(2)+0xcull), 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x4_, x11_);
    x1_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x5_, x0_);
    x_SHUFPS(&x7_, x7_, 225);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x11_);
    x1_ = XLD((R(2)+0x18ull), 8);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(2)), 8);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x4_, x0_);
    memcpy(&x7_, &x5_, 4);
    x0_ = XLD((R(2)+0x24ull), 8);
    x_MULSS(&x0_, x13_);
    x_SHUFPS(&x7_, x7_, 198);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x1cull), 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x3_, x0_);
    memcpy(&x7_, &x4_, 4);
    x0_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x0_, x13_);
    x_SHUFPS(&x7_, x7_, 39);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x0_);
    memcpy(&x7_, &x3_, 4);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x0_, x13_);
    x_SHUFPS(&x7_, x7_, 57);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_SHUFPS(&x1_, x1_, 225);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x108ull), 8);
    memcpy(&x1_, &x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x1_, x1_, 39);
    memcpy(&x1_, &x6_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    XST((R(1)), x1_, 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0xf8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(1);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x10ull), x7_, 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x20ull), x2_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
