#define LIFTED 1
#include "rt.h"
void F_187a540(CPU* __restrict);
void F_187a560(CPU* __restrict);
void F_18ed3a0(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1a6c7a0(CPU* __restrict);
void F_1a6c820(CPU* __restrict);
void F_1a6c880(CPU* __restrict);
void F_1a6c8e0(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a6f390(CPU* __restrict);
void F_1a7c5e0(CPU* __restrict);
void F_1a7d4d0(CPU* __restrict);
void F_1a7e4b0(CPU* __restrict);
void F_1a80010(CPU* __restrict);
void F_1a80210(CPU* __restrict);
void F_1a80220(CPU* __restrict);
void F_1a80450(CPU* __restrict);
void F_1a808b0(CPU* __restrict);
void F_1a808f0(CPU* __restrict);
void F_1a80930(CPU* __restrict);
void F_1a80a70(CPU* __restrict);
void F_1a80b40(CPU* __restrict);
void F_1a81090(CPU* __restrict);
void F_1a813a0(CPU* __restrict);
void F_1a813f0(CPU* __restrict);
void F_1a81400(CPU* __restrict);
void F_1a81410(CPU* __restrict);
void F_1a814a0(CPU* __restrict);
void F_1a814d0(CPU* __restrict);
void F_1a81550(CPU* __restrict);
void F_1a81960(CPU* __restrict);
void F_1a81980(CPU* __restrict);
void F_1a81990(CPU* __restrict);
void F_1a819d0(CPU* __restrict);
void F_1a81a20(CPU* __restrict);
void F_1a81c60(CPU* __restrict);
void F_1a81db0(CPU* __restrict);
void F_1a81e50(CPU* __restrict);
void F_1a81fc0(CPU* __restrict);
void F_1a82370(CPU* __restrict);
void F_1a824f0(CPU* __restrict);
void F_1a82670(CPU* __restrict);
void F_1a82840(CPU* __restrict);
void F_1a828f0(CPU* __restrict);
void F_1a82980(CPU* __restrict);
void F_1a829b0(CPU* __restrict);
void F_1a82b50(CPU* __restrict);
void F_1a82c50(CPU* __restrict);
void F_1a82d50(CPU* __restrict);
void F_1a82ea0(CPU* __restrict);
void F_1a82ef0(CPU* __restrict);
void F_1a83180(CPU* __restrict);
void F_1a83d40(CPU* __restrict);
void F_1a84070(CPU* __restrict);
void F_1a84710(CPU* __restrict);
void F_1a847e0(CPU* __restrict);
void F_1a849a0(CPU* __restrict);
void F_1a84ac0(CPU* __restrict);
void F_1a85340(CPU* __restrict);
void F_1a85450(CPU* __restrict);
void F_1a855b0(CPU* __restrict);
void F_1a857a0(CPU* __restrict);
void F_1a85cf0(CPU* __restrict);
void F_1a86130(CPU* __restrict);
void F_1a864f0(CPU* __restrict);
void F_1a866f0(CPU* __restrict);
void F_1a874c0(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1a96c40(CPU* __restrict);
void F_1aa5530(CPU* __restrict);
void F_1aa5ce0(CPU* __restrict);
void F_1aa60c0(CPU* __restrict);
void F_1aa6c10(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1b3e730(CPU* __restrict);
void F_1b40ce0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1ce0270(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1a80010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1a80010:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x228ull));
    R(6) = R(1);
    R(0) = LDS64((R(4)+0x220ull));
    R(3) = R(9);
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    R(1) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a8004e; }
    goto L_1a8004c;
L_1a8004c:
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1a8004e;
L_1a8004e:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(3)+0x500ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a800d1; }
    goto L_1a8005f;
L_1a8005f:
    R(7) = (uint32_t)(LDS32((R(4)+0x208ull)));
    goto L_1a80070;
L_1a80070:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((R(9)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(3)+R(8)*8)));
    ST32((R(6)+R(2)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*8+0x4ull)));
    ST32((R(6)+R(2)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*8+0x8ull)));
    ST32((R(6)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*8+0x10ull)));
    ST32((R(6)+R(2)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*8+0x14ull)));
    ST32((R(6)+R(2)*8+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*8+0x18ull)));
    ST32((R(6)+R(2)*8+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*8+0x20ull)));
    ST64((R(6)+R(2)*8+0x20ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x500ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1a800c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1a80070; }
    goto L_1a800c9;
L_1a800c9:
    R(7) = LDS64((R(4)+0x228ull));
    goto L_1a800d1;
L_1a800d1:
    R(8) = (uint32_t)(0x80ull);
    R(1) = (R(4)+0x50ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1a800e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0xd0ull);
    R(8) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x1a800f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LDS32((R(4)+0x208ull)));
    R(1) = (R(0)+R(0)*4);
    R(11) = (R(6)+R(1)*8);
    { uint64_t a_ = LD32((R(3)+0x500ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a80178; }
    goto L_1a80113;
L_1a80113:
    R(7) = LDS64((R(4)+0x210ull));
    goto L_1a80120;
L_1a80120:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (R(0)+R(0)*4);
    R(9) = LD64((R(3)+R(10)*8+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a80160; }
    goto L_1a80132;
L_1a80132:
    R(2) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(9)+0x500ull)));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x500ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(4)+R(5)*4+0x50ull), (uint64_t)(uint32_t)R(2));
    ST64((R(4)+R(5)*8+0xd0ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST64((R(11)+R(10)*8+0x20ull), R(0));
    goto L_1a80160;
L_1a80160:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x500ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1a8016aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1a80120; }
    goto L_1a8016c;
L_1a8016c:
    R(7) = LDS64((R(4)+0x228ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(5));
    goto L_1a80178;
L_1a80178:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a801f0; }
    goto L_1a8017c;
L_1a8017c:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(6) = (R(4)+0x50ull);
    R(3) = LDS64((R(4)+0x200ull));
    R(5) = (R(4)+0xd0ull);
    STS64((R(4)+0x228ull), R(0));
    goto L_1a801a0;
L_1a801a0:
    R(0) = (uint32_t)(LDS32((R(4)+0x230ull)));
    R(1) = R(3);
    R(9) = LD64((R(5)));
    R(8) = LDS64((R(4)+0x210ull));
    R(2) = (uint32_t)(LD32((R(6))));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x220ull));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a801d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1a80010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(7))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    R(5) = (R(5)+0x8ull);
    { uint64_t a_ = LDS64((R(4)+0x228ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x228ull), r_);
    }
    R(6) = (R(6)+0x4ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1a801e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1a801a0; }
    goto L_1a801e8;
L_1a801e8:
    R(3) = LDS64((R(4)+0x218ull));
    goto L_1a801f0;
L_1a801f0:
    R(4) -= 8; STS64(R(4), 0x1a801f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1a80210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1a80210:
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_187a560(c); return;
}

void F_1a80220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a80220:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = R(2);
    R(5) = R(1);
    if (CC_NE(&F)) { goto L_1a8043c; }
    goto L_1a80240;
L_1a80240:
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = LD64((R(2)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = R(6);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a80400; }
    goto L_1a8026d;
L_1a8026d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a803cd; }
    goto L_1a80276;
L_1a80276:
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(11) = (uint32_t)((R(6)+0x2ull));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    R(0) = LD64((R(1)+0x20ull));
    x5_ = x6_;
    x7_ = XLDS(0x1f6ea10ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x88ull), R(0));
    x4_ = x6_;
    R(5) = LDS64((R(4)+0x88ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a802b4;
L_1a802b4:
    R(0) = (uint32_t)((R(11)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (R(0)+R(0)*4);
    x1_ = XLD((R(5)+R(9)*8+0x20ull), 4);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(2) = (R(0)+R(0)*4);
    x2_ = XLD((R(5)+R(2)*8+0x20ull), 4);
    R(8) = (R(11)+R(11)*4);
    x0_ = XLD((R(5)+R(8)*8+0x20ull), 4);
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffeull));
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (R(0)+R(0)*4);
    x3_ = XLD((R(5)+R(0)*8+0x20ull), 4);
    R(0) = (uint32_t)((R(11)+0x5ull));
    x_PUNPCKLDQ(&x3_, x0_);
    R(9) = (R(0)+R(0)*4);
    x_PUNPCKLDQ(&x3_, x2_);
    R(0) = (uint32_t)((R(11)+0x4ull));
    R(8) = (R(0)+R(0)*4);
    x_PAND(&x3_, x7_);
    R(0) = (uint32_t)((R(11)+0x3ull));
    x_PCMPEQD(&x3_, x6_);
    R(2) = (R(0)+R(0)*4);
    x1_ = x3_;
    x2_ = XLD((R(5)+R(2)*8+0x20ull), 4);
    x_PAND(&x3_, x5_);
    R(0) = (uint32_t)((R(11)+0x2ull));
    x0_ = x7_;
    R(0) = (R(0)+R(0)*4);
    x_PADDD(&x0_, x5_);
    R(11) = (uint32_t)((R(11)+0x8ull));
    x_PANDN(&x1_, x0_);
    x0_ = XLD((R(5)+R(8)*8+0x20ull), 4);
    x5_ = x1_;
    x1_ = XLD((R(5)+R(9)*8+0x20ull), 4);
    x_POR(&x5_, x3_);
    x3_ = XLD((R(5)+R(0)*8+0x20ull), 4);
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x7_;
    x_PUNPCKLDQ(&x2_, x1_);
    x_PADDD(&x0_, x4_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_PAND(&x3_, x7_);
    x_PCMPEQD(&x3_, x6_);
    x1_ = x3_;
    x_PAND(&x3_, x4_);
    x_PANDN(&x1_, x0_);
    x4_ = x1_;
    x_POR(&x4_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a8038full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a802b4; }
    goto L_1a80395;
L_1a80395:
    R(5) = LDS64((R(4)+0x70ull));
    x_PADDD(&x4_, x5_);
    R(11) = LDS64((R(4)+0x78ull));
    x0_ = x4_;
    x7_ = XLDS((R(4)+0x20ull), 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x4_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x4_, x0_);
    R(2) = (uint32_t)((uint32_t)x4_.q[0]);
    goto L_1a803cd;
L_1a803cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a80400; }
    goto L_1a803d2;
L_1a803d2:
    R(8) = LD64((R(5)+0x20ull));
    goto L_1a803e0;
L_1a803e0:
    R(0) = (uint32_t)((R(10)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(0)*4);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*8+0x20ull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a803feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a803e0; }
    goto L_1a80400;
L_1a80400:
    ST32((R(11)+0xcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8042d; }
    goto L_1a80408;
L_1a80408:
    goto L_1a80410;
L_1a80410:
    R(0) = (uint32_t)((R(3)+R(6)));
    R(1) = R(5);
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (R(0)+R(2)*8);
    R(4) -= 8; STS64(R(4), 0x1a80427ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1a80220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a8042bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a80410; }
    goto L_1a8042d;
L_1a8042d:
    R(6) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x48ull));
    goto L_1a8043c;
L_1a8043c:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a80450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a80450:
    STS64((R(4)+0x8ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(8)+0x20ull));
    R(11) = R(2);
    R(5) = R(1);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    STS64((R(4)+0x1e0ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8069a; }
    goto L_1a80499;
L_1a80499:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (R(2)+0x404ull);
    R(8) = (R(2)+0x208ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1a804c0;
L_1a804c0:
    R(1) = (R(10)+R(10)*4);
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    R(7) = (R(7)+0x10ull);
    R(8) = (R(8)+0x40ull);
    x0_ = XLD((R(0)+R(2)*8), 4);
    x1_ = XLD((R(0)+R(2)*8+0x4ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x8ull), 4);
    XST((R(8)+0xfffffffffffffdb8ull), x0_, 4);
    XST((R(8)+0xfffffffffffffdbcull), x1_, 4);
    XST((R(8)+0xfffffffffffffdc0ull), x2_, 4);
    ST32((R(8)+0xfffffffffffffdc4ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(0)+R(2)*8+0x10ull), 4);
    x1_ = XLD((R(0)+R(2)*8+0x14ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x18ull), 4);
    XST((R(8)+0xffffffffffffffb8ull), x0_, 4);
    XST((R(8)+0xffffffffffffffbcull), x1_, 4);
    XST((R(8)+0xffffffffffffffc0ull), x2_, 4);
    ST32((R(8)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(0)+R(2)*8+0x20ull)));
    ST32((R(7)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    x0_ = XLD((R(0)+R(1)*8), 4);
    x1_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x2_ = XLD((R(0)+R(1)*8+0x8ull), 4);
    XST((R(8)+0xfffffffffffffdc8ull), x0_, 4);
    XST((R(8)+0xfffffffffffffdccull), x1_, 4);
    XST((R(8)+0xfffffffffffffdd0ull), x2_, 4);
    ST32((R(8)+0xfffffffffffffdd4ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(0)+R(1)*8+0x10ull), 4);
    x1_ = XLD((R(0)+R(1)*8+0x14ull), 4);
    x2_ = XLD((R(0)+R(1)*8+0x18ull), 4);
    XST((R(8)+0xffffffffffffffc8ull), x0_, 4);
    XST((R(8)+0xffffffffffffffccull), x1_, 4);
    XST((R(8)+0xffffffffffffffd0ull), x2_, 4);
    ST32((R(8)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(0)+R(1)*8+0x20ull)));
    ST32((R(7)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    x0_ = XLD((R(0)+R(2)*8), 4);
    x1_ = XLD((R(0)+R(2)*8+0x4ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x8ull), 4);
    XST((R(8)+0xfffffffffffffdd8ull), x0_, 4);
    XST((R(8)+0xfffffffffffffddcull), x1_, 4);
    XST((R(8)+0xfffffffffffffde0ull), x2_, 4);
    ST32((R(8)+0xfffffffffffffde4ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(0)+R(2)*8+0x10ull), 4);
    x1_ = XLD((R(0)+R(2)*8+0x14ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x18ull), 4);
    XST((R(8)+0xffffffffffffffd8ull), x0_, 4);
    XST((R(8)+0xffffffffffffffdcull), x1_, 4);
    XST((R(8)+0xffffffffffffffe0ull), x2_, 4);
    ST32((R(8)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(0)+R(2)*8+0x20ull)));
    ST32((R(7)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x2ull));
    R(10) = (uint32_t)((R(10)+0x4ull));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    x0_ = XLD((R(0)+R(2)*8), 4);
    x1_ = XLD((R(0)+R(2)*8+0x4ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x8ull), 4);
    XST((R(8)+0xfffffffffffffde8ull), x0_, 4);
    XST((R(8)+0xfffffffffffffdecull), x1_, 4);
    XST((R(8)+0xfffffffffffffdf0ull), x2_, 4);
    ST32((R(8)+0xfffffffffffffdf4ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(0)+R(2)*8+0x10ull), 4);
    x1_ = XLD((R(0)+R(2)*8+0x14ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x18ull), 4);
    XST((R(8)+0xffffffffffffffe8ull), x0_, 4);
    XST((R(8)+0xffffffffffffffecull), x1_, 4);
    XST((R(8)+0xfffffffffffffff0ull), x2_, 4);
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(0)+R(2)*8+0x20ull)));
    ST32((R(7)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a80684ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a804c0; }
    goto L_1a8068a;
L_1a8068a:
    R(1) = LDS64((R(4)+0x1e0ull));
    R(11) = LDS64((R(4)+0x1d8ull));
    goto L_1a8069a;
L_1a8069a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8074a; }
    goto L_1a806a3;
L_1a806a3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(11)+0x208ull);
    R(10) = (R(0)+0x100ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = (R(11)+R(10)*4);
    goto L_1a806bf;
L_1a806bf:
    R(0) = (uint32_t)((R(9)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(4)+0x1e0ull));
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    R(10) = (R(10)+0x4ull);
    R(8) = (R(8)+0x10ull);
    x0_ = XLD((R(0)+R(2)*8), 4);
    x1_ = XLD((R(0)+R(2)*8+0x4ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x8ull), 4);
    XST((R(8)+0xfffffffffffffde8ull), x0_, 4);
    XST((R(8)+0xfffffffffffffdecull), x1_, 4);
    XST((R(8)+0xfffffffffffffdf0ull), x2_, 4);
    ST32((R(8)+0xfffffffffffffdf4ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(0)+R(2)*8+0x10ull), 4);
    x1_ = XLD((R(0)+R(2)*8+0x14ull), 4);
    x2_ = XLD((R(0)+R(2)*8+0x18ull), 4);
    XST((R(8)+0xffffffffffffffe8ull), x0_, 4);
    XST((R(8)+0xffffffffffffffecull), x1_, 4);
    XST((R(8)+0xfffffffffffffff0ull), x2_, 4);
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(0)+R(2)*8+0x20ull)));
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a80744ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a806bf; }
    goto L_1a8074a;
L_1a8074a:
    R(8) = (uint32_t)(0x80ull);
    ST32((R(11)+0x480ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x30ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a80766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0xb0ull);
    R(8) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x1a8077bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a80813; }
    goto L_1a80786;
L_1a80786:
    R(11) = (uint32_t)(LDS32((R(4)+0x1e8ull)));
    R(8) = LDS64((R(4)+0x1d8ull));
    R(3) = LDS64((R(4)+0x1f0ull));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = R(8), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1a807b0;
L_1a807b0:
    R(0) = LDS64((R(4)+0x1e0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    { uint64_t a_ = LD8((R(0)+R(2)*8+0x20ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(9) = (R(0)+R(2)*8);
    if (CC_NE(&F)) { goto L_1a80805; }
    goto L_1a807ce;
L_1a807ce:
    R(1) = (uint32_t)(LD32((R(3))));
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8))), b_ = 0x7ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)), r_);
    }
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x800ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(1));
    ST64((R(4)+R(0)*8+0xb0ull), R(9));
    goto L_1a80805;
L_1a80805:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a8080full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a807b0; }
    goto L_1a80811;
L_1a80811:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a80813;
L_1a80813:
    R(9) = LDS64((R(4)+0x1f8ull));
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8089b; }
    goto L_1a80822;
L_1a80822:
    R(8) = (R(4)+0x30ull);
    STS64((R(4)+0x1d8ull), R(8));
    R(5) = (R(4)+0xb0ull);
    goto L_1a80840;
L_1a80840:
    R(1) = (uint32_t)(LDS32((R(4)+0x1e8ull)));
    R(0) = LDS64((R(4)+0x1f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x490ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(9));
    R(1) = R(6);
    R(9) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = LD64((R(5)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a80875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a80450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = LDS64((R(4)+0x1d8ull));
    R(5) = (R(5)+0x8ull);
    R(9) = LDS64((R(4)+0x1f8ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS64((R(4)+0x1d8ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1a80899ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1a80840; }
    goto L_1a8089b;
L_1a8089b:
    R(3) = LDS64((R(4)+0x1d0ull));
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a808b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1a808b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(2);
    { uint64_t a_ = R(1), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a808ccull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1a96c40(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(3);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_1a80930(c); return;
}

void F_1a808f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1a808f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(2);
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a8090cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1b3e730(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(3);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_1a80930(c); return;
}

void F_1a80930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a80930:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(6) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_1a8096e; }
    goto L_1a80947;
L_1a80947:
    R(0) = LD64((R(2)));
    R(1) = R(6);
    R(2) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a80955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(1) = R(6);
    R(9) = LD64((R(6)));
    R(2) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a8096eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a8096e;
L_1a8096e:
    { uint64_t a_ = LD64((R(7)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a809b5; }
    goto L_1a80975;
L_1a80975:
    R(0) = LD64((R(6)));
    R(2) = (uint32_t)(0x10ull);
    STS64((R(4)+0x30ull), R(3));
    R(1) = R(6);
    R(3) = (uint32_t)(LD8((R(7)+0x5cull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a8098cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = LD64((R(7)+0x30ull));
    R(1) = (uint32_t)(0x6ull);
    R(8) = (uint32_t)(0xcull);
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    R(1) = R(6);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(7)+0x24ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a809b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = LDS64((R(4)+0x30ull));
    goto L_1a809b5;
L_1a809b5:
    { uint64_t a_ = LD64((R(7)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a809db; }
    goto L_1a809bc;
L_1a809bc:
    R(0) = LD64((R(6)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a809caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(2) = LD64((R(7)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a809dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a809db;
L_1a809db:
    { uint64_t a_ = LD64((R(7)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a80a04; }
    goto L_1a809e2;
L_1a809e2:
    R(0) = LD64((R(6)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a809f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(1) = R(6);
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = LD64((R(7)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a80a04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a80a04;
L_1a80a04:
    { uint64_t a_ = LD64((R(7)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a80a2e; }
    goto L_1a80a0b;
L_1a80a0b:
    R(0) = LD64((R(6)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a80a19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(1) = R(6);
    R(0) = LD64((R(6)));
    R(2) = LD64((R(7)+0x68ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a80a2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a80a2e;
L_1a80a2e:
    { uint64_t a_ = LD64((R(7)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a80a5c; }
    goto L_1a80a35;
L_1a80a35:
    R(0) = LD64((R(6)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a80a43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(1) = R(6);
    R(9) = LD64((R(6)));
    R(2) = LD64((R(7)+0x70ull));
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a80a5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a80a5c;
L_1a80a5c:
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

void F_1a80a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a80a70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x60ull));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a80af6; }
    goto L_1a80aa2;
L_1a80aa2:
    R(1) = LD64((R(6)+0x18ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(6) = (R(1)+0x30ull);
    if (CC_E(&F)) {
    R(6) = R(10);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a80adb; }
    goto L_1a80ac1;
L_1a80ac1:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a80ad1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1a80a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a80ae4;
L_1a80adb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(5)+R(0)*8), R(1));
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    goto L_1a80ae4;
L_1a80ae4:
    { uint64_t a_ = LD64((R(6)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a80b2c; }
    goto L_1a80aeb;
L_1a80aeb:
    R(2) = (uint32_t)((R(3)+0x1ull));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1a80af4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1a80aa2; }
    goto L_1a80af6;
L_1a80af6:
    R(8) = LD64((R(6)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(8)+0x30ull);
    ST64((R(5)+R(0)*8), R(8));
    if (CC_E(&F)) {
    R(1) = R(10);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(5)+R(0)*8), R(1));
    { uint64_t a_ = LD32((R(7))), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    goto L_1a80b17;
L_1a80b17:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a80b2c:
    R(0) = (uint32_t)((R(3)+0x1ull));
    ST64((R(5)+R(0)*8), R(6));
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1a80b36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1a80b17;
}

void F_1a80b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a80b40:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(8) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    ST32((R(5)+0x110ull), c->mxcsr);
    R(3) = (uint32_t)(LD32((R(5)+0x110ull)));
    ST32((R(5)+0x110ull), 0x9fc0ull);
    c->mxcsr = (uint32_t)LD32((R(5)+0x110ull));
    x9_ = XLD((R(9)+0xcull), 4);
    x5_ = XLD((R(2)+0x10ull), 4);
    x3_ = x9_;
    x4_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x4_, XLD((R(9)+0x14ull), 4));
    x_SUBSS(&x5_, XLD((R(9)+0x10ull), 4));
    x0_ = XLDS(0x1f70010ull, 4);
    x10_ = XLD((R(2)+0x18ull), 4);
    R(2) = (R(5)+0x58ull);
    x_SUBSS(&x10_, XLD((R(9)+0x18ull), 4));
    x7_ = XLD((R(9)+0x8ull), 4);
    x6_ = XLD((R(9)+0x4ull), 4);
    x_XORPS(&x7_, x0_);
    x8_ = XLD((R(9)), 4);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x8_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x1_ = x10_;
    x_MULSS(&x1_, x7_);
    x2_ = x5_;
    x_MULSS(&x2_, x8_);
    x11_ = x5_;
    x_MULSS(&x11_, x7_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x12_ = x4_;
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff88ull), x8_, 4);
    x0_ = x5_;
    XST((R(5)+0xffffffffffffff8cull), x6_, 4);
    x_MULSS(&x0_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff94ull), x9_, 4);
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x1_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x12_, x0_);
    x0_ = x10_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x12_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x3_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x11_, x0_);
    x_SUBSS(&x10_, x4_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x10_, x2_);
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x1a80cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(7))));
    R(14) = LD64((R(5)+0x148ull));
    XSTS((R(4)+0x78ull), x10_, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    R(0) = (uint32_t)((R(2)+0x1ull));
    XSTS((R(4)+0x74ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x7_ = x0_;
    XSTS((R(4)+0x48ull), x0_, 4);
    x8_ = x0_;
    XSTS((R(4)+0x4cull), x0_, 4);
    x9_ = x0_;
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x2_, 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x7cull), x11_, 4);
    XST((R(5)+0xffffffffffffff80ull), x12_, 4);
    STS32((R(4)+0x40ull), 0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a80dfa; }
    goto L_1a80d6c;
L_1a80d6c:
    R(8) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x15d1060ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1a80d82ull: goto L_1a80d82;
    case 0x1a80daaull: goto L_1a80daa;
    case 0x1a80dcbull: goto L_1a80dcb;
    case 0x1a80df6ull: goto L_1a80df6;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1a80d82:
    x7_ = XLD((R(7)+0x4ull), 4);
    x9_ = x7_;
    x8_ = x7_;
    x_ADDSS(&x7_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x4cull), x9_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    goto L_1a80dfa;
L_1a80daa:
    x7_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    x9_ = x7_;
    XSTS((R(4)+0x48ull), x7_, 4);
    x8_ = x7_;
    XSTS((R(4)+0x4cull), x7_, 4);
    goto L_1a80dfa;
L_1a80dcb:
    x7_ = XLD((R(7)+0x4ull), 4);
    x8_ = XLD((R(7)+0x8ull), 4);
    x9_ = XLD((R(7)+0xcull), 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x4cull), x9_, 4);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1a80dfa;
L_1a80df6:
    ST8((R(14)), 0x0ull);
    goto L_1a80dfa;
L_1a80dfa:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1a80e66; }
    goto L_1a80dff;
L_1a80dff:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1a80e66; }
    goto L_1a80e04;
L_1a80e04:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1a80e66; }
    goto L_1a80e09;
L_1a80e09:
    x5_ = x9_;
    x4_ = x8_;
    x3_ = x7_;
    x_ADDSS(&x5_, x12_);
    x2_ = x12_;
    x_ADDSS(&x4_, x11_);
    x1_ = x11_;
    x_ADDSS(&x3_, x10_);
    x0_ = x10_;
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x1_, x8_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBSS(&x0_, x7_);
    XSTS((R(4)+0x64ull), x5_, 4);
    XSTS((R(4)+0x60ull), x4_, 4);
    XSTS((R(4)+0x5cull), x3_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    goto L_1a80ed1;
L_1a80e66:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(8) = (R(4)+0x44ull);
    R(2) = (R(4)+0x68ull);
    R(1) = (R(5)+0x68ull);
    R(4) -= 8; STS64(R(4), 0x1a80e7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a81e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x11_ = XLDS((R(4)+0x7cull), 4);
    x10_ = XLDS((R(4)+0x78ull), 4);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    goto L_1a80ed1;
L_1a80ed1:
    x2_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x50ull);
    x5_ = XLDS((R(4)+0x68ull), 16);
    R(0) = LD64((R(15)+0x8ull));
    R(1) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    x0_ = x2_;
    R(0) = LD64((R(5)+0x130ull));
    x1_ = x2_;
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    x6_ = x5_;
    x_DIVSS(&x0_, XLD((R(15)+0x10ull), 4));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    x_ADDPS(&x6_, x5_);
    x4_ = x5_;
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(15)+0x14ull), 4));
    x_SHUFPS(&x4_, x5_, 255);
    x3_ = x6_;
    x_ANDPS(&x5_, XLDS(0x1d3b180ull, 16));
    x_MULPS(&x4_, x6_);
    XST((R(5)+0xffffffffffffff98ull), x1_, 4);
    x1_ = x6_;
    x_DIVSS(&x2_, XLD((R(15)+0x18ull), 4));
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x138ull)));
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x140ull)));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    ST8((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x1d3b368ull;
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = (R(5)+0xffffffffffffff98ull);
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    ST8((R(5)+0x30ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x4_, XLDS(0x1d3b170ull, 16));
    x_SHUFPS(&x3_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x3_, x5_);
    x_SUBPS(&x2_, x4_);
    x_SHUFPS(&x6_, x6_, 170);
    x0_ = x4_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    x_ANDPS(&x2_, XLDS(0x1d3b180ull, 16));
    x_SHUFPS(&x0_, x2_, 219);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x18ull), x11_, 4);
    x0_ = x4_;
    XST((R(5)+0x1cull), x12_, 4);
    x_SHUFPS(&x0_, x2_, 227);
    x_SHUFPS(&x4_, x2_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x4_, x4_, 201);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x6_, x4_);
    XST((R(5)+0x20ull), x7_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XST((R(5)+0x24ull), x8_, 4);
    XST((R(5)+0xfffffffffffffffcull), x1_, 16);
    XST((R(5)+0x8ull), x6_, 16);
    XST((R(5)+0x14ull), x10_, 4);
    XST((R(5)+0x28ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1a81005ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffe0ull)));
    R(11) = (R(4)+0x1f0ull);
    R(6) = LD64((R(11)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    ST32((R(5)+0x138ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(5)+0x138ull));
    R(3) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a81090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a81090:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(8)+0x28ull));
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(9) = R(8);
    R(8) = (uint32_t)(LD32((R(1))));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(0) = LD64((R(5)+0x67ull));
    ST64((R(5)+0xffffffffffffffa7ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x6full)));
    ST32((R(5)+0x47ull), c->mxcsr);
    R(3) = (uint32_t)(LD32((R(5)+0x47ull)));
    ST32((R(5)+0xffffffffffffffb3ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x77ull)));
    ST32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x47ull), 0x9fc0ull);
    ST32((R(5)+0xffffffffffffffafull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(0));
    ST8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(0));
    c->mxcsr = (uint32_t)LD32((R(5)+0x47ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a812ff; }
    goto L_1a810fb;
L_1a810fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a811fd; }
    goto L_1a81105;
L_1a81105:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8135a; }
    goto L_1a8110f;
L_1a8110f:
    x6_ = XLD((R(2)), 16);
    R(10) = (uint32_t)(LD16((R(11)+0x8ull)));
    R(0) = 0x4b0000ull;
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x5_ = x6_;
    x7_ = x6_;
    x_ADDPS(&x5_, x6_);
    x_SHUFPS(&x7_, x6_, 255);
    x_ANDPS(&x6_, XLDS(0x1d3b180ull, 16));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = x6_;
    R(8) = R(7);
    x_MULPS(&x7_, x5_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_MULPS(&x0_, x1_);
    x1_ = x5_;
    x_ADDPS(&x7_, XLDS(0x1d3b170ull, 16));
    x_SHUFPS(&x1_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x_SUBPS(&x3_, x7_);
    x4_ = x7_;
    x2_ = x7_;
    x_ANDPS(&x3_, XLDS(0x1d3b180ull, 16));
    x_SHUFPS(&x2_, x3_, 227);
    x_SHUFPS(&x7_, x3_, 199);
    x_SHUFPS(&x4_, x3_, 219);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x2_, x2_, 210);
    x0_ = x6_;
    x_SHUFPS(&x7_, x7_, 201);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(2)+0x14ull), 4);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffefull), x1_, 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffc7ull), x4_, 16);
    x_ADDPS(&x7_, x6_);
    XST((R(5)+0xfffffffffffffffbull), x1_, 4);
    XST((R(5)+0xffffffffffffffd3ull), x2_, 16);
    XST((R(5)+0xffffffffffffffdfull), x7_, 16);
    XST((R(5)+0xffffffffffffffebull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = R(11);
    XST((R(5)+0xfffffffffffffff3ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(5)+0xffffffffffffffc7ull);
    XST((R(5)+0xffffffffffffffffull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8+0x188b138ull)); R(4) -= 8; STS64(R(4), 0x1a811f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a8135a;
L_1a811fd:
    x3_ = XLD((R(2)+0xcull), 4);
    R(0) = 0x4b0000ull;
    x4_ = XLD((R(2)), 4);
    x8_ = x3_;
    x_MULSS(&x8_, XLDS(0x1f6dca8ull, 4));
    x5_ = x4_;
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (uint32_t)(LD16((R(11)+0x8ull)));
    x_MULSS(&x5_, XLDS(0x1f6dca8ull, 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = R(7);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x7_ = x5_;
    x6_ = x5_;
    x_MULSS(&x7_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x8_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x8_, XLDS(0x1f6db88ull, 4));
    x3_ = XLD((R(2)+0x18ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x3_, x7_);
    x2_ = x7_;
    x_ADDSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x8_, x0_);
    x1_ = x6_;
    x_ADDSS(&x1_, XLD((R(2)+0x14ull), 4));
    XST((R(5)+0xffffffffffffff9bull), x3_, 4);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff8full), x2_, 4);
    x_ADDSS(&x0_, XLD((R(2)+0x10ull), 4));
    XST((R(5)+0xffffffffffffff8bull), x1_, 4);
    x1_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x1_, x6_);
    XST((R(5)+0xffffffffffffff87ull), x0_, 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    R(2) = R(11);
    x_SUBSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffff97ull), x1_, 4);
    XST((R(5)+0xffffffffffffff93ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(5)+0xffffffffffffff87ull);
    XST((R(5)+0xffffffffffffff9full), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8+0x188b148ull)); R(4) -= 8; STS64(R(4), 0x1a812fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a8135a;
L_1a812ff:
    x2_ = XLD((R(1)+0x4ull), 4);
    R(0) = 0x4b0000ull;
    x0_ = XLD((R(2)+0x10ull), 4);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    x1_ = XLD((R(2)+0x14ull), 4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (uint32_t)(LD16((R(11)+0x8ull)));
    R(8) = R(7);
    XSTS((R(4)+0x40ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = R(11);
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XST((R(5)+0xffffffffffffff83ull), x2_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8+0x188b128ull)); R(4) -= 8; STS64(R(4), 0x1a8135aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1a8135a;
L_1a8135a:
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffbfull)));
    R(11) = (R(4)+0x100ull);
    R(1) = LD64((R(5)+0x7full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(7) = LD64((R(11)+0x20ull));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffafull)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(5)+0x6full));
    R(3) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a813a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a813a0:
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a813e4; }
    goto L_1a813a7;
L_1a813a7:
    R(10) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(8)+R(0)*4+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+R(0)*4+0x1cull), r_);
    }
    R(9) = LD64((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a813e4; }
    goto L_1a813bd;
L_1a813bd:
    goto L_1a813c0;
L_1a813c0:
    R(0) = (uint32_t)(LD32((R(9))));
    R(9) = (R(9)+0x4ull);
    R(2) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(1) = LD64((R(8)+0x8ull));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(9)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x14ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x14ull), r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1a813e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1a813c0; }
    goto L_1a813e4;
L_1a813e4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a813f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a813f0:
    R(0) = 0x1d2b258ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a81400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a81400:
    R(0) = 0x1d2b240ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a81410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a81410:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x44ull), 4);
    R(0) = R(2);
    x1_ = XLD((R(1)+0x48ull), 4);
    x0_ = XLD((R(1)+0x4cull), 4);
    x5_ = XLD((R(1)+0x3cull), 4);
    x4_ = x0_;
    x3_ = XLD((R(1)+0x40ull), 4);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_ADDSS(&x4_, x3_);
    XSTS((R(4)+0x10ull), x7_, 16);
    x_SUBSS(&x3_, x0_);
    x7_ = XLD((R(1)+0x38ull), 4);
    x6_ = x1_;
    XSTS((R(4)), x8_, 16);
    x_ADDSS(&x6_, x5_);
    x8_ = x2_;
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x8_, x7_);
    XST((R(2)+0x8ull), x3_, 4);
    x_SUBSS(&x7_, x2_);
    XST((R(2)+0x4ull), x5_, 4);
    XST((R(2)), x7_, 4);
    x7_ = XLDS((R(4)+0x10ull), 16);
    XST((R(2)+0xcull), x8_, 4);
    x8_ = XLDS((R(4)), 16);
    XST((R(2)+0x10ull), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    XST((R(2)+0x14ull), x4_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a814a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a814a0:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = R(2);
    STS64((R(4)+0x8ull), R(1));
    XSTS((R(4)+0x8ull), x0_, 4);
    x1_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a814d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a814d0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6db88ull, 4);
    R(10) = R(9);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = x2_;
    R(9) = LDS64((R(4)+0x90ull));
    x1_ = x2_;
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x58ull), R(1));
    x_DIVSS(&x0_, XLD((R(1)+0x10ull), 4));
    STS8((R(4)+0x38ull), 0x1ull);
    STS8((R(4)+0x30ull), 0x1ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(8));
    R(8) = R(10);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x44ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(1)+0x14ull), 4));
    XSTS((R(4)+0x40ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(1)+0x18ull), 4));
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x48ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a81545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a81550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a81550:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x158ull));
    R(15) = R(9);
    R(6) = LD64((R(1)+0x28ull));
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a815f3; }
    goto L_1a815c2;
L_1a815c2:
    { uint64_t a_ = LD64((R(6)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a815f3; }
    goto L_1a815c9;
L_1a815c9:
    R(4) -= 8; STS64(R(4), 0x1a815ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0x6full);
    R(8) = 0x1d3b3e0ull;
    R(1) = R(0);
    R(0) = 0x1d3b380ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((R(9)+0xffffffffffffff99ull));
    R(4) -= 8; STS64(R(4), 0x1a815f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a815f3;
L_1a815f3:
    R(8) = (R(3)+0x4ull);
    R(2) = R(5);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a81604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x8ull), 4);
    R(1) = (R(14)+R(14)*2);
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(6)+0x30ull));
    x_MULSS(&x1_, XLD((R(3)+0xcull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = LD8((R(6)+0x5cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8163e; }
    goto L_1a8162b;
L_1a8162b:
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(9) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1a8164c;
L_1a8163e:
    R(11) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(8) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    R(9) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_1a8164c;
L_1a8164c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8165a; }
    goto L_1a81651;
L_1a81651:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a8165a;
L_1a8165a:
    R(2) = LD64((R(6)+0x28ull));
    x15_ = XLDS((R(4)+0x3cull), 4);
    x14_ = XLDS((R(4)+0x40ull), 4);
    x4_ = x15_;
    x13_ = XLDS((R(4)+0x44ull), 4);
    x3_ = x14_;
    x9_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x13_;
    x8_ = XLDS((R(4)+0x4cull), 4);
    x7_ = XLDS((R(4)+0x50ull), 4);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x6_ = XLDS((R(4)+0x38ull), 4);
    x12_ = XLDS((R(4)+0x54ull), 4);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x10_ = XLDS((R(4)+0x5cull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x5_, x3_);
    x0_ = x10_;
    x3_ = x14_;
    x4_ = x13_;
    x_ADDSS(&x6_, x2_);
    x2_ = x12_;
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_ADDSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x38ull), 4);
    XST((R(15)), x2_, 4);
    x2_ = x15_;
    XST((R(15)+0x4ull), x1_, 4);
    XST((R(15)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(2)+R(1)*4), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x5_, x3_);
    x2_ = x12_;
    x0_ = x10_;
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x0_, x6_);
    XST((R(15)+0xcull), x2_, 4);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x4_ = XLDS((R(4)+0x50ull), 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x2_ = XLDS((R(4)+0x34ull), 4);
    XST((R(15)+0x10ull), x1_, 4);
    XST((R(15)+0x14ull), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x150ull));
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    x_MULSS(&x15_, x1_);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x13_, x1_);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(2)+R(1)*4), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x3_, x15_);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x10_, x1_);
    XST((R(15)+0x18ull), x12_, 4);
    XST((R(15)+0x1cull), x11_, 4);
    XST((R(15)+0x20ull), x10_, 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a818a6; }
    goto L_1a8189b;
L_1a8189b:
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(9));
    goto L_1a818a6;
L_1a818a6:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81903; }
    goto L_1a818ab;
L_1a818ab:
    R(8) = LD64((R(6)+0x70ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a818f5; }
    goto L_1a818b4;
L_1a818b4:
    R(2) = (uint32_t)((R(14)+R(14)*2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a818c6; }
    goto L_1a818bd;
L_1a818bd:
    R(0) = (uint32_t)((R(2)+0x2ull));
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    goto L_1a818ca;
L_1a818c6:
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4)));
    goto L_1a818ca;
L_1a818ca:
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x1ull));
    R(0) = LD64((R(6)+0x70ull));
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(6)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a818ea; }
    goto L_1a818e2;
L_1a818e2:
    R(2) = (uint32_t)(LD32((R(0)+R(2)*4)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(2));
    goto L_1a81903;
L_1a818ea:
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(2) = (uint32_t)(LD32((R(0)+R(1)*4)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(2));
    goto L_1a81903;
L_1a818f5:
    ST64((R(7)), 0xffffffffffffffffull);
    ST32((R(7)+0x8ull), 0xffffffffull);
    goto L_1a81903;
L_1a81903:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a81960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1a81960:
    R(8) = LD64((R(1)+0x60ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81971; }
    goto L_1a81969;
L_1a81969:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD16((R(8)+R(0)*2)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1a81971:
    R(0) = (uint32_t)(0xffffull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a81980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1a81980:
    R(0) = (uint32_t)(LD8((R(1)+0x5cull)));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a81990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a81990:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a81999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d3b4c0ull;
    R(0) = 0x1d3b510ull;
    R(9) = (uint32_t)(0xdcull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a819bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a819d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a819d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x1d2c8b8ull;
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1a819e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1ce0270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81a05; }
    goto L_1a819e9;
L_1a819e9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d26c50ull;
    goto L_1a819f2;
L_1a819f2:
    R(1) = (uint32_t)(LD8((R(3)+R(0))));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(2)+R(0)+0xffffffffffffffffull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a81a0d; }
    goto L_1a819ff;
L_1a819ff:
    { uint64_t a_ = R(0), b_ = 0x7ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x1a81a03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_1a819f2; }
    goto L_1a81a05;
L_1a81a05:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1a81a0d:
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

void F_1a81a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a81a20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(6) = R(2);
    R(14) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a81a38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a828f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = (R(4)+0x32ull);
    STS64((R(4)+0x20ull), R(6));
    R(8) = (R(4)+0x31ull);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x88ull);
    R(4) -= 8; STS64(R(4), 0x1a81a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c7a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = LDS8((R(4)+0x88ull)), b_ = 0x42ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a81c49; }
    goto L_1a81a67;
L_1a81a67:
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x56ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a81c49; }
    goto L_1a81a72;
L_1a81a72:
    { uint64_t a_ = LDS8((R(4)+0x31ull)), b_ = 0x33ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a81c49; }
    goto L_1a81a7d;
L_1a81a7d:
    { uint64_t a_ = LDS8((R(4)+0x32ull)), b_ = 0x32ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a81c49; }
    goto L_1a81a88;
L_1a81a88:
    STS64((R(4)+0x70ull), R(5));
    R(2) = R(6);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1a81a9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81aec; }
    goto L_1a81aa3;
L_1a81aa3:
    R(1) = (uint32_t)(LDS8((R(4)+0x3bull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LDS8((R(4)+0x35ull)));
    STS8((R(4)+0x34ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x36ull)));
    STS8((R(4)+0x35ull), (uint64_t)(uint8_t)R(1));
    STS8((R(4)+0x37ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x36ull), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81aec; }
    goto L_1a81acf;
L_1a81acf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(3));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a81aec; }
    goto L_1a81adc;
L_1a81adc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(5) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1a81aec:
    R(2) = R(6);
    STS64((R(4)+0x78ull), R(7));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a81afdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    XST((R(14)+0x8ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a81b0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    XST((R(14)+0xcull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a81b21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    XST((R(14)+0x10ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a81b33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    XST((R(14)+0x14ull), x0_, 4);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a81b45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(6);
    ST32((R(14)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1a81b55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(14)+0x30ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81c34; }
    goto L_1a81b63;
L_1a81b63:
    STS64((R(4)+0x48ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x490ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x40ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a81b84; }
    goto L_1a81b7f;
L_1a81b7f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1a81bac;
L_1a81b84:
    R(4) -= 8; STS64(R(4), 0x1a81b89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = 0x1d3b190ull;
    STS32((R(4)+0x20ull), 0xa7ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a81bacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_1a81bac;
L_1a81bac:
    ST64((R(14)+0x28ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81c2a; }
    goto L_1a81bb4;
L_1a81bb4:
    goto L_1a81bc0;
L_1a81bc0:
    R(7) = LD64((R(14)+0x28ull));
    R(2) = R(6);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a81bd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (R(7)+0x400ull);
    ST32((R(7)+0x480ull), (uint64_t)(uint32_t)R(0));
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a81beeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD32((R(7)+0x480ull)));
    R(9) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a81c08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = (R(7)+0x200ull);
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a81c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(15), b_ = 0x490ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a81c28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a81bc0; }
    goto L_1a81c2a;
L_1a81c2a:
    R(12) = LDS64((R(4)+0x48ull));
    R(15) = LDS64((R(4)+0x40ull));
    goto L_1a81c34;
L_1a81c34:
    R(7) = LDS64((R(4)+0x78ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1a81c49:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a81c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a81c60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1a81cf2; }
    goto L_1a81c89;
L_1a81c89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81cd3; }
    goto L_1a81c8d;
L_1a81c8d:
    goto L_1a81c90;
L_1a81c90:
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a81ca4; }
    goto L_1a81c9c;
L_1a81c9c:
    ST8((R(3)+0x20ull), 0x1ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a81cc3;
L_1a81ca4:
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a81cbb; }
    goto L_1a81cac;
L_1a81cac:
    R(1) = R(0);
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    goto L_1a81cc1;
L_1a81cbb:
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_1a81cc1;
L_1a81cc1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a81cc3;
L_1a81cc3:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81d9d; }
    goto L_1a81ccf;
L_1a81ccf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a81cd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a81c90; }
    goto L_1a81cd3;
L_1a81cd3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a81cd5;
L_1a81cd5:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_1a81cf2:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), 0x0ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x58ull), 0x0ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a81d17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a81cd3; }
    goto L_1a81d19;
L_1a81d19:
    goto L_1a81d20;
L_1a81d20:
    R(0) = (uint32_t)(LD32((R(7))));
    R(8) = (R(4)+0x60ull);
    R(1) = LD64((R(3)+0x28ull));
    R(2) = (R(4)+0x40ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(15));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1a81d4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = (R(4)+0x78ull);
    R(8) = (R(4)+0x6cull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(3)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a81d63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a857a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81d8a; }
    goto L_1a81d67;
L_1a81d67:
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(2) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a81d99; }
    goto L_1a81d71;
L_1a81d71:
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a81d85; }
    goto L_1a81d79;
L_1a81d79:
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    goto L_1a81d8a;
L_1a81d85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_1a81d8a;
L_1a81d8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a81d92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a81d20; }
    goto L_1a81d94;
L_1a81d94:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a81d94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a81cd3;
L_1a81d99:
    ST8((R(3)+0x20ull), 0x1ull);
    goto L_1a81d9d;
L_1a81d9d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a81d9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a81cd5;
}

void F_1a81db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a81db0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0xfffffffffffffff0ull);
    R(7) = R(1);
    R(1) = LD64((R(1)+0x68ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a81dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa5ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a81e14; }
    goto L_1a81dd1;
L_1a81dd1:
    { uint64_t a_ = LD8((R(3)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(0) = LD64((R(3)));
    STS64((R(4)+0x40ull), R(6));
    R(6) = (uint32_t)(LD16((R(7)+0xfffffffffffffff8ull)));
    R(7) = LD64((R(7)+0x68ull));
    if (CC_E(&F)) { goto L_1a81df1; }
    goto L_1a81dea;
L_1a81dea:
    R(2) = (uint32_t)(0x1ull);
    goto L_1a81df3;
L_1a81df1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a81df3;
L_1a81df3:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a81df6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    R(6) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1aa5530(c); return;
L_1a81e14:
    R(4) -= 8; STS64(R(4), 0x1a81e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d3b4c0ull;
    R(0) = 0x1d3b480ull;
    R(9) = (uint32_t)(0xd0ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a81e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a81e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1a81e50:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x8ull), 4);
    R(9) = R(8);
    x0_ = XLD((R(2)+0x4ull), 4);
    R(8) = (R(4)+0x20ull);
    x2_ = XLD((R(2)+0xcull), 4);
    x3_ = x1_;
    x4_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x5_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x5_, x1_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)), 4);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x10_ = x11_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x10_, x11_);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = x0_;
    x_ADDSS(&x13_, x0_);
    x7_ = x10_;
    x_MULSS(&x11_, x10_);
    x_MULSS(&x7_, x1_);
    x6_ = x10_;
    x_MULSS(&x6_, x0_);
    x9_ = x13_;
    x_MULSS(&x9_, x1_);
    x12_ = x13_;
    x_MULSS(&x12_, x0_);
    x1_ = x3_;
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x1_, x6_);
    x0_ = x7_;
    x_SUBSS(&x6_, x3_);
    x8_ = x10_;
    x_MULSS(&x8_, x2_);
    x_SUBSS(&x0_, x13_);
    x2_ = x4_;
    XSTS((R(4)+0x24ull), x1_, 4);
    x_SUBSS(&x4_, x11_);
    XSTS((R(4)+0x2cull), x6_, 4);
    x_SUBSS(&x2_, x12_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_ADDSS(&x13_, x7_);
    x0_ = x9_;
    x_SUBSS(&x9_, x8_);
    x_ADDSS(&x0_, x8_);
    x1_ = x4_;
    x_SUBSS(&x4_, x12_);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x38ull), x13_, 4);
    XSTS((R(4)+0x3cull), x9_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a81f86ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18ed3a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xd0ull);
    R(0) = R(3);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1a81fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a81fc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(3) = R(1);
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = XLD((R(1)+0x20ull), 16);
    x3_ = XLD((R(1)+0x20ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x9_ = x6_;
    x_UNPCKLPS(&x7_, x0_);
    x11_ = x6_;
    R(0) = LD64((R(5)+0x130ull));
    x12_ = x6_;
    x_UNPCKLPS(&x7_, x2_);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x9_, x6_, 0);
    x13_ = x7_;
    x_SHUFPS(&x11_, x6_, 85);
    x14_ = x7_;
    x0_ = XLD((R(0)+0x8ull), 4);
    x15_ = x7_;
    x8_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_UNPCKLPS(&x8_, x1_);
    x1_ = XLD((R(1)+0x30ull), 16);
    x2_ = x8_;
    x_MULPS(&x5_, x11_);
    x_SHUFPS(&x2_, x8_, 170);
    x_SHUFPS(&x12_, x6_, 170);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x13_, x7_, 85);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x4_, x13_);
    x_SHUFPS(&x14_, x7_, 0);
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x0_, x14_);
    x1_ = XLD((R(1)+0x30ull), 16);
    x_SHUFPS(&x15_, x7_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x5_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x2_, 16);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x4_, x1_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, XLD((R(1)+0x40ull), 16));
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(1)+0x50ull), 16);
    x_ADDPS(&x3_, XLD((R(1)+0x40ull), 16));
    x2_ = x5_;
    x_XORPS(&x10_, x10_);
    x_MAXPS(&x2_, x4_);
    x_MINPS(&x5_, x4_);
    x_MAXPS(&x2_, x3_);
    x0_ = x10_;
    x_SUBPS(&x0_, x1_);
    x_MINPS(&x5_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    x_CMPPS(&x1_, x5_, 1);
    x_ORPS(&x2_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 17);
    x_ORPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 0);
    x_ORPS(&x0_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a82325; }
    goto L_1a82181;
L_1a82181:
    { uint64_t a_ = LD8((R(1)+0x181ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a82204; }
    goto L_1a8218a;
L_1a8218a:
    x6_ = XLD((R(1)+0x160ull), 16);
    x_MULPS(&x9_, XLD((R(1)+0x150ull), 16));
    x0_ = XLD((R(1)+0x170ull), 16);
    x7_ = XLD((R(1)+0x160ull), 16);
    x1_ = XLD((R(1)+0x170ull), 16);
    x8_ = XLD((R(1)+0x160ull), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x0_, x12_);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x13_);
    x_ADDPS(&x6_, x9_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(1)+0x150ull), 16);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x150ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x7_, x1_);
    x1_ = XLD((R(1)+0x170ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    goto L_1a82204;
L_1a82204:
    x0_ = XLDS(0x1d21f98ull, 4);
    R(0) = (R(1)+0x110ull);
    x5_ = XLD((R(0)), 16);
    R(1) = (R(4)+0x70ull);
    x4_ = XLD((R(0)+0x20ull), 16);
    R(8) = (R(3)+0x140ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(9) = (R(4)+0x50ull);
    XST((R(5)+0x130ull), x0_, 4);
    R(2) = (R(4)+0x40ull);
    x0_ = XLD((R(5)+0x130ull), 4);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, XLD((R(0)+0x10ull), 16));
    x2_ = x4_;
    x_UNPCKHPS(&x5_, XLD((R(0)+0x10ull), 16));
    x1_ = x7_;
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x6_);
    x_UNPCKLPS(&x2_, x10_);
    ST64((R(5)+0xffffffffffffffd8ull), R(1));
    R(1) = 0x1d3b450ull;
    x_UNPCKHPS(&x4_, x10_);
    ST64((R(5)+0xffffffffffffffd0ull), R(1));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x_ADDPS(&x1_, x8_);
    x5_.q[1] = x4_.q[0];
    ST32((R(5)+0xffffffffffffff8cull), 0x5ull);
    ST8((R(5)+0xffffffffffffff90ull), 0x0ull);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_MULPS(&x1_, x0_);
    ST32((R(5)+0xffffffffffffff80ull), 0x0ull);
    x0_ = XLD((R(0)+0x30ull), 16);
    R(0) = (R(3)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = 0x1d3aee0ull;
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x40ull);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = x3_;
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x50ull);
    x0_.q[1] = x2_.q[0];
    x2_.q[0] = x3_.q[1];
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    ST32((R(5)+0xffffffffffffff84ull), 0x7f7fffffull);
    ST32((R(5)+0xffffffffffffff88ull), 0x7f7fffffull);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x10ull), x5_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1a82315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7c5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a82325; }
    goto L_1a8231a;
L_1a8231a:
    ST8((R(3)+0x180ull), 0x1ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a82327;
L_1a82325:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a82327;
L_1a82327:
    R(11) = (R(4)+0x200ull);
    R(3) = LD64((R(11)+0x10ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a82370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a82370:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x10ull));
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x10ull), x6_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)), x7_, 16);
    R(3) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(7) = R(8);
    R(8) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(2)+R(2)*2));
    R(0) = (uint32_t)(LD16((R(11)+R(9)*2)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(11)+R(9)*2+0x2ull)));
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x6_, x0_);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(8)+R(1)*4), 4);
    R(0) = (uint32_t)(LD16((R(11)+R(9)*2+0x4ull)));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x7_ = x6_;
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MINPS(&x7_, x4_);
    x_MAXPS(&x6_, x4_);
    x_MINPS(&x7_, x3_);
    x_MAXPS(&x6_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a824d4; }
    goto L_1a82435;
L_1a82435:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1a82440;
L_1a82440:
    R(0) = (uint32_t)(LD16((R(11)+R(9)*2)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(11)+R(9)*2+0x2ull)));
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(8)+R(1)*4), 4);
    R(0) = (uint32_t)(LD16((R(11)+R(9)*2+0x4ull)));
    R(9) = (uint32_t)((R(9)+0x3ull));
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MINPS(&x7_, x5_);
    x_MAXPS(&x6_, x5_);
    x_MINPS(&x7_, x4_);
    x_MAXPS(&x6_, x4_);
    x_MINPS(&x7_, x3_);
    x_MAXPS(&x6_, x3_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a824ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a82440; }
    goto L_1a824d4;
L_1a824d4:
    XST((R(7)), x7_, 16);
    x7_ = XLDS((R(4)), 16);
    XST((R(3)), x6_, 16);
    R(3) = LDS64((R(4)+0x30ull));
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a824f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a824f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x10ull));
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x10ull), x6_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)), x7_, 16);
    R(3) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(7) = R(8);
    R(8) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(2)+R(2)*2));
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4+0x4ull)));
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x6_, x0_);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x4_ = XLD((R(8)+R(1)*4), 4);
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4+0x8ull)));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x7_ = x6_;
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MINPS(&x7_, x4_);
    x_MAXPS(&x6_, x4_);
    x_MINPS(&x7_, x3_);
    x_MAXPS(&x6_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a82651; }
    goto L_1a825b2;
L_1a825b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1a825c0;
L_1a825c0:
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4+0x4ull)));
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x2_, x1_);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(8)+R(1)*4), 4);
    R(0) = (uint32_t)(LD32((R(11)+R(9)*4+0x8ull)));
    R(9) = (uint32_t)((R(9)+0x3ull));
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(8)+R(1)*4), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MINPS(&x7_, x5_);
    x_MAXPS(&x6_, x5_);
    x_MINPS(&x7_, x4_);
    x_MAXPS(&x6_, x4_);
    x_MINPS(&x7_, x3_);
    x_MAXPS(&x6_, x3_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a8264bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a825c0; }
    goto L_1a82651;
L_1a82651:
    XST((R(7)), x7_, 16);
    x7_ = XLDS((R(4)), 16);
    XST((R(3)), x6_, 16);
    R(3) = LDS64((R(4)+0x30ull));
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a82670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a82670:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x5cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = 0x1d3b738ull;
    XSTS((R(4)+0x50ull), x6_, 16);
    R(6) = R(2);
    R(8) = R(2);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(2) = (R(4)+0x20ull);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_1a826a6; }
    goto L_1a8269f;
L_1a8269f:
    R(0) = 0x1d3b748ull;
    goto L_1a826a6;
L_1a826a6:
    STS64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(1)+0x28ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a826c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b40ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0xf4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a827a7; }
    goto L_1a826d7;
L_1a826d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(7));
    { uint64_t a_ = LD64((R(3)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (R(3)+0x50ull);
    ST32((R(3)+0xf4ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_1a827a2; }
    goto L_1a826f4;
L_1a826f4:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x1a826fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a827a2; }
    goto L_1a8270b;
L_1a8270b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a82775; }
    goto L_1a82710;
L_1a82710:
    R(9) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a82722; }
    goto L_1a8271d;
L_1a8271d:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a82775; }
    goto L_1a82722;
L_1a82722:
    x2_ = XLDS(0x1d3b760ull, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a82740;
L_1a82740:
    x0_ = XLD((R(8)+R(9)), 16);
    R(0) = (uint32_t)((R(8)+0x10ull));
    x1_ = x2_;
    x_POR(&x1_, x0_);
    XST((R(8)+R(9)), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x1_ = x2_;
    x0_ = XLD((R(0)+R(9)), 16);
    x_POR(&x1_, x0_);
    XST((R(0)+R(9)), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a82773ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a82740; }
    goto L_1a82775;
L_1a82775:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a827a2; }
    goto L_1a8277a;
L_1a8277a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a82790;
L_1a82790:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = LD8((R(1)+R(0)+0xffffffffffffffffull)), b_ = 0x38ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(1)+R(0)+0xffffffffffffffffull), r_);
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a827a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a82790; }
    goto L_1a827a2;
L_1a827a2:
    R(7) = LDS64((R(4)+0x70ull));
    goto L_1a827a7;
L_1a827a7:
    x1_ = XLD((R(6)), 4);
    R(0) = R(6);
    x0_ = XLD((R(6)+0x4ull), 4);
    x7_ = x1_;
    x2_ = XLD((R(6)+0x8ull), 4);
    x6_ = x0_;
    x_ADDSS(&x7_, XLD((R(6)+0xcull), 4));
    x_ADDSS(&x6_, XLD((R(6)+0x10ull), 4));
    x3_ = XLD((R(6)+0xcull), 4);
    x5_ = x2_;
    x_ADDSS(&x5_, XLD((R(6)+0x14ull), 4));
    x4_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x7_, x4_);
    x0_ = XLD((R(6)+0x14ull), 4);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x0_, x2_);
    XST((R(3)+0x38ull), x7_, 4);
    x7_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x3cull), x6_, 4);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x0_, x4_);
    XST((R(3)+0x40ull), x5_, 4);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x4_);
    XST((R(3)+0x4cull), x0_, 4);
    XST((R(3)+0x44ull), x3_, 4);
    XST((R(3)+0x48ull), x1_, 4);
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a82840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1a82840:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a82855ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d3b4c0ull;
    R(0) = 0x1d3b580ull;
    R(9) = (uint32_t)(0xe3ull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8287bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x38ull), 4);
    R(0) = R(7);
    x1_ = XLD((R(3)+0x3cull), 4);
    x0_ = XLD((R(3)+0x40ull), 4);
    x5_ = XLD((R(3)+0x38ull), 4);
    x4_ = XLD((R(3)+0x48ull), 4);
    x3_ = XLD((R(3)+0x4cull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x44ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x48ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0x4cull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x44ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x3cull), 4));
    x_ADDSS(&x3_, XLD((R(3)+0x40ull), 4));
    R(3) = LDS64((R(4)+0x40ull));
    XST((R(7)), x2_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    XST((R(7)+0x8ull), x0_, 4);
    XST((R(7)+0xcull), x5_, 4);
    XST((R(7)+0x10ull), x4_, 4);
    XST((R(7)+0x14ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1a828f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a828f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8295f; }
    goto L_1a82905;
L_1a82905:
    STS64((R(4)+0x30ull), R(6));
    R(6) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a82929; }
    goto L_1a82913;
L_1a82913:
    R(4) -= 8; STS64(R(4), 0x1a82918ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a82925ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(3)+0x20ull), R(7));
    goto L_1a82929;
L_1a82929:
    R(6) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a82944; }
    goto L_1a82932;
L_1a82932:
    R(4) -= 8; STS64(R(4), 0x1a82937ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a82944ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a82944;
L_1a82944:
    R(6) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x28ull), R(7));
    ST64((R(3)+0x20ull), R(7));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a8295f:
    R(3) = LDS64((R(4)+0x38ull));
    ST64((R(1)+0x20ull), R(7));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a82980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1a82980:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x10ull);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1a82993ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_187a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a829a6; }
    goto L_1a82997;
L_1a82997:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_1a829a6:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1a829b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a829b0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a82b34; }
    goto L_1a829c8;
L_1a829c8:
    { uint64_t a_ = LD64((R(9)+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a829ec; }
    goto L_1a829ce;
L_1a829ce:
    x0_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a829dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a82b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1a829ec:
    x2_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x2_, XLD((R(9)), 4));
    x1_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(9)+0x4ull), 4));
    x0_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x8ull), 4));
    x3_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x3_);
    STS64((R(4)+0x40ull), R(7));
    x_MULSS(&x1_, x3_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x0_, x3_);
    STS64((R(4)+0x48ull), R(14));
    R(7) = (R(0)+R(0)*4);
    XST((R(2)+R(7)*8), x2_, 4);
    XST((R(2)+R(7)*8+0x8ull), x0_, 4);
    XST((R(2)+R(7)*8+0x4ull), x1_, 4);
    x2_ = XLD((R(9)+0xcull), 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(9)), 4));
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    x1_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(2)+R(7)*8+0x10ull), x2_, 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    XST((R(2)+R(7)*8+0x18ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(2)+R(7)*8+0x14ull), x1_, 4);
    if (CC_E(&F)) { goto L_1a82abe; }
    goto L_1a82a94;
L_1a82a94:
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x0_, XLD((R(2)+R(7)*8+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+R(7)*8+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(2)+R(7)*8+0x18ull), 4));
    XST((R(2)+R(7)*8+0x10ull), x0_, 4);
    XST((R(2)+R(7)*8+0x14ull), x1_, 4);
    XST((R(2)+R(7)*8+0x18ull), x2_, 4);
    goto L_1a82abe;
L_1a82abe:
    R(4) -= 8; STS64(R(4), 0x1a82ac3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a82acbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a82ad4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a82ae1; }
    goto L_1a82ad8;
L_1a82ad8:
    R(0) = 0x1d27440ull;
    goto L_1a82af4;
L_1a82ae1:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc0d8ull;
    R(4) -= 8; STS64(R(4), 0x1a82af4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a82af4;
L_1a82af4:
    R(10) = LD64((R(14)));
    R(9) = 0x1d3b1e0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x93ull);
    R(2) = (uint32_t)(0x508ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a82b15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(14) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a82b2a; }
    goto L_1a82b1f;
L_1a82b1f:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a82b27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a7d4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = R(0);
    goto L_1a82b2a;
L_1a82b2a:
    ST64((R(3)+R(7)*8+0x20ull), R(6));
    R(7) = LDS64((R(4)+0x40ull));
    goto L_1a82b34;
L_1a82b34:
    R(0) = R(6);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a82b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a82b50:
    x2_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x2_, XLD((R(9)), 4));
    x1_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(9)+0x4ull), 4));
    x0_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x0_, XLD((R(9)+0x8ull), 4));
    R(0) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(10) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = R(10), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_MULSS(&x2_, x3_);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    x_MULSS(&x0_, x3_);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    x_MULSS(&x1_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(0)+R(0)*4);
    XST((R(2)+R(8)*8), x2_, 4);
    XST((R(2)+R(8)*8+0x8ull), x0_, 4);
    XST((R(2)+R(8)*8+0x4ull), x1_, 4);
    x2_ = XLD((R(9)+0xcull), 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(9)), 4));
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    x1_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(2)+R(8)*8+0x10ull), x2_, 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    XST((R(2)+R(8)*8+0x18ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(2)+R(8)*8+0x14ull), x1_, 4);
    if (CC_E(&F)) { goto L_1a82c3d; }
    goto L_1a82c0d;
L_1a82c0d:
    x0_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x0_, XLD((R(2)+R(8)*8+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+R(8)*8+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(2)+R(8)*8+0x18ull), 4));
    XST((R(2)+R(8)*8+0x10ull), x0_, 4);
    XST((R(2)+R(8)*8+0x14ull), x1_, 4);
    XST((R(2)+R(8)*8+0x18ull), x2_, 4);
    goto L_1a82c3d;
L_1a82c3d:
    R(1) = (uint32_t)((R(10)+R(10)));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(2)+R(8)*8+0x20ull), R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a82c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_1a82c50:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    x1_ = XLD((R(8)), 16);
    R(9) = LD64((R(1)+0x10ull));
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x3_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x3_, x0_);
    XSTS((R(4)+0x10ull), x6_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XSTS((R(4)), x7_, 16);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x3_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x3_;
    x_CMPPS(&x1_, x2_, 1);
    x0_ = x1_;
    x_ANDPS(&x1_, XLD((R(0)+0x40ull), 16));
    x_ANDNPS(&x0_, XLD((R(0)+0x50ull), 16));
    x_ORPS(&x0_, x1_);
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x3_, x2_);
    x2_ = x3_;
    x_ANDPS(&x3_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x2_, x0_);
    R(0) = R(2);
    x_ORPS(&x2_, x3_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(9)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(9)+0x30ull), 16));
    XST((R(2)), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a82d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a82d50:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    R(0) = LD64((R(1)+0x8ull));
    x4_ = x1_;
    R(10) = LD64((R(1)+0x10ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    STS32((R(4)+0x48ull), 0x1ull);
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, XLD((R(1)+0x30ull), 16));
    STS32((R(4)+0x40ull), 0x2ull);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLD((R(0)+0x50ull), 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    x7_ = XLD((R(0)+0x40ull), 16);
    XSTS((R(4)), x8_, 16);
    x8_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x4_, x1_);
    x0_ = x8_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x3_, 1);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x5_ = x4_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x1_, x4_);
    x2_ = x4_;
    x_CMPPS(&x5_, x3_, 1);
    x_ANDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x5_;
    x_ANDNPS(&x2_, x0_);
    x0_ = x4_;
    x_ORPS(&x2_, x1_);
    x_ANDNPS(&x0_, x6_);
    x_ANDNPS(&x3_, x2_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x0_, x4_);
    XST((R(9)), x3_, 4);
    x2_ = x5_;
    x_ANDPS(&x5_, x8_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(10)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(10)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x30ull), 16));
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(0) = R(2);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    XST((R(2)), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a82ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a82ea0:
    R(10) = LD64((R(1)+0x10ull));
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
    x1_ = XLD((R(0)+R(9)*8), 16);
    R(0) = R(2);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(10)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(10)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(10)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(10)+0x30ull), 16));
    XST((R(2)), x2_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a82ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a82ef0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8))));
    R(10) = R(1);
    XSTS((R(4)+0x68ull), x1_, 4);
    ST32((R(4)+0x98ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0x98ull)));
    STS32((R(4)+0x64ull), 0x9fc0ull);
    c->mxcsr = (uint32_t)LD32((R(4)+0x64ull));
    x_MINSS(&x1_, XLDS(0x1d37854ull, 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a830cd; }
    goto L_1a82f31;
L_1a82f31:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a83075; }
    goto L_1a82f3a;
L_1a82f3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a82f5c; }
    goto L_1a82f3f;
L_1a82f3f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1a82f5c:
    R(0) = LDS64((R(4)+0xc8ull));
    R(2) = (uint32_t)(0x100ull);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = LDS64((R(4)+0xb8ull));
    if (CC_E(&F)) { goto L_1a82ffd; }
    goto L_1a82f85;
L_1a82f85:
    R(0) = (R(4)+0x98ull);
    STS16((R(4)+0x98ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x30ull), x1_, 4);
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(8);
    R(8) = (uint32_t)(LDS8((R(4)+0xe0ull)));
    R(4) -= 8; STS64(R(4), 0x1a82fe2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1aa6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1a82ffd:
    R(0) = (R(4)+0xa0ull);
    STS16((R(4)+0xa0ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x30ull), x1_, 4);
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(8);
    R(8) = (uint32_t)(LDS8((R(4)+0xe0ull)));
    R(4) -= 8; STS64(R(4), 0x1a8305aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1aa60c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1a83075:
    R(0) = LDS64((R(4)+0xc8ull));
    x0_ = XLDS((R(4)+0xd8ull), 4);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x30ull), x1_, 4);
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(8);
    STS16((R(4)+0x60ull), (uint64_t)(uint16_t)R(1));
    goto L_1a83142;
L_1a830cd:
    R(0) = LDS64((R(4)+0xc8ull));
    x0_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x78ull), x0_, 4);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (R(4)+0x62ull);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(4)+0x30ull), x1_, 4);
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(4)+0x70ull);
    STS32((R(4)+0x70ull), 0x2ull);
    STS16((R(4)+0x62ull), (uint64_t)(uint16_t)R(1));
    goto L_1a83142;
L_1a83142:
    R(8) = (uint32_t)(LDS8((R(4)+0xe0ull)));
    R(2) = LDS64((R(4)+0xb8ull));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(4) -= 8; STS64(R(4), 0x1a8315full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1a6f390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a83180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a83180:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    R(10) = R(8);
    R(8) = LDS64((R(4)+0xe8ull));
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(0) = LDS64((R(4)+0xe0ull));
    x11_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x10ull), x15_, 16);
    x2_ = XLD((R(0)), 4);
    x15_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x7_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x3_, x15_);
    XSTS((R(4)+0xe0ull), x2_, 4);
    x4_ = x6_;
    x_MULSS(&x4_, x10_);
    x1_ = x7_;
    x0_ = x3_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1a83291; }
    goto L_1a83227;
L_1a83227:
    x2_ = x10_;
    x0_ = x9_;
    x_MULSS(&x2_, x10_);
    x1_ = x11_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1a83260; }
    goto L_1a8324f;
L_1a8324f:
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x7_, x11_);
    goto L_1a83288;
L_1a83260:
    x_DIVSS(&x4_, x2_);
    x2_ = x10_;
    x1_ = x9_;
    x0_ = x11_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x7_, x0_);
    goto L_1a83288;
L_1a83288:
    x2_ = XLDS((R(4)+0xe0ull), 4);
    goto L_1a83291;
L_1a83291:
    x8_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x3_, x3_);
    x0_ = x8_;
    x_MULSS(&x6_, x6_);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a832c0; }
    goto L_1a832b9;
L_1a832b9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a83d02;
L_1a832c0:
    XSTS((R(4)+0x40ull), x12_, 16);
    x12_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x13_, 16);
    x4_ = x12_;
    x13_ = XLD((R(1)), 4);
    x6_ = x12_;
    x_MULSS(&x6_, XLD((R(0)+0x10ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x4_, x15_);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x4_, x0_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a83336; }
    goto L_1a8332d;
L_1a8332d:
    x0_ = x4_;
    x4_ = x6_;
    x6_ = x0_;
    goto L_1a83336;
L_1a83336:
    x7_ = XLD((R(9)), 4);
    x_XORPS(&x15_, x15_);
    x2_ = x13_;
    x_MULSS(&x7_, x13_);
    x_MULSS(&x2_, x13_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x1_ = x14_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_SQRTSS(&x15_, x2_);
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x15_, x8_);
    x8_ = XLD((R(10)), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+0x4ull), 4);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x8_, x13_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+0x8ull), 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x14_);
    x3_ = x8_;
    x_MAXSS(&x8_, x2_);
    x_MINSS(&x3_, x2_);
    x2_ = x15_;
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x2_, x6_);
    x0_ = x7_;
    x_MINSS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a83400;
L_1a83400:
    x_MAXSS(&x7_, x8_);
    x_SUBSS(&x4_, x15_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a83413;
L_1a83413:
    x12_ = XLD((R(10)), 4);
    x_SUBSS(&x12_, XLD((R(2)), 4));
    x14_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x14_, XLD((R(2)+0x8ull), 4));
    x15_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x15_, XLD((R(2)+0x4ull), 4));
    x8_ = XLD((R(0)+0x8ull), 4);
    x0_ = x12_;
    x_SUBSS(&x8_, XLD((R(2)+0x8ull), 4));
    x1_ = XLD((R(10)+0x4ull), 4);
    x2_ = x12_;
    x6_ = XLD((R(8)+0xcull), 4);
    x13_ = x1_;
    x_SUBSS(&x13_, XLD((R(2)+0x4ull), 4));
    x1_ = XLD((R(0)), 4);
    x3_ = x15_;
    x4_ = x1_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x4_, XLD((R(2)), 4));
    XSTS((R(4)+0xe0ull), x8_, 4);
    x7_ = x13_;
    x_MULSS(&x7_, x13_);
    x1_ = x14_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, x10_);
    XSTS((R(4)+0xe8ull), x4_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x3_, x13_);
    x1_ = x14_;
    XSTS((R(4)+0xc8ull), x15_, 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x8_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x10_);
    x0_ = x15_;
    x4_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x4_, x6_);
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x4_, x0_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1a83541; }
    goto L_1a83528;
L_1a83528:
    x1_ = x3_;
    x0_ = x8_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x4_);
    goto L_1a83544;
L_1a83541:
    x1_ = x5_;
    goto L_1a83544;
L_1a83544:
    x6_ = XLDS(0x1f6db88ull, 4);
    x_MAXSS(&x1_, x5_);
    x_MINSS(&x1_, x6_);
    x4_ = x1_;
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x4_, x8_);
    x_MULSS(&x4_, XLD((R(8)+0x10ull), 4));
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1a83573; }
    goto L_1a8356b;
L_1a8356b:
    x4_ = x5_;
    x1_ = x3_;
    goto L_1a83582;
L_1a83573:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a8358e; }
    goto L_1a83578;
L_1a83578:
    x1_ = x3_;
    x4_ = x6_;
    x_ADDSS(&x1_, x2_);
    goto L_1a83582;
L_1a83582:
    x_DIVSS(&x1_, x7_);
    x_MAXSS(&x1_, x5_);
    x_MINSS(&x1_, x6_);
    goto L_1a8358e;
L_1a8358e:
    x0_ = XLD((R(0)), 4);
    x15_ = x4_;
    x7_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x13_, x1_);
    XSTS((R(4)), x14_, 4);
    x14_ = x4_;
    x_MULSS(&x12_, x1_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x14_, x10_);
    x_MULSS(&x15_, x9_);
    x_ADDSS(&x14_, XLDS((R(4)+0xe8ull), 4));
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x15_, XLDS((R(4)+0xc8ull), 4));
    x_ADDSS(&x4_, XLDS((R(4)+0xe0ull), 4));
    x_SUBSS(&x14_, x12_);
    x_SUBSS(&x15_, x13_);
    x_SUBSS(&x4_, XLDS((R(4)), 4));
    x_MULSS(&x0_, x14_);
    x_MULSS(&x7_, x15_);
    x13_ = x15_;
    x_MULSS(&x13_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x13_, x1_);
    rt_ucomi(&F, x7_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a83640; }
    goto L_1a83635;
L_1a83635:
    x0_ = x7_;
    x7_ = x13_;
    x13_ = x0_;
    goto L_1a83640;
L_1a83640:
    x3_ = XLD((R(2)+0x8ull), 4);
    x2_ = x15_;
    x12_ = XLD((R(10)+0x4ull), 4);
    x0_ = x14_;
    x8_ = XLD((R(9)+0x4ull), 4);
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x15_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x4_);
    x_SQRTSS(&x0_, x2_);
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x2_ = x0_;
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x2_, x15_);
    x15_ = XLD((R(9)), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+0x8ull), 4);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x15_;
    x_MULSS(&x0_, x14_);
    x14_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x12_, x1_);
    x1_ = x14_;
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x4_);
    x4_ = XLDS((R(4)+0xe0ull), 4);
    x3_ = x12_;
    x_MAXSS(&x12_, x2_);
    x_MINSS(&x3_, x2_);
    x2_ = x4_;
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x2_, x13_);
    x0_ = x8_;
    x_MINSS(&x0_, x3_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a83728;
L_1a83728:
    x_MAXSS(&x8_, x12_);
    x_SUBSS(&x7_, x4_);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a8373b;
L_1a8373b:
    x_SUBSS(&x14_, XLD((R(10)+0x8ull), 4));
    x4_ = XLD((R(0)), 4);
    x13_ = x15_;
    x_SUBSS(&x4_, XLD((R(10)), 4));
    x_SUBSS(&x13_, XLD((R(10)), 4));
    x12_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x12_, XLD((R(10)+0x4ull), 4));
    x15_ = XLD((R(9)+0x4ull), 4);
    x1_ = x14_;
    x_SUBSS(&x15_, XLD((R(10)+0x4ull), 4));
    x8_ = XLD((R(0)+0x8ull), 4);
    x0_ = x13_;
    x_SUBSS(&x8_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x0_, x13_);
    x2_ = x13_;
    x_MULSS(&x1_, x14_);
    x3_ = x12_;
    x_MULSS(&x2_, x10_);
    x7_ = x15_;
    XSTS((R(4)+0xe0ull), x8_, 4);
    x_MULSS(&x7_, x15_);
    XSTS((R(4)+0xe8ull), x4_, 4);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0xc8ull), x12_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x1_);
    x1_ = x14_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x8_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x10_);
    x0_ = x12_;
    x4_ = x7_;
    x12_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x4_, x12_);
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x4_, x0_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1a8385e; }
    goto L_1a83844;
L_1a83844:
    x1_ = x3_;
    x0_ = x8_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x4_);
    goto L_1a83861;
L_1a8385e:
    x1_ = x5_;
    goto L_1a83861;
L_1a83861:
    x_MAXSS(&x1_, x5_);
    x_MINSS(&x1_, x6_);
    x4_ = x1_;
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x4_, x8_);
    x_MULSS(&x4_, XLD((R(8)+0x10ull), 4));
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1a83888; }
    goto L_1a83880;
L_1a83880:
    x4_ = x5_;
    x1_ = x3_;
    goto L_1a83897;
L_1a83888:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a838a3; }
    goto L_1a8388d;
L_1a8388d:
    x1_ = x3_;
    x4_ = x6_;
    x_ADDSS(&x1_, x2_);
    goto L_1a83897;
L_1a83897:
    x_DIVSS(&x1_, x7_);
    x_MAXSS(&x1_, x5_);
    x_MINSS(&x1_, x6_);
    goto L_1a838a3;
L_1a838a3:
    x_MULSS(&x14_, x1_);
    x7_ = x4_;
    x_MULSS(&x13_, x1_);
    XSTS((R(4)), x14_, 4);
    x14_ = x4_;
    x_MULSS(&x15_, x1_);
    x_MULSS(&x14_, x9_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x14_, XLDS((R(4)+0xc8ull), 4));
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x7_, XLDS((R(4)+0xe8ull), 4));
    x_ADDSS(&x4_, XLDS((R(4)+0xe0ull), 4));
    x_SUBSS(&x14_, x15_);
    x_SUBSS(&x7_, x13_);
    x_SUBSS(&x4_, XLDS((R(4)), 4));
    x8_ = x14_;
    x13_ = x14_;
    x_MULSS(&x8_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(0)+0x10ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x13_, x1_);
    rt_ucomi(&F, x8_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a83952; }
    goto L_1a83946;
L_1a83946:
    x0_ = x8_;
    x8_ = x13_;
    x13_ = x0_;
    goto L_1a83952;
L_1a83952:
    x0_ = x7_;
    x12_ = x7_;
    x_MULSS(&x12_, XLD((R(10)), 4));
    x2_ = x14_;
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_XORPS(&x15_, x15_);
    x_MULSS(&x2_, x14_);
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x7_, XLD((R(9)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x_SQRTSS(&x15_, x2_);
    x_ADDSS(&x12_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x15_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x12_, x1_);
    x1_ = x15_;
    x_ADDSS(&x1_, x13_);
    x2_ = x12_;
    x_MAXSS(&x12_, x3_);
    x_MINSS(&x2_, x3_);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x14_, x3_);
    x_ADDSS(&x7_, x14_);
    x_ADDSS(&x7_, x4_);
    x0_ = x7_;
    x_MINSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a83a0b;
L_1a83a0b:
    x_MAXSS(&x7_, x12_);
    x_SUBSS(&x8_, x15_);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a83a1f;
L_1a83a1f:
    x4_ = XLD((R(0)), 4);
    x_SUBSS(&x4_, XLD((R(9)), 4));
    x15_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(2)), 4);
    x_SUBSS(&x15_, x3_);
    x_SUBSS(&x12_, XLD((R(9)), 4));
    x13_ = XLD((R(2)+0x4ull), 4);
    x14_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x13_, x3_);
    x_SUBSS(&x14_, XLD((R(9)+0x8ull), 4));
    x8_ = XLD((R(0)+0x8ull), 4);
    x3_ = x15_;
    x_SUBSS(&x8_, XLD((R(9)+0x8ull), 4));
    XSTS((R(4)+0xe8ull), x4_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x7_ = x13_;
    x_MULSS(&x7_, x13_);
    x1_ = x14_;
    x_MULSS(&x1_, x14_);
    x2_ = x12_;
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0xe0ull), x8_, 4);
    x_MULSS(&x2_, x10_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x3_, x13_);
    x1_ = x14_;
    XSTS((R(4)+0xc8ull), x15_, 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x8_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x10_);
    x0_ = x15_;
    x4_ = x7_;
    x15_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x4_, x15_);
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x4_, x0_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1a83b47; }
    goto L_1a83b2d;
L_1a83b2d:
    x1_ = x3_;
    x0_ = x8_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x4_);
    goto L_1a83b4a;
L_1a83b47:
    x1_ = x5_;
    goto L_1a83b4a;
L_1a83b4a:
    x_MAXSS(&x1_, x5_);
    x_MINSS(&x1_, x6_);
    x4_ = x1_;
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x4_, x8_);
    x_MULSS(&x4_, XLD((R(8)+0x10ull), 4));
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1a83b71; }
    goto L_1a83b69;
L_1a83b69:
    x4_ = x5_;
    x1_ = x3_;
    goto L_1a83b80;
L_1a83b71:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a83b8c; }
    goto L_1a83b76;
L_1a83b76:
    x1_ = x3_;
    x4_ = x6_;
    x_ADDSS(&x1_, x2_);
    goto L_1a83b80;
L_1a83b80:
    x_DIVSS(&x1_, x7_);
    x_MAXSS(&x1_, x5_);
    x_MINSS(&x1_, x6_);
    goto L_1a83b8c;
L_1a83b8c:
    x5_ = x4_;
    x_MULSS(&x12_, x1_);
    x8_ = x4_;
    x_MULSS(&x13_, x1_);
    x_MULSS(&x8_, x9_);
    x_MULSS(&x14_, x1_);
    x_ADDSS(&x8_, XLDS((R(4)+0xc8ull), 4));
    x_MULSS(&x5_, x10_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x5_, XLDS((R(4)+0xe8ull), 4));
    x_SUBSS(&x8_, x13_);
    x_ADDSS(&x4_, XLDS((R(4)+0xe0ull), 4));
    x_SUBSS(&x5_, x12_);
    x6_ = x8_;
    x9_ = x8_;
    x_MULSS(&x6_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x4_, x14_);
    x_MULSS(&x9_, XLD((R(0)+0x10ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1a83c31; }
    goto L_1a83c26;
L_1a83c26:
    x0_ = x6_;
    x6_ = x9_;
    x9_ = x0_;
    goto L_1a83c31;
L_1a83c31:
    x0_ = x5_;
    x2_ = x8_;
    x_MULSS(&x0_, x5_);
    x7_ = x5_;
    x_MULSS(&x7_, XLD((R(10)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_XORPS(&x10_, x10_);
    x_MULSS(&x2_, x8_);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x5_, XLD((R(9)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x8_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x_SQRTSS(&x10_, x2_);
    x1_ = x4_;
    x_ADDSS(&x5_, x8_);
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x4_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x10_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x5_, x4_);
    x1_ = x10_;
    x_ADDSS(&x1_, x9_);
    x2_ = x7_;
    x_MAXSS(&x7_, x3_);
    x_MINSS(&x2_, x3_);
    x0_ = x5_;
    x_MINSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a83cdc;
L_1a83cdc:
    x_MAXSS(&x5_, x7_);
    x_SUBSS(&x6_, x10_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1a83cee; }
    goto L_1a83cea;
L_1a83cea:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a83cf0;
L_1a83cee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a83cf0;
L_1a83cf0:
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    goto L_1a83d02;
L_1a83d02:
    x15_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a83d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1a83d40:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(8)+0x8ull), 4);
    R(11) = R(2);
    x1_ = XLD((R(8)), 4);
    R(10) = R(1);
    x5_ = XLD((R(2)), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_SUBSS(&x3_, x6_);
    x7_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_SUBSS(&x5_, x7_);
    x8_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x4_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = x9_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x10_ = x1_;
    x11_ = x2_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    x_MULSS(&x0_, x3_);
    R(0) = LDS64((R(4)+0xc0ull));
    x12_ = XLD((R(9)+0x4ull), 4);
    x13_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x10_, x3_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x9_, x5_);
    x0_ = x12_;
    XSTS((R(4)+0x4ull), x4_, 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x10_, x2_);
    x_SUBSS(&x9_, x1_);
    XSTS((R(4)+0x8ull), x3_, 4);
    x3_ = XLD((R(0)), 4);
    x1_ = x13_;
    x_MULSS(&x7_, x11_);
    x2_ = x3_;
    x_MULSS(&x8_, x10_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x2_, x11_);
    x7_ = XLD((R(9)), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x1_, x9_);
    x6_ = x7_;
    XSTS((R(4)), x5_, 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x6_, x11_);
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x1_);
    x1_ = x5_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x6_, x8_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x8_);
    x_XORPS(&x8_, x8_);
    x_MULSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1a83ea2; }
    goto L_1a83e9b;
L_1a83e9b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a84034;
L_1a83ea2:
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x4_, x12_);
    x_SUBSS(&x5_, x13_);
    x0_ = x3_;
    x2_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1a83ed4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1a83e9b; }
    goto L_1a83ed6;
L_1a83ed6:
    R(1) = LDS64((R(4)+0xd0ull));
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_DIVSS(&x6_, x2_);
    x_ANDPS(&x11_, x0_);
    x_ANDPS(&x10_, x0_);
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    x_MULSS(&x3_, x6_);
    x_ANDPS(&x9_, x0_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x5_, x6_);
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x13_, x5_);
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x12_, 4);
    XST((R(1)+0x8ull), x13_, 4);
    if (CC_BE(&F)) { goto L_1a83f35; }
    goto L_1a83f26;
L_1a83f26:
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1a83f35; }
    goto L_1a83f2c;
L_1a83f2c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x2ull));
    goto L_1a83f47;
L_1a83f35:
    rt_ucomi(&F, x9_.f[0], (x11_).f[0]);
    R(2) = (uint32_t)(0x2ull);
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    if (CC_BE(&F)) { goto L_1a83f47; }
    goto L_1a83f43;
L_1a83f43:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a83f47;
L_1a83f47:
    x0_ = XLD((R(1)+R(0)*4), 4);
    x_SUBSS(&x0_, XLD((R(10)+R(0)*4), 4));
    x2_ = XLD((R(4)+R(0)*4), 4);
    x5_ = XLD((R(1)+R(2)*4), 4);
    x_SUBSS(&x5_, XLD((R(10)+R(2)*4), 4));
    x1_ = XLD((R(4)+R(2)*4), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x1_, XLD((R(8)+R(0)*4), 4));
    R(0) = LDS64((R(4)+0xc8ull));
    x_MULSS(&x5_, x2_);
    x_MULSS(&x2_, XLD((R(8)+R(2)*4), 4));
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x2_, x1_);
    x_DIVSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    XST((R(0)), x5_, 4);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1a83f97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1a83e9b; }
    goto L_1a83f9d;
L_1a83f9d:
    x2_ = XLD((R(1)+0x4ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x4ull), 4));
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x4_, x5_);
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0x8ull), x4_, 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    x5_ = XLD((R(10)+0x4ull), 4);
    x_SUBSS(&x0_, x2_);
    x1_ = XLD((R(10)), 4);
    x_SUBSS(&x5_, x2_);
    x2_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x2_, x4_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(11)), 4);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    goto L_1a84034;
L_1a84034:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x98ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1a84070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a84070:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(9) = (R(4)+0x10ull);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(11) = R(1);
    R(1) = LD64((R(5)+0x77ull));
    x8_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = XLD((R(1)+0x4ull), 4);
    x10_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    ST64((R(0)+0x8ull), R(3));
    R(3) = (R(4)+0x3cull);
    ST64((R(0)+0x20ull), R(7));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(5)+0x6full));
    R(7) = (R(4)+0x14ull);
    x3_ = XLD((R(0)), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x14_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x14_, XLD((R(2)+0x4ull), 4));
    x2_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(8)+0x8ull);
    x_SUBSS(&x2_, XLD((R(2)+0x8ull), 4));
    x0_ = x3_;
    R(2) = (R(4)+0x38ull);
    x_MULSS(&x0_, XLD((R(8)), 4));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x13_ = x14_;
    x12_ = x14_;
    x_MULSS(&x13_, XLD((R(8)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_MULSS(&x12_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x14_, XLD((R(8)+0x1cull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x13_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x12_, x0_);
    R(8) = (uint32_t)(0x3ull);
    x_ADDSS(&x14_, x3_);
    XST((R(5)+0x57ull), x13_, 4);
    XSTS((R(4)), x13_, 4);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x14_, x2_);
    XST((R(5)+0x6full), x12_, 4);
    XSTS((R(4)+0x4ull), x12_, 4);
    XSTS((R(4)+0x8ull), x14_, 4);
    goto L_1a841b3;
L_1a841b3:
    x6_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x4_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x0_ = x6_;
    x5_ = XLD((R(0)), 4);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x1_ = x5_;
    x_MULSS(&x6_, XLD((R(1)+0x1cull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x6_, x4_);
    XST((R(2)+R(0)+0xfffffffffffffff8ull), x2_, 4);
    x_ANDPS(&x2_, x7_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x6_, x5_);
    XST((R(3)+R(0)+0xfffffffffffffff8ull), x3_, 4);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x3_, x8_);
    XST((R(9)+R(0)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(2)+R(0)), x6_, 4);
    x_ANDPS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    XST((R(7)+R(0)+0xfffffffffffffff8ull), x3_, 4);
    XST((R(9)+R(0)), x6_, 4);
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8425cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a841b3; }
    goto L_1a84262;
L_1a84262:
    x10_ = XLD((R(10)+0x4ull), 4);
    R(9) = (R(4));
    x11_ = XLD((R(10)), 4);
    R(0) = (R(4)+0x10ull);
    x8_ = XLD((R(10)+0x8ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x128ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = R(11);
    goto L_1a842a0;
L_1a842a0:
    x3_ = XLD((R(9)+R(1)), 4);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(1)), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a84704; }
    goto L_1a842d8;
L_1a842d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a842e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a842a0; }
    goto L_1a842e9;
L_1a842e9:
    x5_ = XLD((R(11)+0x4ull), 4);
    R(0) = R(2);
    x9_ = XLD((R(11)), 4);
    x6_ = XLD((R(11)+0x8ull), 4);
    goto L_1a84300;
L_1a84300:
    x0_ = x13_;
    x1_ = x14_;
    x_MULSS(&x0_, XLD((R(4)+R(0)+0x38ull), 4));
    x3_ = x12_;
    x_MULSS(&x3_, XLD((R(5)+R(0)+0xffffffffffffff83ull), 4));
    x2_ = x9_;
    x_MULSS(&x1_, XLD((R(5)+R(0)+0xffffffffffffff8full), 4));
    x_MULSS(&x2_, XLD((R(4)+R(0)+0x10ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(4)+R(0)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(4)+R(0)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+R(10)), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a84704; }
    goto L_1a8435c;
L_1a8435c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a84365ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a84300; }
    goto L_1a84367;
L_1a84367:
    { uint64_t a_ = LD8((R(5)+0x7full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), x15_, 16);
    if (CC_E(&F)) { goto L_1a84700; }
    goto L_1a84377;
L_1a84377:
    x0_ = XLD((R(5)+0xffffffffffffff8full), 4);
    x3_ = XLD((R(5)+0xffffffffffffff83ull), 4);
    x13_ = XLDS((R(4)+0x1cull), 4);
    x15_ = XLDS((R(4)+0x28ull), 4);
    x2_ = x13_;
    x4_ = XLDS((R(4)+0x18ull), 4);
    x_MULSS(&x0_, x12_);
    x12_ = XLDS((R(4)+0x14ull), 4);
    x_MULSS(&x3_, x14_);
    x1_ = x12_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x8_);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a843e3;
L_1a843e3:
    x0_ = XLD((R(5)+0xffffffffffffff93ull), 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+0x6full), 4));
    x3_ = XLD((R(5)+0xffffffffffffff87ull), 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a8443a;
L_1a8443a:
    x0_ = XLD((R(5)+0xffffffffffffff97ull), 4);
    x1_ = x12_;
    x_MULSS(&x0_, XLD((R(5)+0x6full), 4));
    x3_ = XLD((R(5)+0xffffffffffffff8bull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a84492;
L_1a84492:
    x1_ = XLD((R(5)+0xffffffffffffff8full), 4);
    x2_ = x15_;
    x0_ = XLDS((R(4)+0x38ull), 4);
    x3_ = XLD((R(5)+0x57ull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x0_, x6_);
    x_ANDPS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    XST((R(5)+0x5full), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x5full), 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a844fa;
L_1a844fa:
    x1_ = XLD((R(5)+0xffffffffffffff93ull), 4);
    x2_ = x12_;
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x9_);
    x_ANDPS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    XST((R(5)+0x5full), x1_, 4);
    x1_ = x13_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x5full), 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a8455b;
L_1a8455b:
    x1_ = XLD((R(5)+0xffffffffffffff97ull), 4);
    x2_ = x4_;
    x_MULSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x3_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x9_);
    x_ANDPS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(5)+0x5full), x1_, 4);
    x1_ = x13_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x5full), 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a845be;
L_1a845be:
    x0_ = XLD((R(5)+0xffffffffffffff83ull), 4);
    x2_ = XLD((R(5)+0x6full), 4);
    x14_ = XLDS((R(4)+0x38ull), 4);
    x6_ = XLD((R(5)+0x57ull), 4);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x14_, x2_);
    x_MULSS(&x13_, x9_);
    x_SUBSS(&x14_, x0_);
    x_MULSS(&x1_, x8_);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x0_, x5_);
    x_ANDPS(&x14_, x7_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x13_, x1_);
    rt_ucomi(&F, x14_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a84623;
L_1a84623:
    x0_ = XLD((R(5)+0xffffffffffffff87ull), 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x12_, x0_);
    x_ANDPS(&x1_, x7_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x12_, x0_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1a846bd; }
    goto L_1a84677;
L_1a84677:
    x0_ = XLD((R(5)+0xffffffffffffff8bull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x15_, x10_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, x9_);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x15_, x0_);
    x_ADDSS(&x4_, x15_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1a84700; }
    goto L_1a846bd;
L_1a846bd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a846bf;
L_1a846bf:
    x15_ = XLDS((R(4)+0x60ull), 16);
    goto L_1a846c5;
L_1a846c5:
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1a84700:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a84702ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a846bf;
L_1a84704:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a84706ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a846c5;
}

void F_1a84710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a84710:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(9)), 16);
    x5_ = XLDS(0x1f6e830ull, 16);
    x3_ = XLDS(0x1f6e9e0ull, 16);
    R(0) = LDS64((R(4)+0x40ull));
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x6_, x6_);
    x0_ = x6_;
    x2_ = x6_;
    x_CMPPS(&x2_, x4_, 2);
    x_SUBPS(&x0_, x4_);
    x1_ = x2_;
    x_ANDPS(&x2_, x5_);
    x_MAXPS(&x4_, x0_);
    x0_ = x6_;
    x_MAXPS(&x4_, XLDS(0x1d3b770ull, 16));
    x_SUBPS(&x0_, x5_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(1)), 16);
    x_SUBPS(&x1_, XLD((R(8)), 16));
    R(1) = LDS64((R(4)+0x48ull));
    x_DIVPS(&x5_, x4_);
    x_ANDPS(&x5_, x3_);
    x3_ = XLD((R(2)), 16);
    x_SUBPS(&x3_, XLD((R(8)), 16));
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x5_);
    x2_ = x3_;
    x_MINPS(&x2_, x1_);
    x_MAXPS(&x3_, x1_);
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 170);
    x_MAXPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x2_, x2_, 0);
    x_MAXPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 0);
    x_MAXPS(&x2_, x6_);
    x6_ = XLDS((R(4)), 16);
    XST((R(1)), x2_, 16);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x3_, x1_);
    x_MINPS(&x3_, XLD((R(0)), 16));
    R(0) = LDS64((R(4)+0x50ull));
    XST((R(0)), x3_, 16);
    rt_ucomi(&F, x3_.f[0], (XLD((R(1)), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a847e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a847e0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    x4_ = XLDS(0x1f6e1d0ull, 4);
    x2_ = x0_;
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_MAXSS(&x2_, XLDS(0x1f6d878ull, 4));
    x3_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    XSTS((R(4)+0x20ull), x10_, 16);
    XSTS((R(4)+0x10ull), x11_, 16);
    XSTS((R(4)), x12_, 16);
    if (CC_B(&F)) { goto L_1a84833; }
    goto L_1a8482e;
L_1a8482e:
    x0_ = x3_;
    goto L_1a84836;
L_1a84833:
    x0_ = x4_;
    goto L_1a84836;
L_1a84836:
    x10_ = XLDS(0x1f6d8c8ull, 4);
    x1_ = x3_;
    x5_ = XLD((R(2)), 4);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x5_, x10_);
    x0_ = XLD((R(9)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x_SUBSS(&x5_, XLD((R(8)), 4));
    x_DIVSS(&x1_, x2_);
    x2_ = XLD((R(1)), 4);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x5_, x1_);
    x12_ = x5_;
    x_SUBSS(&x2_, XLD((R(8)), 4));
    x_MULSS(&x2_, x1_);
    x_MINSS(&x12_, x2_);
    x_MAXSS(&x5_, x2_);
    x2_ = x0_;
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_MAXSS(&x2_, XLDS(0x1f6d878ull, 4));
    if (CC_B(&F)) { goto L_1a8489d; }
    goto L_1a84898;
L_1a84898:
    x0_ = x3_;
    goto L_1a848a0;
L_1a8489d:
    x0_ = x4_;
    goto L_1a848a0;
L_1a848a0:
    x6_ = XLD((R(2)+0x4ull), 4);
    x1_ = x3_;
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x6_, x10_);
    x0_ = XLD((R(9)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x_SUBSS(&x6_, XLD((R(8)+0x4ull), 4));
    x_DIVSS(&x1_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x2_, x10_);
    x11_ = x6_;
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x2_, x1_);
    x1_ = x0_;
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXSS(&x1_, XLDS(0x1f6d878ull, 4));
    x_MINSS(&x11_, x2_);
    x_MAXSS(&x6_, x2_);
    if (CC_B(&F)) { goto L_1a84900; }
    goto L_1a848fd;
L_1a848fd:
    x4_ = x3_;
    goto L_1a84900;
L_1a84900:
    x2_ = XLD((R(2)+0x8ull), 4);
    x_MAXSS(&x11_, x12_);
    R(0) = LDS64((R(4)+0x90ull));
    x_ADDSS(&x2_, x10_);
    x12_ = XLDS((R(4)), 16);
    x_MINSS(&x6_, x5_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x2_, XLD((R(8)+0x8ull), 4));
    x_DIVSS(&x3_, x1_);
    x1_ = XLD((R(1)+0x8ull), 4);
    R(1) = LDS64((R(4)+0x88ull));
    x_SUBSS(&x1_, x10_);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x1_, XLD((R(8)+0x8ull), 4));
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MINSS(&x0_, x1_);
    x_MAXSS(&x2_, x1_);
    x_MAXSS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x_MINSS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_MAXSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_MINSS(&x2_, XLDS((R(4)+0x80ull), 4));
    XST((R(1)), x0_, 4);
    XST((R(0)), x2_, 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a849a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a849a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x40ull));
    R(3) = R(2);
    R(10) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x5_ = XLDS(0x1f6e138ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLDS(0x1f6d894ull, 4);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(11)), 0xff7fffffull);
    XSTS((R(4)), x6_, 16);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = XLDS(0x1f6db88ull, 4);
    ST32((R(10)), 0x7f7fffffull);
    goto L_1a849f0;
L_1a849f0:
    x0_ = XLD((R(9)+R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1a84a23; }
    goto L_1a849fb;
L_1a849fb:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1a84a23; }
    goto L_1a84a00;
L_1a84a00:
    x1_ = XLD((R(8)+R(1)), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_B(&F)) { goto L_1a84a11; }
    goto L_1a84a0b;
L_1a84a0b:
    rt_ucomi(&F, x1_.f[0], (XLD((R(3)+R(1)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a84a82; }
    goto L_1a84a11;
L_1a84a11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x20ull));
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1a84a23:
    x3_ = XLD((R(1)), 4);
    x1_ = x6_;
    x2_ = XLD((R(3)+R(1)), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x3_, XLD((R(8)+R(1)), 4));
    x_SUBSS(&x2_, XLD((R(8)+R(1)), 4));
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a84a5a; }
    goto L_1a84a4e;
L_1a84a4e:
    x0_ = x3_;
    R(2) = (uint32_t)((R(0)+0x3ull));
    x3_ = x2_;
    x2_ = x0_;
    goto L_1a84a5a;
L_1a84a5a:
    rt_ucomi(&F, x3_.f[0], (XLD((R(11)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a84a67; }
    goto L_1a84a60;
L_1a84a60:
    XST((R(11)), x3_, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a84a67;
L_1a84a67:
    rt_ucomi(&F, x2_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a84a72; }
    goto L_1a84a6d;
L_1a84a6d:
    XST((R(10)), x2_, 4);
    goto L_1a84a72;
L_1a84a72:
    x0_ = XLD((R(10)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a84a7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a84a11; }
    goto L_1a84a7d;
L_1a84a7d:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a84a80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a84a11; }
    goto L_1a84a82;
L_1a84a82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a84a8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a849f0; }
    goto L_1a84a91;
L_1a84a91:
    x0_ = XLD((R(10)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a84a9aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a84a11; }
    goto L_1a84aa0;
L_1a84aa0:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1a84aa3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1a84a11; }
    goto L_1a84aa9;
L_1a84aa9:
    R(3) = LDS64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a84ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a84ac0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 4);
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x10_ = x11_;
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x12_ = x8_;
    XSTS((R(4)+0x70ull), x14_, 16);
    x_SUBSS(&x12_, x3_);
    x14_ = XLD((R(8)+0x4ull), 4);
    x13_ = x9_;
    x_SUBSS(&x13_, x14_);
    XSTS((R(4)+0x60ull), x15_, 16);
    x15_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x10_, x15_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x2_ = x13_;
    x_MULSS(&x2_, x13_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1a84b8f; }
    goto L_1a84b79;
L_1a84b79:
    x0_ = x7_;
    x_DIVSS(&x0_, x5_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x10_, x0_);
    goto L_1a84b8f;
L_1a84b8f:
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1a84c44; }
    goto L_1a84b9c;
L_1a84b9c:
    x1_ = XLD((R(1)), 4);
    R(9) = R(8);
    x5_ = XLD((R(1)+0x4ull), 4);
    x4_ = x1_;
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x4_, x3_);
    R(0) = LDS64((R(4)+0x138ull));
    x_SUBSS(&x1_, x8_);
    x2_ = x5_;
    x3_ = x0_;
    x_SUBSS(&x5_, x9_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x0_, x11_);
    STS64((R(4)+0x30ull), R(1));
    x_SUBSS(&x2_, x14_);
    x_MULSS(&x4_, x4_);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(10);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x3_, x15_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x2_);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_ADDSS(&x5_, x0_);
    x0_ = x1_;
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x4_, x3_);
    x_MAXSS(&x5_, x4_);
    x_ADDSS(&x5_, x5_);
    x_ADDSS(&x5_, x0_);
    x2_ = x5_;
    R(4) -= 8; STS64(R(4), 0x1a84c3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a85340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1a852f4;
L_1a84c44:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    x14_ = XLDS(0x1f70010ull, 4);
    x4_ = x6_;
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = x6_;
    XSTS((R(4)+0x40ull), x4_, 4);
    x9_ = x6_;
    XSTS((R(4)+0x128ull), x6_, 4);
    if (CC_BE(&F)) { goto L_1a84d0d; }
    goto L_1a84c77;
L_1a84c77:
    x1_ = x12_;
    x0_ = x13_;
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x1_ = x10_;
    x9_ = x7_;
    x_MULSS(&x1_, x10_);
    if (CC_B(&F)) { goto L_1a84cd0; }
    goto L_1a84c97;
L_1a84c97:
    x0_ = x12_;
    XSTS((R(4)+0x128ull), x6_, 4);
    x_MULSS(&x0_, x12_);
    x4_ = x10_;
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x6_;
    x_DIVSS(&x9_, x0_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x9_, x12_);
    x_XORPS(&x4_, x14_);
    goto L_1a84d07;
L_1a84cd0:
    x0_ = x13_;
    x4_ = x6_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x10_;
    x_DIVSS(&x9_, x0_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x9_, x13_);
    XSTS((R(4)+0x128ull), x1_, 4);
    x_XORPS(&x9_, x14_);
    goto L_1a84d07;
L_1a84d07:
    XSTS((R(4)+0x40ull), x4_, 4);
    goto L_1a84d0d;
L_1a84d0d:
    x0_ = x1_;
    x15_ = x1_;
    x_MULSS(&x0_, x10_);
    x8_ = x9_;
    x_MULSS(&x8_, x13_);
    x11_ = x4_;
    x_MULSS(&x11_, x10_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x15_, x12_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    XSTS((R(4)+0x48ull), x8_, 4);
    x_SUBSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x15_, x0_);
    XSTS((R(4)+0x44ull), x11_, 4);
    x0_ = x8_;
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x8_);
    x1_ = x15_;
    XSTS((R(4)+0x4cull), x15_, 4);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a84dbf; }
    goto L_1a84d94;
L_1a84d94:
    x0_ = x7_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x15_, x0_);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    XSTS((R(4)+0x4cull), x15_, 4);
    goto L_1a84dbf;
L_1a84dbf:
    x2_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x128ull), 4));
    x1_ = XLD((R(2)), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(2)), 4);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x120ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x120ull), 4);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x3_, x10_);
    XSTS((R(4)+0x120ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x120ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x11_ = x0_;
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x3_;
    x1_ = x11_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x50ull), x0_, 4);
    if (CC_E(&F)) { goto L_1a84e93; }
    goto L_1a84e88;
L_1a84e88:
    x8_ = x7_;
    x_DIVSS(&x8_, x0_);
    goto L_1a84e97;
L_1a84e93:
    x8_ = x6_;
    goto L_1a84e97;
L_1a84e97:
    x7_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(8)+0x4ull), 4));
    x2_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x3_, x8_);
    x15_ = x7_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x15_, XLDS((R(4)+0x128ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x9_ = x7_;
    x_MULSS(&x9_, XLDS((R(4)+0x44ull), 4));
    XSTS((R(4)+0x120ull), x3_, 4);
    x3_ = XLD((R(1)), 4);
    x_SUBSS(&x3_, XLD((R(8)), 4));
    x_MULSS(&x7_, x13_);
    x_MULSS(&x4_, x8_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x15_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x2_, x10_);
    x0_ = x11_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1d3b0b0ull, 4)).f[0]);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x1_, x1_);
    if (CC_AE(&F)) { goto L_1a85252; }
    goto L_1a84f5a;
L_1a84f5a:
    x0_ = XLDS((R(4)+0x50ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d894ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a85252; }
    goto L_1a84f6d;
L_1a84f6d:
    x2_ = XLDS((R(4)+0x120ull), 4);
    x10_ = x4_;
    x0_ = x2_;
    x_MULSS(&x10_, x4_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x9_, x15_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x9_, x1_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1a852f2; }
    goto L_1a84fca;
L_1a84fca:
    R(2) = LDS64((R(4)+0x138ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a85083; }
    goto L_1a84fdd;
L_1a84fdd:
    x3_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x1_, x1_);
    x13_ = XLDS(0x1f6e15cull, 4);
    x12_ = XLDS(0x1f6d91cull, 4);
    x_SQRTSS(&x1_, x2_);
    x2_ = x4_;
    x_DIVSS(&x3_, x10_);
    x_XORPS(&x2_, x14_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x2_, x3_);
    x10_ = x2_;
    x_MULSS(&x10_, x11_);
    x_ADDSS(&x10_, x7_);
    rt_ucomi(&F, x10_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1a85042; }
    goto L_1a85026;
L_1a85026:
    x0_ = x5_;
    x_ADDSS(&x0_, x12_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a85042; }
    goto L_1a85034;
L_1a85034:
    x_MULSS(&x2_, x8_);
    R(1) = (uint32_t)(0x1ull);
    XST((R(2)), x2_, 4);
    goto L_1a85042;
L_1a85042:
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x1_, x3_);
    x2_ = x1_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1a85077; }
    goto L_1a8505c;
L_1a8505c:
    x0_ = x5_;
    x_ADDSS(&x0_, x12_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a85077; }
    goto L_1a85069;
L_1a85069:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x8_);
    XST((R(2)+R(0)*4), x1_, 4);
    goto L_1a85077;
L_1a85077:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a850bb; }
    goto L_1a8507c;
L_1a8507c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a852f4;
L_1a85083:
    x0_ = x4_;
    x_DIVSS(&x0_, x10_);
    x_XORPS(&x0_, x14_);
    x1_ = x0_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1a850bb; }
    goto L_1a850a0;
L_1a850a0:
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1a850bb; }
    goto L_1a850a5;
L_1a850a5:
    x_MULSS(&x0_, x8_);
    R(0) = R(2);
    R(0) = (uint32_t)(0x1ull);
    XST((R(2)), x0_, 4);
    goto L_1a852f4;
L_1a850bb:
    x0_ = x7_;
    x1_ = x7_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x9_, x1_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a8514d; }
    goto L_1a850e4;
L_1a850e4:
    x_XORPS(&x2_, x2_);
    x1_ = x4_;
    x_SQRTSS(&x2_, x0_);
    x_XORPS(&x1_, x14_);
    x_SUBSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a8511e; }
    goto L_1a85107;
L_1a85107:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x8_);
    XST((R(2)+R(0)*4), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a852a8; }
    goto L_1a8511e;
L_1a8511e:
    x_SUBSS(&x2_, x4_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a85181; }
    goto L_1a85133;
L_1a85133:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x8_);
    XST((R(2)+R(0)*4), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85181; }
    goto L_1a85146;
L_1a85146:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a852f4;
L_1a8514d:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_NE(&F)) { goto L_1a85181; }
    goto L_1a85152;
L_1a85152:
    x1_ = x4_;
    x_XORPS(&x1_, x14_);
    x0_ = x1_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a85181; }
    goto L_1a8516a;
L_1a8516a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x8_);
    XST((R(2)+R(0)*4), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a852a8; }
    goto L_1a85181;
L_1a85181:
    x0_ = x11_;
    x1_ = x5_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS(0x1f6dca8ull, 4));
    x_SUBSS(&x1_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x9_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a8521e; }
    goto L_1a851b8;
L_1a851b8:
    x_SQRTSS(&x2_, x2_);
    x1_ = x4_;
    x_XORPS(&x1_, x14_);
    x_SUBSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a851ef; }
    goto L_1a851d8;
L_1a851d8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, x8_);
    XST((R(2)+R(0)*4), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a852a8; }
    goto L_1a851ef;
L_1a851ef:
    x_SUBSS(&x2_, x4_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a8524b; }
    goto L_1a85204;
L_1a85204:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x8_);
    XST((R(2)+R(0)*4), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8524b; }
    goto L_1a85217;
L_1a85217:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a852f4;
L_1a8521e:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_NE(&F)) { goto L_1a8524b; }
    goto L_1a85223;
L_1a85223:
    x_XORPS(&x4_, x14_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a8524b; }
    goto L_1a85238;
L_1a85238:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULSS(&x4_, x8_);
    XST((R(2)+R(0)*4), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a852a8; }
    goto L_1a8524b;
L_1a8524b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a852f4;
L_1a85252:
    x4_ = XLDS((R(4)+0x54ull), 4);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    x_MULSS(&x15_, x15_);
    x_MULSS(&x9_, x9_);
    x_SUBSS(&x1_, x15_);
    x_SUBSS(&x1_, x9_);
    if (CC_AE(&F)) { goto L_1a852b2; }
    goto L_1a85271;
L_1a85271:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1a852af; }
    goto L_1a85276;
L_1a85276:
    R(0) = LDS64((R(4)+0x138ull));
    x_SUBSS(&x5_, x7_);
    x_SQRTSS(&x1_, x1_);
    x0_ = x7_;
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x0_, x8_);
    x_XORPS(&x5_, x14_);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)), x0_, 4);
    goto L_1a852a8;
L_1a852a8:
    R(0) = (uint32_t)(0x2ull);
    goto L_1a852f4;
L_1a852af:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    goto L_1a852b2;
L_1a852b2:
    if (CC_BE(&F)) { goto L_1a852f2; }
    goto L_1a852b4;
L_1a852b4:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1a852f2; }
    goto L_1a852b9;
L_1a852b9:
    R(0) = LDS64((R(4)+0x138ull));
    x_SUBSS(&x5_, x7_);
    x_SQRTSS(&x1_, x1_);
    x0_ = x1_;
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x0_, x8_);
    XST((R(0)+0x4ull), x5_, 4);
    x_XORPS(&x0_, x14_);
    XST((R(0)), x0_, 4);
    R(0) = (uint32_t)(0x2ull);
    goto L_1a852f4;
L_1a852f2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a852f4;
L_1a852f4:
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x108ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a85340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a85340:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    x1_ = x4_;
    x_SUBSS(&x1_, XLD((R(9)), 4));
    XSTS((R(4)+0x70ull), x6_, 16);
    x3_ = x5_;
    x_SUBSS(&x3_, XLD((R(9)+0x4ull), 4));
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLD((R(1)+0x8ull), 4);
    x0_ = x7_;
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x3_, x3_);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = x2_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x6_, x3_);
    x3_ = XLDS((R(4)+0xb0ull), 4);
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x6_, XLDS(0x1f6dedcull, 4));
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a853c0; }
    goto L_1a853bd;
L_1a853bd:
    x6_ = x0_;
    goto L_1a853c0;
L_1a853c0:
    R(0) = LDS64((R(4)+0xc0ull));
    x_SUBSS(&x8_, x6_);
    R(3) = LDS64((R(4)+0xb8ull));
    R(1) = (R(4)+0x40ull);
    x2_ = x6_;
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x2_, XLD((R(2)+0x8ull), 4));
    x0_ = x6_;
    STS64((R(4)+0x28ull), R(3));
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x7_, x2_);
    x2_ = x8_;
    XSTS((R(4)+0x20ull), x3_, 4);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x44ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x1a85428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a85450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a85434; }
    goto L_1a8542c;
L_1a8542c:
    x_ADDSS(&x6_, XLD((R(3)), 4));
    XST((R(3)), x6_, 4);
    goto L_1a85434;
L_1a85434:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a85450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a85450:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(9)+0x8ull), 4);
    R(8) = R(1);
    x_SUBSS(&x4_, XLD((R(1)+0x8ull), 4));
    x5_ = XLD((R(9)), 4);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = x2_;
    x1_ = x4_;
    XSTS((R(4)), x7_, 16);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x7_ = XLD((R(1)), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x5_, x7_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x3_, x3_);
    x2_ = x5_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, XLD((R(2)), 4));
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x4_);
    x4_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1a85502; }
    goto L_1a854cb;
L_1a854cb:
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a854e7; }
    goto L_1a854d5;
L_1a854d5:
    XST((R(1)), x7_, 4);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a854e7;
L_1a854e7:
    R(0) = LDS64((R(4)+0x58ull));
    ST32((R(0)), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1a85502:
    x_XORPS(&x3_, x3_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a85591; }
    goto L_1a8550e;
L_1a8550e:
    x0_ = x2_;
    x_SUBSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1a85591; }
    goto L_1a8551a;
L_1a8551a:
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1a85591; }
    goto L_1a8552e;
L_1a8552e:
    R(0) = LDS64((R(4)+0x58ull));
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    XST((R(0)), x2_, 4);
    if (CC_A(&F)) { goto L_1a85591; }
    goto L_1a85547;
L_1a85547:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a85581; }
    goto L_1a85551;
L_1a85551:
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x8ull), 4));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    goto L_1a85581;
L_1a85581:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1a85591:
    x6_ = XLDS((R(4)+0x10ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a855b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a855b0:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(2)+0x28ull), 4));
    XSTS((R(4)+0x40ull), x8_, 16);
    x8_ = XLD((R(1)), 4);
    x_SUBSS(&x8_, XLD((R(2)+0x24ull), 4));
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLD((R(1)+0x8ull), 4);
    x5_ = x7_;
    x_SUBSS(&x9_, XLD((R(2)+0x2cull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x10ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(2)+0x1cull), 4));
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = XLD((R(2)), 4);
    XSTS((R(4)+0x10ull), x11_, 16);
    x0_ = x10_;
    x11_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x8_);
    x6_ = x11_;
    x_MULSS(&x6_, x7_);
    XSTS((R(4)), x12_, 16);
    x12_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x6_, x0_);
    x1_ = x12_;
    x_MULSS(&x1_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x30ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = x0_;
    x_XORPS(&x1_, x2_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a85692; }
    goto L_1a8568d;
L_1a8568d:
    x6_ = x1_;
    goto L_1a8569a;
L_1a85692:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a8569c; }
    goto L_1a85697;
L_1a85697:
    x6_ = x0_;
    goto L_1a8569a;
L_1a8569a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a8569c;
L_1a8569c:
    x1_ = XLD((R(2)+0x34ull), 4);
    x0_ = x1_;
    x_XORPS(&x0_, x2_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a856b1; }
    goto L_1a856ac;
L_1a856ac:
    x5_ = x0_;
    goto L_1a856b9;
L_1a856b1:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a856bb; }
    goto L_1a856b6;
L_1a856b6:
    x5_ = x1_;
    goto L_1a856b9;
L_1a856b9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a856bb;
L_1a856bb:
    x1_ = XLD((R(2)+0x38ull), 4);
    x0_ = x1_;
    x_XORPS(&x0_, x2_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a856d0; }
    goto L_1a856cb;
L_1a856cb:
    x4_ = x0_;
    goto L_1a856e2;
L_1a856d0:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a856da; }
    goto L_1a856d5;
L_1a856d5:
    x4_ = x1_;
    goto L_1a856e2;
L_1a856da:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a85772; }
    goto L_1a856e2;
L_1a856e2:
    x0_ = x5_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x14ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x10_, x2_);
    x0_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x12_, x6_);
    x_SUBSS(&x8_, x10_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x12_, x5_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x12_, x4_);
    x_SUBSS(&x7_, x11_);
    x_SUBSS(&x9_, x12_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x7_, x9_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a85772; }
    goto L_1a8576e;
L_1a8576e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a85774;
L_1a85772:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a85774;
L_1a85774:
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x12_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a857a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a857a0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x24ull), 4));
    x4_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x4_, XLD((R(1)+0x2cull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x6_, XLD((R(1)+0x28ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x3_ = x7_;
    x8_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x3_, x5_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x6_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x8ull), 4);
    x0_ = x5_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x1_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, x5_);
    x5_ = XLD((R(8)), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    x3_ = x5_;
    x_SUBSS(&x4_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x7_);
    XSTS((R(4)+0x28ull), x6_, 4);
    x6_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x6_, XLD((R(1)+0x28ull), 4));
    x1_ = x4_;
    XSTS((R(4)+0x24ull), x2_, 4);
    x_MULSS(&x1_, x9_);
    x0_ = x6_;
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x6_, x5_);
    x5_ = XLD((R(9)), 4);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x5_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0x10ull), x3_, 4);
    x4_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x4_, XLD((R(1)+0x2cull), 4));
    x3_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x7_);
    XSTS((R(4)+0x18ull), x6_, 4);
    x6_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x6_, XLD((R(1)+0x28ull), 4));
    XSTS((R(4)+0x14ull), x2_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x0_);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x1_ = x4_;
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_XORPS(&x7_, x7_);
    x_MULSS(&x6_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x9_);
    x0_ = x7_;
    x_SUBPS(&x0_, x10_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)), x3_, 4);
    x1_ = x10_;
    x_ADDSS(&x6_, x4_);
    x4_ = XLD((R(1)+0x30ull), 16);
    x_MAXPS(&x1_, x0_);
    XSTS((R(4)+0x4ull), x2_, 4);
    x_CMPPS(&x1_, x4_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    XSTS((R(4)+0x8ull), x6_, 4);
    x12_ = XLDS((R(4)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a859ae; }
    goto L_1a859a4;
L_1a859a4:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a85cb3;
L_1a859ae:
    x1_ = x10_;
    x0_ = x4_;
    x_MINPS(&x1_, x13_);
    x_MINPS(&x1_, x12_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a859cf; }
    goto L_1a859c8;
L_1a859c8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a85cb3;
L_1a859cf:
    x1_ = x10_;
    x0_ = x7_;
    x_MAXPS(&x1_, x13_);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x1_, x12_);
    x_CMPPS(&x1_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a859eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a859c8; }
    goto L_1a859ec;
L_1a859ec:
    XSTS((R(4)+0x70ull), x11_, 16);
    x6_ = x13_;
    XSTS((R(4)+0x40ull), x14_, 16);
    x_SUBPS(&x6_, x10_);
    x5_ = x12_;
    XSTS((R(4)+0x30ull), x15_, 16);
    x15_ = XLD(0x2104240ull, 16);
    x_SUBPS(&x5_, x13_);
    x2_ = x4_;
    x9_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x8_ = x5_;
    x_SHUFPS(&x9_, x6_, 201);
    x14_ = x5_;
    x_SHUFPS(&x8_, x5_, 201);
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x14_, x5_, 210);
    x_MULPS(&x14_, x9_);
    x_SUBPS(&x14_, x0_);
    x1_ = x14_;
    x3_ = x14_;
    x_MULPS(&x1_, x10_);
    x_PAND(&x3_, x15_);
    x_POR(&x2_, x3_);
    x_MULPS(&x2_, x14_);
    x11_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x11_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x11_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x11_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85aa6;
L_1a85aa6:
    x_PXOR(&x3_, x15_);
    x_POR(&x3_, x4_);
    x_MULPS(&x3_, x14_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x11_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x11_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85adc;
L_1a85adc:
    x2_ = x9_;
    x1_ = x9_;
    x_MULPS(&x1_, x13_);
    x11_ = x10_;
    x_SHUFPS(&x11_, x10_, 201);
    x14_ = x13_;
    x0_ = x11_;
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x6_);
    x15_ = x12_;
    x_SHUFPS(&x14_, x13_, 201);
    x_SHUFPS(&x15_, x12_, 201);
    x_MULPS(&x9_, x12_);
    x_SUBPS(&x2_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x1_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x6_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x2_;
    x_SUBPS(&x9_, x0_);
    x0_ = x7_;
    x_SUBPS(&x0_, x6_);
    x_MAXPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x3_ = x6_;
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x3_, x6_, 201);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_MINPS(&x1_, x6_);
    x_MULPS(&x3_, x4_);
    x_MINPS(&x1_, x9_);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85b70;
L_1a85b70:
    x_MAXPS(&x2_, x6_);
    x0_ = x7_;
    x_MAXPS(&x2_, x9_);
    x_SUBPS(&x0_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85b8c;
L_1a85b8c:
    x2_ = x8_;
    x6_ = x8_;
    x0_ = x11_;
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x8_, x12_);
    x_SUBPS(&x2_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x1_ = x2_;
    x_SUBPS(&x6_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x5_);
    x_MINPS(&x1_, x6_);
    x_SUBPS(&x8_, x0_);
    x0_ = x7_;
    x_SUBPS(&x0_, x5_);
    x_MINPS(&x1_, x8_);
    x_MAXPS(&x5_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85bfb;
L_1a85bfb:
    x_MAXPS(&x2_, x6_);
    x0_ = x7_;
    x_MAXPS(&x2_, x8_);
    x_SUBPS(&x0_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85c17;
L_1a85c17:
    x1_ = x10_;
    x0_ = x7_;
    x_SUBPS(&x1_, x12_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x11_, x1_);
    x3_ = x1_;
    x_MULPS(&x14_, x1_);
    x_SHUFPS(&x3_, x1_, 201);
    x_MULPS(&x15_, x1_);
    x2_ = x3_;
    x_MAXPS(&x1_, x0_);
    x6_ = x3_;
    x_MULPS(&x2_, x10_);
    x5_ = x1_;
    x_MULPS(&x6_, x13_);
    x_SHUFPS(&x5_, x1_, 201);
    x_MULPS(&x5_, x4_);
    x_SUBPS(&x2_, x11_);
    x_SUBPS(&x6_, x14_);
    x_SHUFPS(&x4_, x4_, 201);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x3_, x12_);
    x1_ = x2_;
    x_MINPS(&x1_, x6_);
    x_SUBPS(&x3_, x15_);
    x_ADDPS(&x5_, x4_);
    x_MINPS(&x1_, x3_);
    x0_ = x5_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85c84;
L_1a85c84:
    x_MAXPS(&x2_, x6_);
    x_SUBPS(&x7_, x5_);
    x_MAXPS(&x2_, x3_);
    x_CMPPS(&x2_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85c9f; }
    goto L_1a85c98;
L_1a85c98:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a85ca1;
L_1a85c9f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a85ca1;
L_1a85ca1:
    x14_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a85cb3;
L_1a85cb3:
    x13_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xd8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a85cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a85cf0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(2)), 16);
    x4_ = XLD((R(9)+0xcull), 16);
    x5_ = XLD((R(9)+0x18ull), 16);
    x3_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x1_;
    x6_ = XLD((R(1)), 16);
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, x4_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x6_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x1_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x2_;
    R(0) = LDS64((R(4)+0xe0ull));
    x_SHUFPS(&x10_, x1_, 0);
    x_SHUFPS(&x11_, x2_, 0);
    x_SHUFPS(&x8_, x6_, 0);
    x7_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xe8ull));
    x_MULPS(&x10_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x11_, x3_);
    x0_ = x2_;
    x_MULPS(&x8_, x3_);
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x10_, x1_);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x11_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_ADDPS(&x10_, x7_);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(0)), 16);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x11_, x2_);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x6_, x5_);
    x_XORPS(&x5_, x5_);
    x0_ = x5_;
    x_ADDPS(&x11_, x7_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x8_, x7_);
    x_SUBPS(&x0_, x8_);
    x1_ = x8_;
    x_MAXPS(&x1_, x0_);
    x_CMPPS(&x1_, x4_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a85de6; }
    goto L_1a85ddc;
L_1a85ddc:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a86105;
L_1a85de6:
    x1_ = x8_;
    x0_ = x4_;
    x_MINPS(&x1_, x11_);
    x_MINPS(&x1_, x10_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a85e07; }
    goto L_1a85e00;
L_1a85e00:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a86105;
L_1a85e07:
    x1_ = x8_;
    x0_ = x5_;
    x_MAXPS(&x1_, x11_);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x1_, x10_);
    x_CMPPS(&x1_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a85e22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a85e00; }
    goto L_1a85e24;
L_1a85e24:
    XSTS((R(4)+0x70ull), x9_, 16);
    x7_ = x11_;
    XSTS((R(4)+0x40ull), x12_, 16);
    x_SUBPS(&x7_, x8_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x6_ = x10_;
    XSTS((R(4)+0x20ull), x14_, 16);
    x_SUBPS(&x6_, x11_);
    XSTS((R(4)+0x10ull), x15_, 16);
    x2_ = x4_;
    x15_ = XLD(0x2104240ull, 16);
    x12_ = x7_;
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x9_ = x6_;
    x_SHUFPS(&x12_, x7_, 201);
    x14_ = x6_;
    x_SHUFPS(&x9_, x6_, 201);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x14_, x6_, 210);
    x_MULPS(&x14_, x12_);
    x_SUBPS(&x14_, x0_);
    x1_ = x14_;
    x3_ = x14_;
    x_MULPS(&x1_, x8_);
    x_PAND(&x3_, x15_);
    x_POR(&x2_, x3_);
    x_MULPS(&x2_, x14_);
    x13_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x13_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x13_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x13_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x13_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a85eea;
L_1a85eea:
    x_PXOR(&x3_, x15_);
    x_POR(&x3_, x4_);
    x_MULPS(&x3_, x14_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x13_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x13_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a85f20;
L_1a85f20:
    x2_ = x12_;
    x14_ = x12_;
    x15_ = x8_;
    x_MULPS(&x2_, x8_);
    x_SHUFPS(&x15_, x8_, 201);
    x13_ = x10_;
    x0_ = x15_;
    x_MULPS(&x14_, x11_);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x13_, x10_, 201);
    x_MULPS(&x12_, x10_);
    x_SUBPS(&x2_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    XSTS((R(4)), x0_, 16);
    x_MULPS(&x0_, x7_);
    x1_ = x2_;
    x_SUBPS(&x14_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x7_);
    x_MINPS(&x1_, x14_);
    x_SUBPS(&x12_, x0_);
    x0_ = x5_;
    x_SUBPS(&x0_, x7_);
    x_MINPS(&x1_, x12_);
    x_MAXPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x3_ = x7_;
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x3_, x7_, 201);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a85fac;
L_1a85fac:
    x_MAXPS(&x2_, x14_);
    x0_ = x5_;
    x_MAXPS(&x2_, x12_);
    x_SUBPS(&x0_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a85fc9;
L_1a85fc9:
    x12_ = XLDS((R(4)), 16);
    x2_ = x9_;
    x7_ = x9_;
    x_MULPS(&x2_, x8_);
    x0_ = x15_;
    x_MULPS(&x7_, x11_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x9_, x10_);
    x_SUBPS(&x2_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x6_);
    x1_ = x2_;
    x_SUBPS(&x7_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x6_);
    x_MINPS(&x1_, x7_);
    x_SUBPS(&x9_, x0_);
    x0_ = x5_;
    x_SUBPS(&x0_, x6_);
    x_MINPS(&x1_, x9_);
    x_MAXPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x3_ = x6_;
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x3_, x6_, 201);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a8603d;
L_1a8603d:
    x_MAXPS(&x2_, x7_);
    x0_ = x5_;
    x_MAXPS(&x2_, x9_);
    x_SUBPS(&x0_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a86059;
L_1a86059:
    x1_ = x8_;
    x_SUBPS(&x1_, x10_);
    x3_ = x1_;
    x_MULPS(&x13_, x1_);
    x_SHUFPS(&x3_, x1_, 201);
    x0_ = x1_;
    x_MULPS(&x0_, x15_);
    x2_ = x3_;
    x7_ = x3_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x7_, x11_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x2_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x3_, x13_);
    x_SUBPS(&x7_, x0_);
    x0_ = x5_;
    x_SUBPS(&x0_, x1_);
    x_MAXPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 201);
    x_MULPS(&x6_, x4_);
    x_SHUFPS(&x4_, x4_, 201);
    x_MULPS(&x4_, x1_);
    x1_ = x2_;
    x_MINPS(&x1_, x7_);
    x_ADDPS(&x6_, x4_);
    x_MINPS(&x1_, x3_);
    x0_ = x6_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a860ca;
L_1a860ca:
    x_MAXPS(&x2_, x7_);
    x_SUBPS(&x5_, x6_);
    x_MAXPS(&x2_, x3_);
    x_CMPPS(&x2_, x5_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a860e5; }
    goto L_1a860de;
L_1a860de:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a860e7;
L_1a860e5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a860e7;
L_1a860e7:
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    goto L_1a86105;
L_1a86105:
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a86130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a86130:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    x5_ = XLD((R(2)), 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x4_, x4_);
    x6_ = XLD((R(8)), 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_SUBPS(&x6_, x0_);
    R(0) = LDS64((R(4)+0xe0ull));
    x8_ = XLD((R(9)), 16);
    x7_ = XLD((R(0)), 16);
    x_SUBPS(&x8_, x0_);
    x1_ = x6_;
    x_SUBPS(&x7_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x6_);
    x_MAXPS(&x1_, x0_);
    x_CMPPS(&x1_, x5_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a86191; }
    goto L_1a86187;
L_1a86187:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a864cf;
L_1a86191:
    x1_ = x6_;
    x0_ = x5_;
    x_MINPS(&x1_, x8_);
    x_MINPS(&x1_, x7_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a861b0; }
    goto L_1a861a9;
L_1a861a9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a864cf;
L_1a861b0:
    x1_ = x6_;
    x0_ = x4_;
    x_MAXPS(&x1_, x8_);
    x_SUBPS(&x0_, x5_);
    x_MAXPS(&x1_, x7_);
    x_CMPPS(&x1_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a861c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a861a9; }
    goto L_1a861cb;
L_1a861cb:
    XSTS((R(4)+0x70ull), x9_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x10_ = x7_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_SUBPS(&x10_, x8_);
    XSTS((R(4)+0x40ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = x8_;
    XSTS((R(4)+0x20ull), x14_, 16);
    x_SUBPS(&x13_, x6_);
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = XLD(0x2104240ull, 16);
    x9_ = x10_;
    x14_ = x10_;
    x_SHUFPS(&x9_, x10_, 201);
    x_SHUFPS(&x14_, x10_, 210);
    x12_ = x13_;
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 210);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x12_, x13_, 201);
    x_MULPS(&x14_, x12_);
    x_SUBPS(&x14_, x0_);
    x1_ = x14_;
    x3_ = x14_;
    x_MULPS(&x1_, x6_);
    x_PAND(&x3_, x15_);
    x_POR(&x2_, x3_);
    x_MULPS(&x2_, x14_);
    x11_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x11_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x11_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x1_, x11_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a8629e;
L_1a8629e:
    x_PXOR(&x3_, x15_);
    x_POR(&x3_, x5_);
    x_MULPS(&x3_, x14_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x11_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x11_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a862d4;
L_1a862d4:
    x2_ = x12_;
    x11_ = x12_;
    x14_ = x6_;
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x14_, x6_, 201);
    x15_ = x8_;
    x0_ = x14_;
    x_SHUFPS(&x15_, x8_, 201);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x11_, x8_);
    x_MULPS(&x12_, x7_);
    x_SUBPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x13_);
    x1_ = x2_;
    x_SUBPS(&x11_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    XSTS((R(4)), x0_, 16);
    x_MULPS(&x0_, x13_);
    x_MINPS(&x1_, x11_);
    x_SUBPS(&x12_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x13_);
    x_MINPS(&x1_, x12_);
    x_MAXPS(&x13_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x3_ = x13_;
    x_MULPS(&x0_, x13_);
    x_SHUFPS(&x3_, x13_, 201);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a86365;
L_1a86365:
    x_MAXPS(&x2_, x11_);
    x0_ = x4_;
    x_MAXPS(&x2_, x12_);
    x_SUBPS(&x0_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a86382;
L_1a86382:
    x12_ = XLDS((R(4)), 16);
    x2_ = x9_;
    x11_ = x9_;
    x_MULPS(&x2_, x6_);
    x0_ = x14_;
    x_MULPS(&x11_, x8_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x9_, x7_);
    x_SUBPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x10_);
    x1_ = x2_;
    x_SUBPS(&x11_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x10_);
    x_MINPS(&x1_, x11_);
    x_SUBPS(&x9_, x0_);
    x0_ = x4_;
    x_SUBPS(&x0_, x10_);
    x_MINPS(&x1_, x9_);
    x_MAXPS(&x10_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x3_ = x10_;
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x3_, x10_, 201);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a863ff;
L_1a863ff:
    x_MAXPS(&x2_, x11_);
    x0_ = x4_;
    x_MAXPS(&x2_, x9_);
    x_SUBPS(&x0_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a8641c;
L_1a8641c:
    x1_ = x6_;
    x0_ = x4_;
    x_SUBPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x14_, x1_);
    x3_ = x1_;
    x_MULPS(&x15_, x1_);
    x_SHUFPS(&x3_, x1_, 201);
    x_MULPS(&x12_, x1_);
    x2_ = x3_;
    x_MAXPS(&x1_, x0_);
    x_MULPS(&x2_, x6_);
    x9_ = x3_;
    x6_ = x1_;
    x_MULPS(&x9_, x8_);
    x_SHUFPS(&x6_, x1_, 201);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x2_, x14_);
    x_SUBPS(&x9_, x15_);
    x_SHUFPS(&x5_, x5_, 201);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x3_, x7_);
    x1_ = x2_;
    x_MINPS(&x1_, x9_);
    x_SUBPS(&x3_, x12_);
    x_ADDPS(&x6_, x5_);
    x_MINPS(&x1_, x3_);
    x0_ = x6_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a86487;
L_1a86487:
    x_MAXPS(&x2_, x9_);
    x_SUBPS(&x4_, x6_);
    x_MAXPS(&x2_, x3_);
    x_CMPPS(&x2_, x4_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a864a3; }
    goto L_1a8649c;
L_1a8649c:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a864a5;
L_1a864a3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a864a5;
L_1a864a5:
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    goto L_1a864cf;
L_1a864cf:
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a864f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a864f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e1d0ull, 4);
    R(10) = R(9);
    x4_ = XLD((R(8)), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(1)), 4);
    R(7) = (uint32_t)(0x1ull);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    R(3) = R(2);
    R(2) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)), x0_, 4);
    x2_ = x0_;
    XSTS((R(4)+0x4ull), x0_, 4);
    x1_ = x0_;
    XSTS((R(4)+0x8ull), x0_, 4);
    if (CC_AE(&F)) { goto L_1a8654e; }
    goto L_1a8653c;
L_1a8653c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(2)), x3_, 4);
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a86576; }
    goto L_1a86548;
L_1a86548:
    x0_ = XLD((R(1)), 4);
    goto L_1a86567;
L_1a8654e:
    x3_ = XLD((R(3)), 4);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a86576; }
    goto L_1a86557;
L_1a86557:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(2)), x3_, 4);
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a86576; }
    goto L_1a86563;
L_1a86563:
    x0_ = XLD((R(3)), 4);
    goto L_1a86567;
L_1a86567:
    x_SUBSS(&x0_, XLD((R(8)), 4));
    x_DIVSS(&x0_, XLD((R(10)), 4));
    XSTS((R(4)), x0_, 4);
    goto L_1a86576;
L_1a86576:
    x3_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1a8659b; }
    goto L_1a86586;
L_1a86586:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(2)+0x4ull), x4_, 4);
    { uint64_t a_ = LD32((R(10)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a865ca; }
    goto L_1a86594;
L_1a86594:
    x2_ = XLD((R(1)+0x4ull), 4);
    goto L_1a865b8;
L_1a8659b:
    x4_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1a865ca; }
    goto L_1a865a5;
L_1a865a5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(2)+0x4ull), x4_, 4);
    { uint64_t a_ = LD32((R(10)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a865ca; }
    goto L_1a865b3;
L_1a865b3:
    x2_ = XLD((R(3)+0x4ull), 4);
    goto L_1a865b8;
L_1a865b8:
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_DIVSS(&x2_, XLD((R(10)+0x4ull), 4));
    XSTS((R(4)+0x4ull), x2_, 4);
    goto L_1a865ca;
L_1a865ca:
    x4_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a86627; }
    goto L_1a865da;
L_1a865da:
    XST((R(2)+0x8ull), x3_, 4);
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a865fc; }
    goto L_1a865e5;
L_1a865e5:
    x1_ = XLD((R(1)+0x8ull), 4);
    goto L_1a865ea;
L_1a865ea:
    x_SUBSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_DIVSS(&x1_, XLD((R(10)+0x8ull), 4));
    XSTS((R(4)+0x8ull), x1_, 4);
    goto L_1a865fc;
L_1a865fc:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_A(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(11) = (uint32_t)R(11); }
    R(7) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x1_.f[0], (XLD((R(4)+R(11)*4), 4)).f[0]);
    if (CC_A(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = LD32((R(4)+R(11)*4)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1a8666f; }
    goto L_1a8661a;
L_1a8661a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a86627:
    x3_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a86643; }
    goto L_1a86631;
L_1a86631:
    XST((R(2)+0x8ull), x3_, 4);
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a8663aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a865fc; }
    goto L_1a8663c;
L_1a8663c:
    x1_ = XLD((R(3)+0x8ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a86641ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a865ea;
L_1a86643:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a86645ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a865fc; }
    goto L_1a86647;
L_1a86647:
    R(1) = (uint32_t)(LD32((R(8))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x48ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(9));
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a8666f:
    x2_ = XLDS(0x1f6d8c8ull, 4);
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1a86683;
L_1a86683:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a866c5; }
    goto L_1a86688;
L_1a86688:
    x1_ = XLD((R(10)+R(8)), 4);
    x_MULSS(&x1_, XLD((R(4)+R(11)*4), 4));
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(2)+R(8)), x1_, 4);
    x0_ = XLD((R(1)+R(8)), 4);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a866acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a8661a; }
    goto L_1a866b2;
L_1a866b2:
    x0_ = XLD((R(3)+R(8)), 4);
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a866bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a8661a; }
    goto L_1a866c5;
L_1a866c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a866d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a86683; }
    goto L_1a866d2;
L_1a866d2:
    R(0) = LDS64((R(4)+0x48ull));
    R(1) = (uint32_t)(LD32((R(4)+R(11)*4)));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(11)+0x1ull));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a866f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a866f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe78ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1d8ull), 4);
    R(15) = R(1);
    x3_ = XLD((R(8)), 16);
    R(9) = (uint32_t)(0x1ull);
    R(6) = LD64((R(1)+0x8ull));
    x1_ = x3_;
    R(7) = LD64((R(5)+0x1b0ull));
    R(3) = LD64((R(5)+0x1b8ull));
    x_MULPS(&x1_, x3_);
    ST32((R(5)+0x1d8ull), 0x3f800000ull);
    XST((R(5)+0x190ull), x0_, 4);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    x2_ = x1_;
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x_XORPS(&x10_, x10_);
    x_SHUFPS(&x2_, x1_, 78);
    x11_ = x10_;
    x12_ = XLD((R(7)), 16);
    ST32((R(5)+0x1d8ull), 0x7f7fffffull);
    x14_ = XLDS(0x1f70500ull, 16);
    x_ADDPS(&x2_, x1_);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    ST32((R(5)+0x1d8ull), 0x34000000ull);
    x1_ = XLD((R(5)+0x1d8ull), 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x30ull), x10_, 16);
    XST((R(5)+0x50ull), x12_, 16);
    x_CMPPS(&x1_, x0_, 1);
    x_ANDPS(&x3_, x1_);
    x8_ = x1_;
    x_ANDNPS(&x8_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x8_, x3_);
    x3_ = x10_;
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x_SUBPS(&x3_, x8_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(6)+0x30ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(6)+0x40ull), 16));
    x_MULPS(&x3_, XLD((R(6)+0x50ull), 16));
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
    R(14) = LD64((R(2)+0x8ull));
    x15_ = x10_;
    x_SHUFPS(&x3_, x0_, 177);
    x13_ = x10_;
    x_ADDPS(&x3_, x0_);
    ST32((R(5)+0x1d8ull), 0x7f7fffffull);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    x1_ = x3_;
    XST((R(5)), x10_, 16);
    x_CMPPS(&x1_, x2_, 1);
    x0_ = x1_;
    XST((R(5)+0x10ull), x10_, 16);
    x_ANDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_ANDNPS(&x0_, XLD((R(6)+0x50ull), 16));
    x_ORPS(&x0_, x1_);
    x1_ = XLD((R(14)+0x30ull), 16);
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x3_, x2_);
    x2_ = x10_;
    x_CMPPS(&x2_, x8_, 1);
    x4_ = x3_;
    x_ANDPS(&x3_, XLD((R(6)+0x30ull), 16));
    x_ANDNPS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x10_, 16);
    x_ORPS(&x4_, x3_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x8_ = x4_;
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x4_ = XLD((R(5)+0x1d8ull), 4);
    x3_ = x2_;
    x_SHUFPS(&x4_, x4_, 0);
    x0_ = x10_;
    x_SUBPS(&x0_, x1_);
    XSTS((R(4)+0x70ull), x10_, 16);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1b0ull), x1_, 4);
    x_SUBPS(&x8_, x3_);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_SUBPS(&x15_, x8_);
    XSTS((R(4)+0x40ull), x8_, 16);
    x0_ = XLD((R(14)+0x18ull), 4);
    x5_ = x8_;
    XST((R(5)+0x1b8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x0_ = x1_;
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a872ed; }
    goto L_1a869eb;
L_1a869eb:
    x9_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a86a00;
L_1a86a00:
    XST((R(5)+0x40ull), x2_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x14_ = x15_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x6_ = x10_;
    x8_ = x10_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x14_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x8_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x40ull), 16);
    x_MULPS(&x0_, x14_);
    x_CMPPS(&x6_, x8_, 1);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x50ull), 16);
    x_MULPS(&x0_, x14_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x3_;
    x_CMPPS(&x1_, x2_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x0_ = x1_;
    x_ANDPS(&x1_, XLD((R(6)+0x40ull), 16));
    x_ANDNPS(&x0_, XLD((R(6)+0x50ull), 16));
    x_ORPS(&x0_, x1_);
    x1_ = XLD((R(14)+0x30ull), 16);
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x3_, x2_);
    x2_ = x6_;
    x5_ = x3_;
    x_ANDPS(&x3_, XLD((R(6)+0x30ull), 16));
    x_ANDNPS(&x5_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x1_);
    x_ORPS(&x5_, x3_);
    x_ANDPS(&x1_, x6_);
    x8_ = x5_;
    x_ANDNPS(&x2_, x0_);
    x0_ = x10_;
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x2_, x12_);
    x_SUBPS(&x8_, x2_);
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, XLD((R(5)+0x60ull), 16));
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a86c06; }
    goto L_1a86b1a;
L_1a86b1a:
    x7_ = XLD((R(3)), 16);
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a872d9; }
    goto L_1a86b47;
L_1a86b47:
    x_DIVPS(&x4_, x3_);
    x0_ = x11_;
    x_SUBPS(&x11_, x4_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x30ull), x11_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a86c06; }
    goto L_1a86b66;
L_1a86b66:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x70ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a872d9; }
    goto L_1a86b76;
L_1a86b76:
    x0_ = x12_;
    x8_ = x5_;
    x12_ = x7_;
    x_MULPS(&x12_, x11_);
    x_ADDPS(&x12_, XLD((R(7)), 16));
    x3_ = x12_;
    XST((R(5)+0x50ull), x12_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)), 16));
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_SUBPS(&x13_, x3_);
    XST((R(5)), x3_, 16);
    x2_ = x6_;
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    x1_ = XLD((R(14)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    x_ANDPS(&x1_, x6_);
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_ORPS(&x2_, x1_);
    XST((R(5)+0x40ull), x0_, 16);
    x_ADDPS(&x2_, x12_);
    x_SUBPS(&x8_, x2_);
    goto L_1a86c06;
L_1a86c06:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xffffffffffffff90ull), x5_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x2_, 16);
    XST((R(4)+R(0)*8+0x40ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a87285; }
    goto L_1a86c32;
L_1a86c32:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a871eb; }
    goto L_1a86c3b;
L_1a86c3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a86c72; }
    goto L_1a86c40;
L_1a86c40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a87285; }
    goto L_1a86c49;
L_1a86c49:
    R(9) = (R(5)+0x1d8ull);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a86c62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x1d8ull)));
    x8_ = x0_;
    goto L_1a87285;
L_1a86c72:
    x8_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x1d8ull), 0x34000000ull);
    x_SUBPS(&x13_, x8_);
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
    x1_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1d8ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1a86d92; }
    goto L_1a86d07;
L_1a86d07:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1b8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a86d69; }
    goto L_1a86d60;
L_1a86d60:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a87285;
L_1a86d69:
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    goto L_1a87281;
L_1a86d92:
    x11_ = XLD((R(5)+0x1d8ull), 4);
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
    XST((R(5)+0x90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a871dd; }
    goto L_1a86e06;
L_1a86e06:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 210);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x1_ = x2_;
    x0_ = x3_;
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 210);
    x4_ = x9_;
    x_MULPS(&x0_, x7_);
    x6_ = x8_;
    x_SHUFPS(&x4_, x9_, 201);
    x5_ = x8_;
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x8_, 201);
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
    XST((R(5)+0x20ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0xb0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLD((R(5)+0x20ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a86f1d; }
    goto L_1a86ee4;
L_1a86ee4:
    x11_ = XLD((R(5)+0x30ull), 16);
    x0_ = x14_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x_ADDPS(&x9_, x1_);
    x_DIVPS(&x9_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x9_, x14_);
    x8_ = x9_;
    goto L_1a87285;
L_1a86f1d:
    x2_ = x10_;
    x0_ = x12_;
    x_SUBPS(&x2_, x8_);
    x3_ = x10_;
    x_SUBPS(&x3_, x9_);
    x4_ = x10_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x3_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x4_);
    x14_ = x3_;
    x_SUBPS(&x14_, x7_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x6_, 2);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x7_;
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8705d; }
    goto L_1a8700f;
L_1a8700f:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    ST32((R(5)+0x1d8ull), 0x3f800000ull);
    x9_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_DIVPS(&x9_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x9_, x11_);
    x_MULPS(&x9_, x6_);
    x_MULPS(&x9_, x12_);
    x_ADDPS(&x9_, x8_);
    goto L_1a8719a;
L_1a8705d:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a870df; }
    goto L_1a87082;
L_1a87082:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x15_, XLDS((R(4)+0x50ull), 16));
    ST32((R(5)+0x1d8ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x9_ = XLD((R(5)+0x1d8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x9_, x9_, 0);
    x_ADDPS(&x5_, x14_);
    x_DIVPS(&x9_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x9_, x11_);
    x_MULPS(&x9_, x14_);
    x_MULPS(&x9_, x15_);
    x_ADDPS(&x9_, XLDS((R(4)+0x50ull), 16));
    goto L_1a8719a;
L_1a870df:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a87157; }
    goto L_1a87109;
L_1a87109:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1d8ull), 0x3f800000ull);
    x9_ = XLD((R(5)+0x1d8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x9_, x9_, 0);
    x_DIVPS(&x9_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x9_, x11_);
    x_MULPS(&x9_, x2_);
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x9_, x8_);
    goto L_1a8719a;
L_1a87157:
    x_CMPPS(&x2_, x10_, 2);
    x_CMPPS(&x6_, x10_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a87175; }
    goto L_1a8716f;
L_1a8716f:
    x9_ = x8_;
    goto L_1a8719a;
L_1a87175:
    x0_ = x10_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a87191; }
    goto L_1a8718c;
L_1a8718c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a8719a;
L_1a87191:
    R(2) = (uint32_t)(0x2ull);
    x9_ = x15_;
    goto L_1a8719a;
L_1a8719a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    goto L_1a871dd;
L_1a871dd:
    x11_ = XLD((R(5)+0x30ull), 16);
    x8_ = x9_;
    goto L_1a87285;
L_1a871eb:
    x8_ = XLDS((R(4)+0x40ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x1d8ull), 0x34000000ull);
    ST32((R(5)+0x1b8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8725e; }
    goto L_1a87258;
L_1a87258:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a87285;
L_1a8725e:
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    goto L_1a87281;
L_1a87281:
    x_ADDPS(&x8_, x1_);
    goto L_1a87285;
L_1a87285:
    x13_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x15_ = x10_;
    x_SUBPS(&x15_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x14_ = x2_;
    x_CMPPS(&x14_, XLD((R(5)+0x40ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x14_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a872e0; }
    goto L_1a872cf;
L_1a872cf:
    x12_ = XLD((R(5)+0x50ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a872d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a86a00;
L_1a872d9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a87469;
L_1a872e0:
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a872ed;
L_1a872ed:
    R(0) = (uint32_t)(LD8((R(6)+0x20ull)));
    x7_ = x10_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x14_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1d8ull), (uint64_t)(uint32_t)R(0));
    x3_ = x4_;
    x6_ = XLD((R(5)+0x1d8ull), 4);
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x1c8ull));
    x_ANDPS(&x4_, x15_);
    ST32((R(5)+0x1d8ull), 0x34000000ull);
    x_ORPS(&x3_, x4_);
    x2_ = XLD((R(5)+0x1d8ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x14_, x8_);
    x_ORPS(&x0_, x14_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x10_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(0)), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a87427; }
    goto L_1a87397;
L_1a87397:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a873f8; }
    goto L_1a8739d;
L_1a8739d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8742c; }
    goto L_1a873a7;
L_1a873a7:
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a873d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x13_, x0_);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x13_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, x13_);
    x_ADDPS(&x10_, x0_);
    goto L_1a8742c;
L_1a873f8:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a87410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x10_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0xffffffffffffff90ull), 16));
    goto L_1a8742c;
L_1a87427:
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_1a8742c;
L_1a8742c:
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(5)+0x1d8ull), x0_, 4);
    x0_ = x10_;
    x1_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x10_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a87469;
L_1a87469:
    R(11) = (R(4)+0x270ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a874c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a874c0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1e8ull), 4);
    R(13) = R(1);
    x3_ = XLD((R(8)), 16);
    R(6) = (uint32_t)(0x1ull);
    R(15) = LD64((R(1)+0x8ull));
    x1_ = x3_;
    R(7) = LD64((R(5)+0x1c0ull));
    R(3) = LD64((R(5)+0x1c8ull));
    x_MULPS(&x1_, x3_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    x2_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x_XORPS(&x10_, x10_);
    x7_ = XLD((R(15)+0x30ull), 16);
    x11_ = x10_;
    x6_ = XLD((R(15)+0x40ull), 16);
    x15_ = XLD((R(7)), 16);
    ST32((R(5)+0x1e8ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x12_ = XLDS(0x1f70500ull, 16);
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x90ull), x0_, 16);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x2_;
    XST((R(5)+0x50ull), x10_, 16);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x60ull), x15_, 16);
    x2_ = x10_;
    x_CMPPS(&x1_, x0_, 1);
    x9_ = x1_;
    x_ANDPS(&x1_, x3_);
    x_ANDNPS(&x9_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x9_, x1_);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x9_, x0_);
    x0_ = x7_;
    x_SUBPS(&x2_, x9_);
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
    x0_ = XLD((R(15)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    R(14) = LD64((R(2)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x_SHUFPS(&x1_, x0_, 78);
    R(1) = R(14);
    x_ADDPS(&x1_, x0_);
    x5_ = XLD((R(14)+0x30ull), 16);
    x_MULPS(&x5_, x9_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x0_ = x2_;
    x_CMPPS(&x0_, x3_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x4_ = XLD((R(14)+0x50ull), 16);
    x_ANDPS(&x2_, x3_);
    x3_ = XLD((R(14)+0x40ull), 16);
    x_ANDPS(&x6_, x0_);
    x_ANDNPS(&x0_, XLD((R(15)+0x50ull), 16));
    x8_ = x2_;
    x_ANDPS(&x7_, x2_);
    x_MULPS(&x3_, x9_);
    x_ORPS(&x6_, x0_);
    x_MULPS(&x4_, x9_);
    x_ANDNPS(&x8_, x6_);
    x_UNPCKLPS(&x1_, x3_);
    x_ORPS(&x8_, x7_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a876f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = x8_;
    ST32((R(5)+0x1e8ull), 0x7f7fffffull);
    x14_ = x10_;
    x4_ = XLD((R(5)+0x1e8ull), 4);
    x13_ = x10_;
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 16);
    R(0) = LD64((R(14)+0xa0ull));
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XST((R(5)+0x20ull), x10_, 16);
    x1_ = XLD((R(0)+R(1)*4), 16);
    XST((R(5)+0x30ull), x10_, 16);
    x_ANDPS(&x1_, XLDS(0x1d3b7b0ull, 16));
    x2_ = x1_;
    XST((R(5)+0x40ull), x10_, 16);
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x2_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    x_SHUFPS(&x4_, x4_, 0);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1c0ull), x1_, 4);
    x_SUBPS(&x9_, x2_);
    XST((R(5)+0x10ull), x2_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_SUBPS(&x14_, x9_);
    x0_ = XLD((R(14)+0x18ull), 4);
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = XLD((R(5)+0x1c0ull), 4);
    x5_ = x9_;
    x_MINPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x0_ = x1_;
    XST((R(5)+0x70ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)), x4_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x14_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8820c; }
    goto L_1a8783a;
L_1a8783a:
    x8_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a87840;
L_1a87840:
    x7_ = XLD((R(15)+0x30ull), 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLD((R(15)+0x40ull), 16);
    x0_ = x14_;
    x5_ = XLD((R(14)+0x30ull), 16);
    x12_ = x10_;
    x_MULPS(&x0_, x14_);
    R(1) = R(14);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x2_ = x14_;
    XSTS((R(4)+0x30ull), x9_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x12_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x1_ = x0_;
    x_MULPS(&x5_, x12_);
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
    x0_ = XLD((R(15)+0x50ull), 16);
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
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x1_, x3_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x4_ = XLD((R(14)+0x50ull), 16);
    x_ANDPS(&x2_, x3_);
    x3_ = XLD((R(14)+0x40ull), 16);
    x_ANDPS(&x6_, x1_);
    x_ANDPS(&x7_, x2_);
    x_MULPS(&x3_, x12_);
    x0_ = x1_;
    x_MULPS(&x4_, x12_);
    x_ANDNPS(&x0_, XLD((R(15)+0x50ull), 16));
    x1_ = x5_;
    x_ORPS(&x0_, x6_);
    x_UNPCKLPS(&x1_, x3_);
    x6_ = x2_;
    x_UNPCKHPS(&x5_, x3_);
    x_ANDNPS(&x6_, x0_);
    x2_ = x1_;
    x0_ = x4_;
    x_ORPS(&x6_, x7_);
    x_UNPCKLPS(&x0_, x10_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x_UNPCKHPS(&x4_, x10_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a87953ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x7_ = XLDS(0x1d3b7b0ull, 16);
    x9_ = x6_;
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ANDPS(&x1_, x7_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x15_);
    x_SUBPS(&x9_, x2_);
    x_SUBPS(&x0_, x9_);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, XLD((R(5)+0x70ull), 16));
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a87b39; }
    goto L_1a879d7;
L_1a879d7:
    x5_ = XLD((R(3)), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a881f8; }
    goto L_1a87a03;
L_1a87a03:
    x_DIVPS(&x4_, x3_);
    x0_ = x11_;
    x_SUBPS(&x11_, x4_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x50ull), x11_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a87b39; }
    goto L_1a87a22;
L_1a87a22:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x80ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a881f8; }
    goto L_1a87a35;
L_1a87a35:
    x0_ = x15_;
    R(2) = (R(5)+0xffffffffffffff90ull);
    x15_ = x5_;
    R(1) = R(14);
    x_MULPS(&x15_, x11_);
    x_ADDPS(&x15_, XLD((R(7)), 16));
    x3_ = x15_;
    XST((R(5)+0x60ull), x15_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0x30ull), 16));
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0x10ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x20ull), x2_, 16);
    x_SUBPS(&x13_, x3_);
    XST((R(5)+0x30ull), x3_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    x4_ = XLD((R(14)+0x30ull), 16);
    x0_ = XLD((R(14)+0x40ull), 16);
    x2_ = XLD((R(14)+0x50ull), 16);
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x12_);
    x_MULPS(&x2_, x12_);
    x3_ = x4_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x1_ = x2_;
    x0_ = x3_;
    x_UNPCKLPS(&x1_, x10_);
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x0_, x1_);
    x_UNPCKHPS(&x2_, x10_);
    x4_.q[1] = x2_.q[0];
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1a87ae2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = x6_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, x7_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x14_, 16);
    x0_ = XLD((R(5)+0x90ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x15_);
    x_SUBPS(&x9_, x2_);
    goto L_1a87b39;
L_1a87b39:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+R(0)*8+0xffffffffffffffc0ull), x6_, 16);
    XST((R(5)+R(0)*8+0x10ull), x2_, 16);
    XST((R(4)+R(0)*8+0x40ull), x9_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a881a4; }
    goto L_1a87b61;
L_1a87b61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8810b; }
    goto L_1a87b6a;
L_1a87b6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a87ba0; }
    goto L_1a87b6f;
L_1a87b6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a881a4; }
    goto L_1a87b78;
L_1a87b78:
    R(9) = (R(5)+0x1e8ull);
    R(8) = (R(5)+0x10ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a87b91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    x9_ = x0_;
    goto L_1a881a4;
L_1a87ba0:
    x9_ = XLDS((R(4)+0x40ull), 16);
    R(6) = (uint32_t)(0x3ull);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x9_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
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
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1a87cbd; }
    goto L_1a87c34;
L_1a87c34:
    x_MULPS(&x0_, x12_);
    R(6) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a87c94; }
    goto L_1a87c8c;
L_1a87c8c:
    R(6) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a881a4;
L_1a87c94:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    goto L_1a881a0;
L_1a87cbd:
    x11_ = XLD((R(5)+0x1e8ull), 4);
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
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a880fd; }
    goto L_1a87d2e;
L_1a87d2e:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 210);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 201);
    x1_ = x3_;
    x0_ = x2_;
    x5_ = x8_;
    x_SHUFPS(&x5_, x8_, 210);
    x4_ = x8_;
    x_MULPS(&x0_, x5_);
    x6_ = x9_;
    x_SHUFPS(&x4_, x8_, 201);
    x7_ = x9_;
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x7_, x9_, 201);
    x_SHUFPS(&x6_, x9_, 210);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x7_, x5_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x2_ = x10_;
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x7_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0xb0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a87e48; }
    goto L_1a87e12;
L_1a87e12:
    x11_ = XLD((R(5)+0x50ull), 16);
    x0_ = x14_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x_DIVPS(&x8_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x8_, x14_);
    x9_ = x8_;
    goto L_1a881a4;
L_1a87e48:
    x2_ = x10_;
    x3_ = x10_;
    x_SUBPS(&x2_, x9_);
    x4_ = x10_;
    x_SUBPS(&x3_, x8_);
    R(6) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a87f7e; }
    goto L_1a87f30;
L_1a87f30:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x1e8ull), 4);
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
    goto L_1a880ba;
L_1a87f7e:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a88000; }
    goto L_1a87fa3;
L_1a87fa3:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x15_, XLDS((R(4)+0x50ull), 16));
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x8_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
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
    x_ADDPS(&x8_, XLDS((R(4)+0x50ull), 16));
    goto L_1a880ba;
L_1a88000:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a88078; }
    goto L_1a8802a;
L_1a8802a:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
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
    goto L_1a880ba;
L_1a88078:
    x_CMPPS(&x2_, x10_, 2);
    x_CMPPS(&x6_, x10_, 2);
    x_ANDPS(&x2_, x6_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a88096; }
    goto L_1a88090;
L_1a88090:
    x8_ = x9_;
    goto L_1a880ba;
L_1a88096:
    x0_ = x10_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a880b1; }
    goto L_1a880ad;
L_1a880ad:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1a880ba;
L_1a880b1:
    R(2) = (uint32_t)(0x2ull);
    x8_ = x15_;
    goto L_1a880ba;
L_1a880ba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0x10ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0x10ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    XST((R(5)+0x20ull), x3_, 16);
    goto L_1a880fd;
L_1a880fd:
    x11_ = XLD((R(5)+0x50ull), 16);
    x9_ = x8_;
    goto L_1a881a4;
L_1a8810b:
    x9_ = XLDS((R(4)+0x40ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x3_, x9_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8817d; }
    goto L_1a88178;
L_1a88178:
    R(6) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a881a4;
L_1a8817d:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    goto L_1a881a0;
L_1a881a0:
    x_ADDPS(&x9_, x1_);
    goto L_1a881a4;
L_1a881a4:
    x13_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x14_ = x10_;
    x_SUBPS(&x14_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x12_ = x2_;
    x_CMPPS(&x12_, XLD((R(5)+0xffffffffffffffb0ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a881ff; }
    goto L_1a881ee;
L_1a881ee:
    x15_ = XLD((R(5)+0x60ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a881f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a87840;
L_1a881f8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a88386;
L_1a881ff:
    x4_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a8820c;
L_1a8820c:
    R(0) = (uint32_t)(LD8((R(15)+0x20ull)));
    x7_ = x10_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x12_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    x3_ = x4_;
    x6_ = XLD((R(5)+0x1e8ull), 4);
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x1d8ull));
    x_ANDPS(&x4_, x14_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_ORPS(&x3_, x4_);
    x2_ = XLD((R(5)+0x1e8ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x12_, x9_);
    x_ORPS(&x0_, x12_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x10_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a88344; }
    goto L_1a882b6;
L_1a882b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a88315; }
    goto L_1a882bb;
L_1a882bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a88349; }
    goto L_1a882c4;
L_1a882c4:
    R(0) = (R(5));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a882efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x13_, x0_);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x13_, XLD((R(5)), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, x13_);
    x_ADDPS(&x10_, x0_);
    goto L_1a88349;
L_1a88315:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a8832dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x10_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    goto L_1a88349;
L_1a88344:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_1a88349;
L_1a88349:
    R(0) = LD64((R(13)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1e0ull));
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = x10_;
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x10_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a88386;
L_1a88386:
    R(11) = (R(4)+0x270ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
