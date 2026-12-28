#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1537610(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd465c(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce13a0(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1ce39b0(CPU* __restrict);
void F_1ce9050(CPU* __restrict);
void F_1cfd03c(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f70b0(CPU* __restrict);
void F_602520(CPU* __restrict);
void F_7e8920(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_855fb0(CPU* __restrict);
void F_8561b0(CPU* __restrict);
void F_a300e0(CPU* __restrict);
void F_a302a0(CPU* __restrict);
void F_a30330(CPU* __restrict);
void F_a303e0(CPU* __restrict);
void F_a304a0(CPU* __restrict);
void F_a30580(CPU* __restrict);
void F_a30670(CPU* __restrict);
void F_a306e0(CPU* __restrict);
void F_a30af0(CPU* __restrict);
void F_a30e40(CPU* __restrict);
void F_a31070(CPU* __restrict);
void F_a31460(CPU* __restrict);
void F_a31720(CPU* __restrict);
void F_a318c0(CPU* __restrict);
void F_a31a10(CPU* __restrict);
void F_a31da0(CPU* __restrict);
void F_a31f00(CPU* __restrict);
void F_a32130(CPU* __restrict);
void F_a321f0(CPU* __restrict);
void F_a322e0(CPU* __restrict);
void F_a323e0(CPU* __restrict);
void F_a324a0(CPU* __restrict);
void F_a32540(CPU* __restrict);
void F_a326a0(CPU* __restrict);
void F_a32fe0(CPU* __restrict);
void F_a332d0(CPU* __restrict);
void F_a33390(CPU* __restrict);
void F_a334c0(CPU* __restrict);
void F_a33880(CPU* __restrict);
void F_a33c30(CPU* __restrict);
void F_a33f90(CPU* __restrict);
void F_a340c0(CPU* __restrict);
void F_a34430(CPU* __restrict);
void F_a34630(CPU* __restrict);
void F_a347a0(CPU* __restrict);
void F_a34900(CPU* __restrict);
void F_a34bd0(CPU* __restrict);
void F_a34db0(CPU* __restrict);
void F_a35200(CPU* __restrict);
void F_a35440(CPU* __restrict);
void F_a357e0(CPU* __restrict);
void F_a35850(CPU* __restrict);
void F_a35a60(CPU* __restrict);
void F_a35b30(CPU* __restrict);
void F_a35c30(CPU* __restrict);
void F_a35d60(CPU* __restrict);
void F_a35ec0(CPU* __restrict);
void F_a35fb0(CPU* __restrict);
void F_a36240(CPU* __restrict);
void F_a36340(CPU* __restrict);
void F_a36a70(CPU* __restrict);
void F_a36c70(CPU* __restrict);
void F_a36cd0(CPU* __restrict);
void F_a36cf0(CPU* __restrict);
void F_a36e40(CPU* __restrict);
void F_a372e0(CPU* __restrict);
void F_a37540(CPU* __restrict);
void F_a37690(CPU* __restrict);
void F_a37780(CPU* __restrict);
void F_a378c0(CPU* __restrict);
void F_a37b40(CPU* __restrict);
void F_a385c0(CPU* __restrict);
void F_a39940(CPU* __restrict);
void F_a3f5f0(CPU* __restrict);
void F_a3f7d0(CPU* __restrict);
void F_a3f8e0(CPU* __restrict);
void F_a3fba0(CPU* __restrict);
void F_a3fc60(CPU* __restrict);
void F_a3fe70(CPU* __restrict);
void F_a44290(CPU* __restrict);
void F_a44510(CPU* __restrict);
void F_a45c40(CPU* __restrict);
void F_a45d90(CPU* __restrict);
void F_a9a570(CPU* __restrict);
void F_aeb1d0(CPU* __restrict);
void F_b33270(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_a300e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_a300e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0x8ull);
    R(6) = R(2);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = R(1);
    R(3) = R(1);
    goto L_a30102;
L_a30102:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3010dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_7e8920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xa30115ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_a30102; }
    goto L_a30117;
L_a30117:
    R(3) = (R(6)+0x38ull);
    R(6) = R(5);
    R(7) = (R(14)+0x80ull);
    goto L_a30130;
L_a30130:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a3014c; }
    goto L_a3013d;
L_a3013d:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD16((R(7))));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_a3015d;
L_a3014c:
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3015dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a3015d;
L_a3015d:
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xa30165ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_a30130; }
    goto L_a30167;
L_a30167:
    R(7) = (R(14)+0x90ull);
    goto L_a30170;
L_a30170:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a3018c; }
    goto L_a3017d;
L_a3017d:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD16((R(7))));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_a3019d;
L_a3018c:
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3019dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a3019d;
L_a3019d:
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xa301a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_a30170; }
    goto L_a301a7;
L_a301a7:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(14)+0xa2ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a301c8; }
    goto L_a301bb;
L_a301bb:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(3))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)), r_);
    }
    goto L_a301d6;
L_a301c8:
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa301d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a301d6;
L_a301d6:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(14)+0xa3ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a301f7; }
    goto L_a301ea;
L_a301ea:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(3))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)), r_);
    }
    goto L_a30205;
L_a301f7:
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa30205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a30205;
L_a30205:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(14)+0xa0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a30226; }
    goto L_a30219;
L_a30219:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(3))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)), r_);
    }
    goto L_a30234;
L_a30226:
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa30234ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a30234;
L_a30234:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(14)+0xa1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a30255; }
    goto L_a30248;
L_a30248:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(3))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)), r_);
    }
    goto L_a30263;
L_a30255:
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa30263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a30263;
L_a30263:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_a3028a; }
    goto L_a30272;
L_a30272:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x40ull);
    R(1) = R(3);
    STS32((R(4)+0x40ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xa3028aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a3028a;
L_a3028a:
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_a302a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_a302a0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x0_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x1_;
    XSTS((R(4)+0x20ull), x9_, 16);
    x_SUBSS(&x7_, x8_);
    x9_ = x2_;
    x_SUBSS(&x9_, x8_);
    x0_ = x7_;
    x6_ = x9_;
    x_ADDSS(&x6_, x9_);
    x_DIVSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa302e4ull); c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfd03c(c); r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x7_, x9_);
    x_ANDPS(&x7_, XLDS(0x1f6ffe0ull, 16));
    x_SUBSS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x9_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x9_;
    x9_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_a30330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a30330:
    x3_ = XLD((R(1)+0x1cull), 4);
    x1_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    x0_ = XLDS(0x1f6e290ull, 4);
    if (CC_P(&F)) { goto L_a3034c; }
    goto L_a3034a;
L_a3034a:
    if (CC_E(&F)) { goto L_a30358; }
    goto L_a3034c;
L_a3034c:
    x2_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3035d; }
    goto L_a30356;
L_a30356:
    if (CC_NE(&F)) { goto L_a3035d; }
    goto L_a30358;
L_a30358:
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    goto L_a3036e;
L_a3035d:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30364; }
    goto L_a30362;
L_a30362:
    if (CC_E(&F)) { goto L_a3036b; }
    goto L_a30364;
L_a30364:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30371; }
    goto L_a30369;
L_a30369:
    if (CC_NE(&F)) { goto L_a30371; }
    goto L_a3036b;
L_a3036b:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    goto L_a3036e;
L_a3036e:
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_a30371;
L_a30371:
    x2_ = XLD((R(1)+0x20ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3037d; }
    goto L_a3037b;
L_a3037b:
    if (CC_E(&F)) { goto L_a30389; }
    goto L_a3037d;
L_a3037d:
    x3_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3038e; }
    goto L_a30387;
L_a30387:
    if (CC_NE(&F)) { goto L_a3038e; }
    goto L_a30389;
L_a30389:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    goto L_a3039f;
L_a3038e:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30395; }
    goto L_a30393;
L_a30393:
    if (CC_E(&F)) { goto L_a3039c; }
    goto L_a30395;
L_a30395:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a303a3; }
    goto L_a3039a;
L_a3039a:
    if (CC_NE(&F)) { goto L_a303a3; }
    goto L_a3039c;
L_a3039c:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    goto L_a3039f;
L_a3039f:
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_a303a3;
L_a303a3:
    x3_ = XLD((R(1)+0x24ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a303af; }
    goto L_a303ad;
L_a303ad:
    if (CC_E(&F)) { goto L_a303bb; }
    goto L_a303af;
L_a303af:
    x2_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a303c3; }
    goto L_a303b9;
L_a303b9:
    if (CC_NE(&F)) { goto L_a303c3; }
    goto L_a303bb;
L_a303bb:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_a303c3:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a303ca; }
    goto L_a303c8;
L_a303c8:
    if (CC_E(&F)) { goto L_a303d1; }
    goto L_a303ca;
L_a303ca:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a303d8; }
    goto L_a303cf;
L_a303cf:
    if (CC_NE(&F)) { goto L_a303d8; }
    goto L_a303d1;
L_a303d1:
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_a303d8;
L_a303d8:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a303e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a303e0:
    x3_ = XLD((R(1)+0x1cull), 4);
    x1_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    x0_ = XLDS(0x1f6e290ull, 4);
    if (CC_P(&F)) { goto L_a303fc; }
    goto L_a303fa;
L_a303fa:
    if (CC_E(&F)) { goto L_a30408; }
    goto L_a303fc;
L_a303fc:
    x2_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a30411; }
    goto L_a30406;
L_a30406:
    if (CC_NE(&F)) { goto L_a30411; }
    goto L_a30408;
L_a30408:
    ST32((R(8)), 0x7f800000ull);
    goto L_a30426;
L_a30411:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30418; }
    goto L_a30416;
L_a30416:
    if (CC_E(&F)) { goto L_a3041f; }
    goto L_a30418;
L_a30418:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30426; }
    goto L_a3041d;
L_a3041d:
    if (CC_NE(&F)) { goto L_a30426; }
    goto L_a3041f;
L_a3041f:
    ST32((R(8)), 0xff800000ull);
    goto L_a30426;
L_a30426:
    x2_ = XLD((R(1)+0x20ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a30432; }
    goto L_a30430;
L_a30430:
    if (CC_E(&F)) { goto L_a3043e; }
    goto L_a30432;
L_a30432:
    x3_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a30448; }
    goto L_a3043c;
L_a3043c:
    if (CC_NE(&F)) { goto L_a30448; }
    goto L_a3043e;
L_a3043e:
    ST32((R(8)+0x4ull), 0x7f800000ull);
    goto L_a3045e;
L_a30448:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3044f; }
    goto L_a3044d;
L_a3044d:
    if (CC_E(&F)) { goto L_a30456; }
    goto L_a3044f;
L_a3044f:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3045e; }
    goto L_a30454;
L_a30454:
    if (CC_NE(&F)) { goto L_a3045e; }
    goto L_a30456;
L_a30456:
    ST32((R(8)+0x4ull), 0xff800000ull);
    goto L_a3045e;
L_a3045e:
    x3_ = XLD((R(1)+0x24ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3046a; }
    goto L_a30468;
L_a30468:
    if (CC_E(&F)) { goto L_a30476; }
    goto L_a3046a;
L_a3046a:
    x2_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3047f; }
    goto L_a30474;
L_a30474:
    if (CC_NE(&F)) { goto L_a3047f; }
    goto L_a30476;
L_a30476:
    ST32((R(8)+0x8ull), 0x7f800000ull);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_a3047f:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30486; }
    goto L_a30484;
L_a30484:
    if (CC_E(&F)) { goto L_a3048d; }
    goto L_a30486;
L_a30486:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30495; }
    goto L_a3048b;
L_a3048b:
    if (CC_NE(&F)) { goto L_a30495; }
    goto L_a3048d;
L_a3048d:
    ST32((R(8)+0x8ull), 0xff800000ull);
    goto L_a30495;
L_a30495:
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a304a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a304a0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x24ull), 4);
    x0_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    if (CC_P(&F)) { goto L_a304c7; }
    goto L_a304c5;
L_a304c5:
    if (CC_E(&F)) { goto L_a3051d; }
    goto L_a304c7;
L_a304c7:
    x1_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a304d3; }
    goto L_a304d1;
L_a304d1:
    if (CC_E(&F)) { goto L_a3051d; }
    goto L_a304d3;
L_a304d3:
    x2_ = XLD((R(1)+0x28ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a304df; }
    goto L_a304dd;
L_a304dd:
    if (CC_E(&F)) { goto L_a3051d; }
    goto L_a304df;
L_a304df:
    x3_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a304eb; }
    goto L_a304e9;
L_a304e9:
    if (CC_E(&F)) { goto L_a3051d; }
    goto L_a304eb;
L_a304eb:
    x6_ = XLD((R(1)+0x2cull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a304f7; }
    goto L_a304f5;
L_a304f5:
    if (CC_E(&F)) { goto L_a3051d; }
    goto L_a304f7;
L_a304f7:
    x8_ = XLD((R(2)+0x1cull), 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30505; }
    goto L_a30503;
L_a30503:
    if (CC_E(&F)) { goto L_a3051d; }
    goto L_a30505;
L_a30505:
    x7_ = XLD((R(1)+0x30ull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30511; }
    goto L_a3050f;
L_a3050f:
    if (CC_E(&F)) { goto L_a3051d; }
    goto L_a30511;
L_a30511:
    x4_ = XLD((R(2)+0x20ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30523; }
    goto L_a3051b;
L_a3051b:
    if (CC_NE(&F)) { goto L_a30523; }
    goto L_a3051d;
L_a3051d:
    x0_ = XLD((R(1)+0x4ull), 16);
    goto L_a30568;
L_a30523:
    x0_ = XLDS(0x1f6e290ull, 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30532; }
    goto L_a30530;
L_a30530:
    if (CC_E(&F)) { goto L_a30564; }
    goto L_a30532;
L_a30532:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30539; }
    goto L_a30537;
L_a30537:
    if (CC_E(&F)) { goto L_a30564; }
    goto L_a30539;
L_a30539:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30540; }
    goto L_a3053e;
L_a3053e:
    if (CC_E(&F)) { goto L_a30564; }
    goto L_a30540;
L_a30540:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30547; }
    goto L_a30545;
L_a30545:
    if (CC_E(&F)) { goto L_a30564; }
    goto L_a30547;
L_a30547:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3054e; }
    goto L_a3054c;
L_a3054c:
    if (CC_E(&F)) { goto L_a30564; }
    goto L_a3054e;
L_a3054e:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30556; }
    goto L_a30554;
L_a30554:
    if (CC_E(&F)) { goto L_a30564; }
    goto L_a30556;
L_a30556:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3055d; }
    goto L_a3055b;
L_a3055b:
    if (CC_E(&F)) { goto L_a30564; }
    goto L_a3055d;
L_a3055d:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3056c; }
    goto L_a30562;
L_a30562:
    if (CC_NE(&F)) { goto L_a3056c; }
    goto L_a30564;
L_a30564:
    x0_ = XLD((R(2)+0x4ull), 16);
    goto L_a30568;
L_a30568:
    XST((R(8)), x0_, 16);
    goto L_a3056c;
L_a3056c:
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a30580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a30580:
    x3_ = XLD((R(1)+0x24ull), 4);
    x1_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    x0_ = XLDS(0x1f6e290ull, 4);
    if (CC_P(&F)) { goto L_a3059c; }
    goto L_a3059a;
L_a3059a:
    if (CC_E(&F)) { goto L_a305a8; }
    goto L_a3059c;
L_a3059c:
    x2_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a305b1; }
    goto L_a305a6;
L_a305a6:
    if (CC_NE(&F)) { goto L_a305b1; }
    goto L_a305a8;
L_a305a8:
    ST32((R(8)), 0x7f800000ull);
    goto L_a305c6;
L_a305b1:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a305b8; }
    goto L_a305b6;
L_a305b6:
    if (CC_E(&F)) { goto L_a305bf; }
    goto L_a305b8;
L_a305b8:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a305c6; }
    goto L_a305bd;
L_a305bd:
    if (CC_NE(&F)) { goto L_a305c6; }
    goto L_a305bf;
L_a305bf:
    ST32((R(8)), 0xff800000ull);
    goto L_a305c6;
L_a305c6:
    x2_ = XLD((R(1)+0x28ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a305d2; }
    goto L_a305d0;
L_a305d0:
    if (CC_E(&F)) { goto L_a305de; }
    goto L_a305d2;
L_a305d2:
    x3_ = XLD((R(2)+0x18ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a305e8; }
    goto L_a305dc;
L_a305dc:
    if (CC_NE(&F)) { goto L_a305e8; }
    goto L_a305de;
L_a305de:
    ST32((R(8)+0x4ull), 0x7f800000ull);
    goto L_a305fe;
L_a305e8:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a305ef; }
    goto L_a305ed;
L_a305ed:
    if (CC_E(&F)) { goto L_a305f6; }
    goto L_a305ef;
L_a305ef:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a305fe; }
    goto L_a305f4;
L_a305f4:
    if (CC_NE(&F)) { goto L_a305fe; }
    goto L_a305f6;
L_a305f6:
    ST32((R(8)+0x4ull), 0xff800000ull);
    goto L_a305fe;
L_a305fe:
    x2_ = XLD((R(1)+0x2cull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3060a; }
    goto L_a30608;
L_a30608:
    if (CC_E(&F)) { goto L_a30616; }
    goto L_a3060a;
L_a3060a:
    x3_ = XLD((R(2)+0x1cull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a30620; }
    goto L_a30614;
L_a30614:
    if (CC_NE(&F)) { goto L_a30620; }
    goto L_a30616;
L_a30616:
    ST32((R(8)+0x8ull), 0x7f800000ull);
    goto L_a30636;
L_a30620:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30627; }
    goto L_a30625;
L_a30625:
    if (CC_E(&F)) { goto L_a3062e; }
    goto L_a30627;
L_a30627:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a30636; }
    goto L_a3062c;
L_a3062c:
    if (CC_NE(&F)) { goto L_a30636; }
    goto L_a3062e;
L_a3062e:
    ST32((R(8)+0x8ull), 0xff800000ull);
    goto L_a30636;
L_a30636:
    x3_ = XLD((R(1)+0x30ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a30642; }
    goto L_a30640;
L_a30640:
    if (CC_E(&F)) { goto L_a3064e; }
    goto L_a30642;
L_a30642:
    x2_ = XLD((R(2)+0x20ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a30657; }
    goto L_a3064c;
L_a3064c:
    if (CC_NE(&F)) { goto L_a30657; }
    goto L_a3064e;
L_a3064e:
    ST32((R(8)+0xcull), 0x7f800000ull);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_a30657:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3065e; }
    goto L_a3065c;
L_a3065c:
    if (CC_E(&F)) { goto L_a30665; }
    goto L_a3065e;
L_a3065e:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3066d; }
    goto L_a30663;
L_a30663:
    if (CC_NE(&F)) { goto L_a3066d; }
    goto L_a30665;
L_a30665:
    ST32((R(8)+0xcull), 0xff800000ull);
    goto L_a3066d;
L_a3066d:
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a30670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a30670:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a306c8; }
    goto L_a3067c;
L_a3067c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_a30680;
L_a30680:
    R(0) = LD64((R(1)+0x38ull));
    R(2) = (R(2)+0x1cull);
    x0_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(2)+R(0)+0xffffffffffffffe4ull), 4));
    XST((R(2)+R(0)+0xffffffffffffffe4ull), x0_, 4);
    R(0) = LD64((R(1)+0x38ull));
    x0_ = XLD((R(2)+R(0)+0xffffffffffffffecull), 4);
    x_DIVSS(&x0_, x1_);
    XST((R(2)+R(0)+0xffffffffffffffecull), x0_, 4);
    R(0) = LD64((R(1)+0x38ull));
    x0_ = XLD((R(2)+R(0)+0xfffffffffffffff0ull), 4);
    x_DIVSS(&x0_, x1_);
    XST((R(2)+R(0)+0xfffffffffffffff0ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0xa306c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a30680; }
    goto L_a306c8;
L_a306c8:
    ST32((R(1)+0x4ull), 0x7f800000ull);
    ST32((R(1)), (uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x20ull), 0x7f800000ull);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(9));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_a306e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a306e0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLDS(0x1f6d91cull, 4);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x2_;
    x2_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6de88ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x40ull), x13_, 16);
    x_XORPS(&x4_, x11_);
    x13_ = x0_;
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLDS(0x1f6dd90ull, 4);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x1_, x9_);
    x5_ = x7_;
    x_SUBSS(&x5_, x6_);
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x5_, x8_);
    x0_ = x5_;
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a30a30; }
    goto L_a30780;
L_a30780:
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x3_ = x5_;
    x10_ = x7_;
    x_MULSS(&x3_, x14_);
    x_MULSS(&x10_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_XORPS(&x9_, x9_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x10_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = x6_;
    x_XORPS(&x15_, x11_);
    x_DIVSS(&x15_, x3_);
    x_DIVSS(&x10_, x1_);
    x_DIVSS(&x7_, x3_);
    x2_ = x15_;
    x_MULSS(&x2_, x15_);
    x_SUBSS(&x7_, x2_);
    x0_ = x2_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x10_, x0_);
    x6_ = x7_;
    x_MULSS(&x6_, x7_);
    x_XORPS(&x0_, x0_);
    x1_ = x10_;
    x_MULSS(&x6_, x7_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a30939; }
    goto L_a30812;
L_a30812:
    x_SUBSS(&x1_, x6_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a30824; }
    goto L_a3081b;
L_a3081b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_a3082c;
L_a30824:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xa3082cull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a3082c;
L_a3082c:
    R(4) -= 8; STS64(R(4), 0xa30831ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTSS2SD(&x0_, x0_);
    x_DIVSD(&x0_, XLDS(0x1f6dcc8ull, 8));
    R(4) -= 8; STS64(R(4), 0xa30842ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9050(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x12_, x12_);
    x_XORPS(&x6_, x11_);
    x_CVTSD2SS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_a30860; }
    goto L_a30857;
L_a30857:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_a30868;
L_a30860:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa30868ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a30868;
L_a30868:
    x1_ = x10_;
    R(4) -= 8; STS64(R(4), 0xa30871ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_ADDSS(&x12_, x12_);
    x_DIVSS(&x7_, x14_);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xa30886ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x0_ = x7_;
    x_ADDSS(&x0_, XLDS(0x1f6dcbcull, 4));
    x_MULSS(&x11_, x12_);
    x_ADDSS(&x11_, x15_);
    R(4) -= 8; STS64(R(4), 0xa308a4ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBSS(&x7_, XLDS(0x1f6dcbcull, 4));
    x10_ = x0_;
    x_MULSS(&x10_, x12_);
    x0_ = x7_;
    x_ADDSS(&x10_, x15_);
    R(4) -= 8; STS64(R(4), 0xa308c2ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x0_, x15_);
    if (CC_B(&F)) { goto L_a3091f; }
    goto L_a308d2;
L_a308d2:
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_a3091f; }
    goto L_a308d8;
L_a308d8:
    x0_ = x11_;
    goto L_a308dc;
L_a308dc:
    x12_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    goto L_a308ee;
L_a308ee:
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_a3091f:
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_a30a05; }
    goto L_a30929;
L_a30929:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_a30a05; }
    goto L_a30933;
L_a30933:
    x0_ = x10_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30937ull); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308dc;
L_a30939:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_a30947; }
    goto L_a3093e;
L_a3093e:
    x_XORPS(&x7_, x7_);
    x_SQRTSS(&x7_, x6_);
    goto L_a30952;
L_a30947:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa3094full); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    goto L_a30952;
L_a30952:
    x14_ = XLDS(0x1f70000ull, 8);
    x0_ = x7_;
    x_ADDSS(&x0_, x10_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_a30991; }
    goto L_a30969;
L_a30969:
    x_XORPS(&x0_, x11_);
    R(4) -= 8; STS64(R(4), 0xa30972ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6dcc8ull, 8);
    x_CVTSS2SD(&x0_, x0_);
    x_DIVSD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa30987ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9050(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x_XORPS(&x12_, x14_);
    goto L_a309af;
L_a30991:
    R(4) -= 8; STS64(R(4), 0xa30996ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6dcc8ull, 8);
    x_CVTSS2SD(&x0_, x0_);
    x_DIVSD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa309abull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9050(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    goto L_a309af;
L_a309af:
    x_SUBSS(&x10_, x7_);
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_a309da; }
    goto L_a309ba;
L_a309ba:
    x_XORPS(&x10_, x11_);
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0xa309c7ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTSS2SD(&x0_, x0_);
    x_DIVSD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa309d4ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9050(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x0_, x14_);
    goto L_a309f0;
L_a309da:
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0xa309e3ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce39b0(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_CVTSS2SD(&x0_, x0_);
    x_DIVSD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa309f0ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9050(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a309f0;
L_a309f0:
    x_CVTSD2SS(&x0_, x0_);
    x_XORPS(&x1_, x1_);
    x_CVTSD2SS(&x1_, x12_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x0_, x15_);
    goto L_a30a05;
L_a30a05:
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_a30a15; }
    goto L_a30a0b;
L_a30a0b:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30a0full); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308dc; }
    goto L_a30a15;
L_a30a15:
    x0_ = XLDS(0x1f6da9cull, 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_a30a27; }
    goto L_a30a23;
L_a30a23:
    x9_ = x8_;
    goto L_a30a27;
L_a30a27:
    x0_ = x9_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30a2bull); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308dc;
L_a30a30:
    x0_ = x6_;
    x1_ = x7_;
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a30acc; }
    goto L_a30a42;
L_a30a42:
    x0_ = x6_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_a30a6a; }
    goto L_a30a61;
L_a30a61:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_a30a72;
L_a30a6a:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xa30a72ull); c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a30a72;
L_a30a72:
    x_ADDSS(&x6_, x6_);
    x1_ = x7_;
    x_XORPS(&x1_, x11_);
    x_XORPS(&x2_, x2_);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x0_, x7_);
    x_DIVSS(&x1_, x6_);
    x_DIVSS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_a30aa3; }
    goto L_a30a95;
L_a30a95:
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_a30aa3; }
    goto L_a30a9b;
L_a30a9b:
    x0_ = x1_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30a9eull); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308ee;
L_a30aa3:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_a30ab2; }
    goto L_a30aa8;
L_a30aa8:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30aacull); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308ee; }
    goto L_a30ab2;
L_a30ab2:
    x0_ = XLDS(0x1f6da9cull, 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_a30ac4; }
    goto L_a30ac0;
L_a30ac0:
    x2_ = x8_;
    goto L_a30ac4;
L_a30ac4:
    x0_ = x2_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30ac7ull); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308ee;
L_a30acc:
    x_ANDPS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a30ae4; }
    goto L_a30ad4;
L_a30ad4:
    x_XORPS(&x4_, x11_);
    x_DIVSS(&x4_, x7_);
    x0_ = x4_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30adfull); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308ee;
L_a30ae4:
    x_XORPS(&x0_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa30ae7ull); r0_ = c->r[0]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a308ee;
}

void F_a30af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_a30af0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0xe8ull));
    R(15) = R(9);
    R(7) = LDS64((R(4)+0xd0ull));
    R(14) = R(8);
    R(6) = LDS64((R(4)+0xd8ull));
    R(12) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(5)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(6)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(7)), 4);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = x1_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x1_ = x9_;
    XSTS((R(4)+0x20ull), x12_, 16);
    x0_ = x10_;
    x12_ = XLDS(0x1f6db88ull, 4);
    x2_ = x12_;
    x_SUBSS(&x2_, x7_);
    R(4) -= 8; STS64(R(4), 0xa30b84ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a306e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x9_, XLD((R(15)), 4));
    x4_ = x0_;
    R(3) = LDS64((R(4)+0xe0ull));
    x11_ = XLDS(0x1f6dd90ull, 4);
    x1_ = x0_;
    x5_ = x0_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x9_, XLD((R(14)), 4));
    x_MULSS(&x7_, XLD((R(3)), 4));
    x3_ = x12_;
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x5_, x4_);
    x0_ = x5_;
    x_MULSS(&x5_, x4_);
    x2_ = x3_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x9_, x1_);
    x1_ = x8_;
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x2_, XLD((R(14)), 4));
    x7_ = XLD((R(5)+0x4ull), 4);
    x8_ = XLD((R(6)+0x4ull), 4);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x1_, x0_);
    x2_ = x12_;
    x0_ = x10_;
    x_SUBSS(&x2_, x7_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x5_);
    XST((R(12)), x9_, 4);
    x9_ = XLD((R(7)+0x4ull), 4);
    x1_ = x9_;
    R(4) -= 8; STS64(R(4), 0xa30c32ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a306e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x9_, XLD((R(15)+0x4ull), 4));
    x4_ = x0_;
    x_MULSS(&x7_, XLD((R(3)+0x4ull), 4));
    x1_ = x0_;
    x_MULSS(&x1_, x11_);
    x3_ = x12_;
    x_ADDSS(&x9_, XLD((R(14)+0x4ull), 4));
    x_SUBSS(&x3_, x4_);
    x5_ = x0_;
    x_MULSS(&x5_, x4_);
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x9_, x1_);
    x1_ = x8_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x_SUBSS(&x1_, x7_);
    x_ADDSS(&x9_, x2_);
    x7_ = XLD((R(5)+0x8ull), 4);
    x2_ = x12_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x8_);
    x8_ = XLD((R(6)+0x8ull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = x10_;
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x5_);
    XST((R(12)+0x4ull), x9_, 4);
    x9_ = XLD((R(7)+0x8ull), 4);
    x1_ = x9_;
    R(4) -= 8; STS64(R(4), 0xa30cd4ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a306e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x9_, XLD((R(15)+0x8ull), 4));
    x4_ = x0_;
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x1_ = x0_;
    x5_ = x0_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x9_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x5_, x4_);
    x3_ = x12_;
    x_SUBSS(&x3_, x4_);
    x0_ = x5_;
    x_MULSS(&x5_, x4_);
    x_MULSS(&x0_, x11_);
    x2_ = x3_;
    x_MULSS(&x5_, x8_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x9_, x1_);
    x1_ = x8_;
    x8_ = XLD((R(6)+0xcull), 4);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x2_, XLD((R(14)+0x8ull), 4));
    x7_ = XLD((R(5)+0xcull), 4);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x1_, x0_);
    x2_ = x12_;
    x0_ = x10_;
    x_SUBSS(&x2_, x7_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x5_);
    XST((R(12)+0x8ull), x9_, 4);
    x9_ = XLD((R(7)+0xcull), 4);
    x1_ = x9_;
    R(4) -= 8; STS64(R(4), 0xa30d76ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a306e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x9_, XLD((R(15)+0xcull), 4));
    R(11) = (R(4)+0x90ull);
    R(0) = R(12);
    x_MULSS(&x7_, XLD((R(3)+0xcull), 4));
    x3_ = x0_;
    x1_ = x0_;
    x_SUBSS(&x12_, x3_);
    x_ADDSS(&x9_, XLD((R(14)+0xcull), 4));
    x4_ = x0_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x4_, x3_);
    x2_ = x12_;
    x_MULSS(&x2_, x12_);
    x0_ = x4_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x9_, x1_);
    x1_ = x8_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x2_, XLD((R(14)+0xcull), 4));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x4_);
    XST((R(12)+0xcull), x9_, 4);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_a30e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_a30e40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    R(14) = R(8);
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(15) = 0x6db6db6db6db6db7ull;
    x6_ = XLD((R(3)), 4);
    R(7) = (R(3)+0x1cull);
    ST32((R(1)+0x4ull), 0x7f800000ull);
    R(2) = R(7);
    ST32((R(1)), (uint64_t)(uint32_t)R(5));
    ST32((R(1)+0x20ull), 0x7f800000ull);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa30eb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(14)), 4);
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = 0x9249249249249249ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(6)+0x48ull)), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x48ull), r_);
    }
    { uint64_t a_ = LD64((R(6)+0x48ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a30ef1; }
    goto L_a30edc;
L_a30edc:
    R(0) = LD64((R(6)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    x2_ = XLD((R(1)+R(0)+0xffffffffffffffe4ull), 4);
    goto L_a30f01;
L_a30ef1:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x2_ = XLDS(0x1f6e290ull, 4);
    goto L_a30f01;
L_a30f01:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_a31041; }
    goto L_a30f0a;
L_a30f0a:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_a31041; }
    goto L_a30f13;
L_a30f13:
    R(10) = LD64((R(6)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = R(10);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a30f6f; }
    goto L_a30f32;
L_a30f32:
    goto L_a30f40;
L_a30f40:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a30f67; }
    goto L_a30f51;
L_a30f51:
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a30f6a;
L_a30f67:
    R(1) = R(2);
    goto L_a30f6a;
L_a30f6a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa30f6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a30f40; }
    goto L_a30f6f;
L_a30f6f:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x48ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a31041; }
    goto L_a30f9b;
L_a30f9b:
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = XLDS(0x1f6d8c8ull, 4);
    if (CC_LE(&F)) { goto L_a30fd9; }
    goto L_a30fad;
L_a30fad:
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_a30fb8; }
    goto L_a30fb4;
L_a30fb4:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_a30fc1;
L_a30fb8:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a30fc1;
L_a30fc1:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x0_ = x1_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SUBSS(&x0_, XLD((R(1)+R(10)), 4));
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a3103c; }
    goto L_a30fd9;
L_a30fd9:
    R(8) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = x1_;
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SUBSS(&x0_, XLD((R(1)+R(10)), 4));
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a3103c; }
    goto L_a30ffd;
L_a30ffd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a31029; }
    goto L_a31004;
L_a31004:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a31011; }
    goto L_a31008;
L_a31008:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_G(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(5) = (uint32_t)R(5); }
    goto L_a31011;
L_a31011:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    x0_ = x1_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SUBSS(&x0_, XLD((R(1)+R(10)), 4));
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a3103c; }
    goto L_a31029;
L_a31029:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SUBSS(&x1_, XLD((R(1)+R(10)+0xffffffffffffffe4ull), 4));
    x_ANDPS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_a31041; }
    goto L_a3103c;
L_a3103c:
    XST((R(14)), x6_, 4);
    goto L_a31041;
L_a31041:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3104cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a37540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_a31070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a31070:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32(0x213e4acull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    XSTS((R(4)+0x40ull), x13_, 16);
    R(5) = (uint32_t)(0x10ull);
    XSTS((R(4)+0x30ull), x14_, 16);
    R(3) = LD64((R(0)+R(8)*8));
    XSTS((R(4)+0x20ull), x15_, 16);
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc130ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a312a0; }
    goto L_a310e8;
L_a310e8:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc110ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a312d8; }
    goto L_a310f7;
L_a310f7:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc0f0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a31310; }
    goto L_a31106;
L_a31106:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc0d0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a31348; }
    goto L_a31115;
L_a31115:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc0b0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a31380; }
    goto L_a31124;
L_a31124:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc090ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a313b8; }
    goto L_a31133;
L_a31133:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc070ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a313ec; }
    goto L_a31142;
L_a31142:
    R(0) = (uint32_t)(LD32((R(3)+R(5))));
    { uint64_t a_ = LD32(0x21cc054ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a31424; }
    goto L_a31151;
L_a31151:
    x1_ = XLD(0x21cc0c0ull, 16);
    x_XORPS(&x3_, x3_);
    x_PSHUFD(&x2_, XLD((R(6)), 16), 255);
    x15_ = XLD(0x21cc0a0ull, 16);
    memcpy(&x3_, &x2_, 4);
    x_MAXPS(&x15_, XLD((R(6)), 16));
    x11_ = XLD(0x21cc0e0ull, 16);
    x_CMPPS(&x1_, x15_, 2);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x15_;
    x_ADDPS(&x0_, XLD(0x21cc120ull, 16));
    x14_ = x1_;
    x_PSHUFD(&x10_, x3_, 0);
    x13_ = x1_;
    x_ANDPS(&x13_, XLD(0x21cc060ull, 16));
    x_CMPPS(&x11_, x15_, 2);
    x_MULPS(&x0_, XLD(0x21cc100ull, 16));
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_ANDNPS(&x14_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x1_, XLD(0x21cc080ull, 16));
    x_ANDPS(&x0_, x15_);
    x_ORPS(&x14_, x0_);
    x_ORPS(&x13_, x1_);
    x1_ = x13_;
    x_PSHUFD(&x12_, x14_, 255);
    x0_ = x14_;
    x1_.q[0] = x13_.q[1];
    x0_.q[0] = x14_.q[1];
    x_PSHUFD(&x8_, x13_, 85);
    x_PSHUFD(&x6_, x14_, 85);
    R(4) -= 8; STS64(R(4), 0xa311f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x1_ = x8_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa31205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    x1_ = x13_;
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0xa31215ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULPS(&x15_, XLD(0x21cc140ull, 16));
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = R(7);
    x_ANDPS(&x10_, XLDS(0x1f70450ull, 16));
    x2_ = x0_;
    x0_ = XLDS(0x1f70450ull, 16);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKLPS(&x2_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_UNPCKLPS(&x7_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x2_.q[1] = x7_.q[0];
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ANDPS(&x2_, x11_);
    x_ANDNPS(&x11_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_ORPS(&x2_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(7)), x0_, 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_a312a0:
    R(1) = 0x21cc130ull;
    R(4) -= 8; STS64(R(4), 0xa312acull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc130ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa312b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a310e8; }
    goto L_a312b9;
L_a312b9:
    x0_ = XLDS(0x1f6f4e0ull, 16);
    R(1) = 0x21cc130ull;
    XST(0x21cc140ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa312d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa312d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a310e8;
L_a312d8:
    R(1) = 0x21cc110ull;
    R(4) -= 8; STS64(R(4), 0xa312e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc110ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa312ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a310f7; }
    goto L_a312f1;
L_a312f1:
    x0_ = XLDS(0x1f6f4d0ull, 16);
    R(1) = 0x21cc110ull;
    XST(0x21cc120ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa3130bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3130bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a310f7;
L_a31310:
    R(1) = 0x21cc0f0ull;
    R(4) -= 8; STS64(R(4), 0xa3131cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc0f0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa31323ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31106; }
    goto L_a31329;
L_a31329:
    x0_ = XLDS(0x1f6f7d0ull, 16);
    R(1) = 0x21cc0f0ull;
    XST(0x21cc100ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa31343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa31343ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31106;
L_a31348:
    R(1) = 0x21cc0d0ull;
    R(4) -= 8; STS64(R(4), 0xa31354ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc0d0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3135bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31115; }
    goto L_a31361;
L_a31361:
    x0_ = XLDS(0x1f6f4b0ull, 16);
    R(1) = 0x21cc0d0ull;
    XST(0x21cc0e0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa3137bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3137bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31115;
L_a31380:
    R(1) = 0x21cc0b0ull;
    R(4) -= 8; STS64(R(4), 0xa3138cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc0b0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa31393ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31124; }
    goto L_a31399;
L_a31399:
    x0_ = XLDS(0x1f6f970ull, 16);
    R(1) = 0x21cc0b0ull;
    XST(0x21cc0c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa313b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa313b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31124;
L_a313b8:
    R(1) = 0x21cc090ull;
    R(4) -= 8; STS64(R(4), 0xa313c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc090ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa313cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31133; }
    goto L_a313d1;
L_a313d1:
    x_XORPS(&x0_, x0_);
    R(1) = 0x21cc090ull;
    XST(0x21cc0a0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa313e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa313e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31133;
L_a313ec:
    R(1) = 0x21cc070ull;
    R(4) -= 8; STS64(R(4), 0xa313f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc070ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa313ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31142; }
    goto L_a31405;
L_a31405:
    x0_ = XLDS(0x1f6fb40ull, 16);
    R(1) = 0x21cc070ull;
    XST(0x21cc080ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa3141full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3141full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31142;
L_a31424:
    R(1) = 0x21cc054ull;
    R(4) -= 8; STS64(R(4), 0xa31430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32(0x21cc054ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa31437ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31151; }
    goto L_a3143d;
L_a3143d:
    x0_ = XLDS(0x1f6fb30ull, 16);
    R(1) = 0x21cc054ull;
    XST(0x21cc060ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa31457ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa31457ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a31151;
}

void F_a31460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a31460:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(9);
    x5_ = XLD((R(8)), 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)), 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x5_, 16);
    if (CC_NE(&F)) { goto L_a314c9; }
    goto L_a314a6;
L_a314a6:
    R(2) = (R(4)+0x20ull);
    R(1) = (R(0)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0xa314b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a31070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x40ull);
    x6_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0xa314c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a31070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(0)), 16);
    goto L_a314c9;
L_a314c9:
    x4_ = XLDS(0x1f6e7d0ull, 16);
    x9_ = XLDS(0x1f6e780ull, 16);
    x2_ = x4_;
    x_PSHUFD(&x1_, x6_, 85);
    x8_ = x9_;
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6e7a0ull, 16);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e7a0ull, 16));
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x8_, x2_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x4_, x1_);
    x0_ = x8_;
    x0_.q[0] = x8_.q[1];
    x_ADDPS(&x9_, x4_);
    R(4) -= 8; STS64(R(4), 0xa31537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_PSHUFD(&x0_, x8_, 85);
    R(4) -= 8; STS64(R(4), 0xa31545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0xa31551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x7_, x2_);
    x0_ = x9_;
    x_UNPCKLPS(&x8_, x6_);
    x0_.q[0] = x9_.q[1];
    x8_.q[1] = x7_.q[0];
    R(4) -= 8; STS64(R(4), 0xa31570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x_PSHUFD(&x0_, x9_, 85);
    R(4) -= 8; STS64(R(4), 0xa3157eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0xa3158aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cd465c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(6)), 16);
    x4_ = x0_;
    x5_ = XLDS(0x1f6e950ull, 16);
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x7_, x2_);
    x_PSHUFD(&x2_, x8_, 85);
    x_PSHUFD(&x3_, x8_, 0);
    x_PSHUFD(&x0_, x8_, 170);
    x_UNPCKLPS(&x4_, x6_);
    x6_ = XLDS(0x1f6e930ull, 16);
    x4_.q[1] = x7_.q[0];
    x_PSHUFD(&x8_, x4_, 170);
    x_SUBPS(&x8_, x0_);
    x_PSHUFD(&x9_, x4_, 0);
    x_SUBPS(&x9_, x3_);
    x_PSHUFD(&x7_, x4_, 85);
    x4_ = XLDS(0x1f6e860ull, 16);
    x_SUBPS(&x7_, x2_);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x9_, x1_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x7_, x2_);
    x_ADDPS(&x9_, x3_);
    x2_ = x8_;
    x_MULPS(&x2_, x8_);
    x1_ = x7_;
    x0_ = x9_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x9_, x0_);
    x10_ = x8_;
    x_PSHUFD(&x0_, x4_, 0);
    x_PSHUFD(&x1_, x5_, 0);
    x_PSHUFD(&x2_, x6_, 0);
    { uint64_t a_ = LDS8((R(4)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = x8_;
    x_MULPS(&x2_, x9_);
    x_MULPS(&x10_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x10_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x10_, x2_);
    x_PSHUFD(&x2_, x6_, 85);
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x6_, 170);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x3_, x2_);
    XST((R(3)), x10_, 16);
    x_PSHUFD(&x2_, x5_, 170);
    x_MULPS(&x2_, x7_);
    XST((R(3)+0x10ull), x3_, 16);
    x_ADDPS(&x2_, x8_);
    x_ADDPS(&x2_, x1_);
    XST((R(3)+0x20ull), x2_, 16);
    if (CC_NE(&F)) { goto L_a316f2; }
    goto L_a31699;
L_a31699:
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x10_, 16);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xa316aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a44510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x10ull), 16);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XST((R(3)), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xa316ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a44510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x20ull), 16);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XST((R(3)+0x10ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xa316ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a44510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    XST((R(3)+0x20ull), x0_, 16);
    goto L_a316f2;
L_a316f2:
    R(11) = (R(4)+0xa0ull);
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_a31720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_a31720:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6e860ull, 16);
    R(10) = R(1);
    x5_ = XLDS(0x1f6e950ull, 16);
    XST((R(0)+0xffffffffffffffe8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x10_, 16);
    x10_ = XLD((R(8)), 16);
    XST((R(0)+0xffffffffffffffa8ull), x11_, 16);
    x11_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffff98ull), x12_, 16);
    XST((R(0)+0xffffffffffffff88ull), x13_, 16);
    x13_ = XLD((R(2)), 16);
    R(2) = (R(4)+0x20ull);
    x_PSHUFD(&x1_, x13_, 85);
    x_PSHUFD(&x0_, x13_, 170);
    x_PSHUFD(&x2_, x13_, 0);
    x_PSHUFD(&x12_, x10_, 85);
    x_SUBPS(&x12_, x1_);
    x_PSHUFD(&x8_, x10_, 170);
    x_SUBPS(&x8_, x0_);
    x_PSHUFD(&x7_, x5_, 0);
    x_PSHUFD(&x9_, x10_, 0);
    x_SUBPS(&x9_, x2_);
    x_PSHUFD(&x3_, x4_, 85);
    x_MULPS(&x12_, x11_);
    x_MULPS(&x8_, x11_);
    x_MULPS(&x9_, x11_);
    x_ADDPS(&x12_, x1_);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x9_, x2_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x2_ = x8_;
    x_MULPS(&x2_, x8_);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x12_, x1_);
    x_PSHUFD(&x1_, XLDS(0x1f6e930ull, 16), 0);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x8_, x2_);
    x_PSHUFD(&x2_, XLDS(0x1f6e930ull, 16), 85);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x7_, x12_);
    x_MULPS(&x3_, x8_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = x12_;
    x_ADDPS(&x7_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLDS(0x1f6e930ull, 16), 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x9_, x2_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x0_, x13_, 255);
    x_PSHUFD(&x1_, x4_, 170);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, x10_, 255);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    x_ADDPS(&x12_, x8_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x12_, x9_);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x12_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xa31881ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a44290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xd8ull);
    R(0) = R(10);
    x7_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_a318c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_a318c0:
    x0_ = XLD((R(1)), 4);
    x4_ = XLDS(0x1f6db88ull, 4);
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a318e4;
L_a318e4:
    x0_ = XLD((R(1)+0x10ull), 4);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a318fc;
L_a318fc:
    x0_ = XLD((R(1)+0x20ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a31911;
L_a31911:
    x0_ = XLD((R(1)+0x30ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a31926;
L_a31926:
    x0_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a3193b;
L_a3193b:
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a31950;
L_a31950:
    x0_ = XLD((R(1)+0x24ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a31965;
L_a31965:
    x0_ = XLD((R(1)+0x34ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a3197a;
L_a3197a:
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a3198b;
L_a3198b:
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a3199c;
L_a3199c:
    x0_ = XLD((R(1)+0x28ull), 4);
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a319ad;
L_a319ad:
    x0_ = XLD((R(1)+0x38ull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a319be;
L_a319be:
    x0_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a319cf;
L_a319cf:
    x0_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a319e0;
L_a319e0:
    x0_ = XLD((R(1)+0x2cull), 4);
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a319f1;
L_a319f1:
    x0_ = XLD((R(1)+0x3cull), 4);
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a31a05; }
    goto L_a31a02;
L_a31a02:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_a31a05:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_a31a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a31a10:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x18ull), 4);
    x0_ = XLD((R(1)+0x30ull), 4);
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x8ull), 4);
    x1_ = XLD((R(1)+0x20ull), 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x24ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x1cull), 4);
    x_CVTPS2PD(&x5_, x5_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XSTS((R(4)), x5_, 8);
    x5_ = XLD((R(1)+0x28ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x14ull), 4);
    x_CVTPS2PD(&x3_, x3_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x13_ = XLD((R(1)+0x34ull), 4);
    x15_ = XLD((R(1)+0x2cull), 4);
    x_CVTPS2PD(&x5_, x5_);
    x_CVTPS2PD(&x8_, x8_);
    x_CVTPS2PD(&x4_, x4_);
    x_CVTPS2PD(&x1_, x1_);
    XSTS((R(4)+0xe8ull), x5_, 8);
    x14_ = x8_;
    x5_ = XLD((R(1)+0x3cull), 4);
    XSTS((R(4)+0xd0ull), x8_, 8);
    XSTS((R(4)+0x10ull), x4_, 8);
    x4_ = XLD((R(1)+0x38ull), 4);
    x_CVTPS2PD(&x5_, x5_);
    x_CVTPS2PD(&x12_, x12_);
    x_CVTPS2PD(&x11_, x11_);
    x_CVTPS2PD(&x13_, x13_);
    XSTS((R(4)+0xe0ull), x11_, 8);
    x7_ = x11_;
    x_MULSD(&x7_, x0_);
    x6_ = x13_;
    x_CVTPS2PD(&x4_, x4_);
    x_MULSD(&x6_, x1_);
    x10_ = x13_;
    x_MULSD(&x13_, x3_);
    x_CVTPS2PD(&x2_, x2_);
    XSTS((R(4)+0xd8ull), x12_, 8);
    XSTS((R(4)+0x18ull), x5_, 8);
    x5_ = x8_;
    x_MULSD(&x5_, x0_);
    x8_ = x12_;
    x_MULSD(&x8_, x0_);
    x0_ = XLDS((R(4)+0xd0ull), 8);
    x_MULSD(&x0_, x3_);
    XSTS((R(4)+0x8ull), x4_, 8);
    x4_ = XLD((R(1)+0xcull), 4);
    x_CVTPS2PD(&x4_, x4_);
    XSTS((R(4)+0xd0ull), x0_, 8);
    x0_ = XLDS((R(4)+0xe0ull), 8);
    x_MULSD(&x0_, x3_);
    x3_ = x5_;
    x_MULSD(&x3_, XLDS((R(4)), 8));
    x_MULSD(&x11_, x1_);
    XSTS((R(4)+0xe0ull), x0_, 8);
    x0_ = x6_;
    x_MULSD(&x0_, XLDS((R(4)), 8));
    x_MULSD(&x12_, x1_);
    x1_ = XLDS((R(4)+0xd8ull), 8);
    x_MULSD(&x0_, x4_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x3_, x4_);
    x_CVTPS2PD(&x9_, x9_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(4)+0xd8ull), x1_, 8);
    x_CVTPS2PD(&x15_, x15_);
    x_MULSD(&x10_, x2_);
    x_MULSD(&x14_, x2_);
    x2_ = XLDS((R(4)+0x8ull), 8);
    x1_ = x7_;
    x_MULSD(&x1_, XLDS((R(4)+0xe8ull), 8));
    x0_ = x10_;
    x_MULSD(&x0_, XLDS((R(4)+0xe8ull), 8));
    x_MULSD(&x1_, x4_);
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x3_, x1_);
    x1_ = x11_;
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x3_, x0_);
    x0_ = x14_;
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x4_);
    x_MULSD(&x0_, x4_);
    x4_ = XLDS((R(4)+0x10ull), 8);
    x_ADDSD(&x3_, x1_);
    x_MULSD(&x6_, x4_);
    x1_ = x13_;
    x_MULSD(&x1_, XLDS((R(4)+0xe8ull), 8));
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x8_;
    x_MULSD(&x6_, x9_);
    x_MULSD(&x0_, XLDS((R(4)+0xe8ull), 8));
    x_MULSD(&x1_, x9_);
    x_MULSD(&x7_, x15_);
    x_MULSD(&x0_, x9_);
    x_MULSD(&x5_, x4_);
    x_MULSD(&x10_, x4_);
    x_MULSD(&x11_, x4_);
    x_MULSD(&x5_, x9_);
    x_MULSD(&x10_, x15_);
    x_MULSD(&x14_, x4_);
    x_SUBSD(&x3_, x5_);
    x5_ = XLDS((R(4)), 8);
    x_MULSD(&x8_, x5_);
    x_MULSD(&x13_, x5_);
    x_ADDSD(&x3_, x6_);
    x6_ = XLDS((R(4)+0xd0ull), 8);
    x_MULSD(&x8_, x15_);
    x_MULSD(&x13_, x15_);
    x_ADDSD(&x3_, x0_);
    x0_ = x12_;
    x_MULSD(&x0_, x2_);
    x_MULSD(&x12_, x5_);
    x_SUBSD(&x3_, x1_);
    x1_ = x6_;
    x_MULSD(&x0_, x9_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x6_, x5_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x1_, x9_);
    x_ADDSD(&x3_, x1_);
    x_ADDSD(&x3_, x7_);
    x7_ = XLDS((R(4)+0xd8ull), 8);
    x0_ = x7_;
    x_MULSD(&x7_, XLDS((R(4)+0xe8ull), 8));
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x3_, x10_);
    x_MULSD(&x0_, x15_);
    x_SUBSD(&x3_, x8_);
    x8_ = XLDS((R(4)+0xe0ull), 8);
    x1_ = x8_;
    x_MULSD(&x8_, XLDS((R(4)+0xe8ull), 8));
    x_MULSD(&x1_, x2_);
    x_ADDSD(&x3_, x13_);
    x_MULSD(&x1_, x15_);
    x_ADDSD(&x3_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 8);
    x_MULSD(&x11_, x0_);
    x_MULSD(&x14_, x0_);
    x_SUBSD(&x3_, x1_);
    x_MULSD(&x12_, x0_);
    x_MULSD(&x6_, x0_);
    x_MULSD(&x7_, x0_);
    x_SUBSD(&x3_, x11_);
    x_ADDSD(&x3_, x14_);
    x_ADDSD(&x3_, x12_);
    x_SUBSD(&x3_, x6_);
    x_SUBSD(&x3_, x7_);
    x6_ = XLD((R(0)+0xffffffffffffffe8ull), 16);
    R(11) = (R(0));
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_MULSD(&x8_, x0_);
    x_ADDSD(&x3_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_CVTPD2PS(&x0_, x3_);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a31da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a31da0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    XSTS((R(4)), x11_, 16);
    x2_ = XLD((R(2)), 16);
    R(0) = R(1);
    x3_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x9_ = XLD((R(2)+0x30ull), 16);
    x7_ = XLD((R(1)), 16);
    x6_ = XLD((R(1)+0x10ull), 16);
    x8_ = XLD((R(1)+0x20ull), 16);
    x10_ = XLD((R(1)+0x30ull), 16);
    x11_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x5_ = x3_;
    x_SHUFPS(&x11_, x2_, 85);
    x_SHUFPS(&x5_, x3_, 85);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x11_, x6_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x11_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x8_);
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x4_;
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x11_, x2_);
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 85);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x5_, x3_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)), x11_, 16);
    x11_ = XLDS((R(4)), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x4_, x4_, 255);
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x9_;
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x1_, x9_, 170);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULPS(&x9_, x10_);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(1)+0x10ull), x5_, 16);
    XST((R(1)+0x20ull), x3_, 16);
    x_ADDPS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x30ull), x2_, 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_a31f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a31f00:
    x2_ = XLD((R(1)), 4);
    x_MULSS(&x2_, XLD((R(2)), 4));
    x0_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x1_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(8)), x2_, 4);
    x3_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x14ull), 4));
    x0_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(8)+0x10ull), x3_, 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x2_, XLD((R(2)+0x24ull), 4));
    x0_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(8)+0x20ull), x2_, 4);
    x3_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x34ull), 4));
    x0_ = XLD((R(2)+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(2)+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(1)+0x30ull), 4));
    XST((R(8)+0x30ull), x3_, 4);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(1)+0x24ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(8)+0x4ull), x2_, 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x0_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x1_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(8)+0x14ull), x3_, 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(2)+0x20ull), 4));
    x0_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x1_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(8)+0x24ull), x2_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x34ull), 4));
    x1_ = XLD((R(2)+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x3_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(1)+0x34ull), 4));
    XST((R(8)+0x34ull), x3_, 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x2_, XLD((R(2)), 4));
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(8)+0x8ull), x2_, 4);
    x3_ = XLD((R(2)+0x14ull), 4);
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x0_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x1_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(8)+0x18ull), x3_, 4);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x1_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x2_ = XLD((R(2)+0x24ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    XST((R(8)+0x28ull), x2_, 4);
    x3_ = XLD((R(2)+0x34ull), 4);
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x0_ = XLD((R(2)+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x1_ = XLD((R(2)+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(1)+0x38ull), 4));
    XST((R(8)+0x38ull), x3_, 4);
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x3cull), 0x3f800000ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a32130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a32130:
    x0_ = XLD((R(2)), 4);
    R(0) = R(1);
    x_MULSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(2)), 4);
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x1_, XLD((R(2)), 4));
    XST((R(1)+0xcull), x1_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLD((R(1)+0x24ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    x0_ = XLD((R(1)+0x28ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    XST((R(1)+0x28ull), x0_, 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    XST((R(1)+0x2cull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a321f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_a321f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(3) = R(1);
    x6_ = x1_;
    XSTS((R(4)+0x40ull), x7_, 16);
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x2_;
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = x3_;
    x_DIVSS(&x6_, XLDS(0x1f6dff4ull, 4));
    x_ADDSS(&x6_, x6_);
    x_MULSS(&x6_, XLDS(0x1f6dda0ull, 4));
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa3223eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa32249ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x90ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x9_;
    x_DIVSS(&x7_, x0_);
    ST64((R(3)+0xcull), R(0));
    ST64((R(3)+0x20ull), R(0));
    ST64((R(3)+0x30ull), R(0));
    ST64((R(3)+0x4ull), R(0));
    ST64((R(3)+0x18ull), R(0));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    ST32((R(3)+0x2cull), 0xbf800000ull);
    x0_ = x9_;
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x9_, x9_);
    XST((R(3)+0x14ull), x7_, 4);
    x1_ = x7_;
    x_ADDSS(&x0_, x2_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_DIVSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_MULSS(&x9_, x2_);
    x_DIVSS(&x0_, x3_);
    x_DIVSS(&x9_, x3_);
    XST((R(3)), x1_, 4);
    XST((R(3)+0x38ull), x9_, 4);
    x9_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0x28ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_a322e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a322e0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS((R(4)+0x70ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x7_, 16);
    x5_ = x4_;
    x7_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS((R(4)+0x80ull), 4);
    XSTS((R(4)+0x10ull), x9_, 16);
    x_SUBSS(&x8_, x7_);
    x_ADDSS(&x7_, XLDS((R(4)+0x80ull), 4));
    XSTS((R(4)), x10_, 16);
    x9_ = x1_;
    x1_ = XLDS(0x1f6dca8ull, 4);
    x10_ = x3_;
    x_SUBSS(&x5_, x10_);
    ST64((R(1)+0xcull), R(0));
    x0_ = x1_;
    ST64((R(1)+0x20ull), R(0));
    x3_ = x2_;
    ST64((R(1)+0x4ull), R(0));
    x_SUBSS(&x3_, x9_);
    ST64((R(1)+0x18ull), R(0));
    x_ADDSS(&x9_, x2_);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x10_, x4_);
    x_XORPS(&x7_, x2_);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    x_DIVSS(&x7_, x8_);
    R(0) = R(1);
    x_DIVSS(&x0_, x3_);
    x_XORPS(&x9_, x2_);
    XST((R(1)+0x38ull), x7_, 4);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_XORPS(&x10_, x2_);
    XST((R(1)), x0_, 4);
    x0_ = XLDS(0x1f6e1f0ull, 4);
    x_DIVSS(&x9_, x3_);
    x_DIVSS(&x10_, x5_);
    x_DIVSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_DIVSS(&x1_, x5_);
    XST((R(1)+0x30ull), x9_, 4);
    x9_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)+0x34ull), x10_, 4);
    x10_ = XLDS((R(4)), 16);
    XST((R(1)+0x28ull), x0_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_a323e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_a323e0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = x2_;
    XSTS((R(4)), x6_, 16);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x_SUBSS(&x4_, x1_);
    x_ADDSS(&x1_, x2_);
    ST32((R(1)+0x2cull), 0xbf800000ull);
    x5_ = x6_;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x5_, x6_);
    ST64((R(1)+0xcull), R(0));
    ST64((R(1)+0x30ull), R(0));
    ST64((R(1)+0x4ull), R(0));
    x_DIVSS(&x1_, x4_);
    ST64((R(1)+0x18ull), R(0));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x0_ = x5_;
    x_DIVSS(&x0_, x4_);
    XST((R(1)+0x20ull), x1_, 4);
    XST((R(1)), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x0_;
    x_SUBSS(&x1_, x3_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_DIVSS(&x5_, x1_);
    x_DIVSS(&x3_, x1_);
    XST((R(1)+0x14ull), x5_, 4);
    XST((R(1)+0x24ull), x3_, 4);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x3_);
    x2_ = x3_;
    x_ADDSS(&x3_, x3_);
    x_SUBSS(&x2_, x6_);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x3_, x6_);
    x6_ = XLDS((R(4)), 16);
    x_DIVSS(&x0_, x2_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x3_, x2_);
    XST((R(1)+0x28ull), x0_, 4);
    XST((R(1)+0x38ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_a324a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_a324a0:
    x0_ = XLD((R(1)+0xcull), 4);
    x_XORPS(&x3_, x3_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x4_ = x2_;
    x_SUBSS(&x4_, x1_);
    if (CC_P(&F)) { goto L_a3250a; }
    goto L_a324b4;
L_a324b4:
    if (CC_NE(&F)) { goto L_a3250a; }
    goto L_a324b6;
L_a324b6:
    x0_ = XLD((R(1)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a3250a; }
    goto L_a324c0;
L_a324c0:
    if (CC_NE(&F)) { goto L_a3250a; }
    goto L_a324c2;
L_a324c2:
    x0_ = XLD((R(1)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a3250a; }
    goto L_a324cc;
L_a324cc:
    if (CC_NE(&F)) { goto L_a3250a; }
    goto L_a324ce;
L_a324ce:
    x0_ = XLD((R(1)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_a3250a; }
    goto L_a324dc;
L_a324dc:
    if (CC_NE(&F)) { goto L_a3250a; }
    goto L_a324de;
L_a324de:
    x_ADDSS(&x2_, x1_);
    R(0) = R(1);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x2_, x4_);
    x0_ = x2_;
    x2_ = XLDS(0x1f6e1f0ull, 4);
    x_DIVSS(&x2_, x4_);
    XST((R(1)+0x28ull), x2_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_a3250a:
    x0_ = x2_;
    R(0) = R(1);
    x_MULSS(&x0_, XLDS(0x1f6e1f0ull, 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x1_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x2_, x4_);
    x_DIVSS(&x0_, x4_);
    XST((R(1)+0x28ull), x2_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_a32540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a32540:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x4ull), 4);
    R(0) = (R(4)+0x24ull);
    x2_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x4_, x4_);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_MULSS(&x3_, x3_);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x1_;
    x1_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x1_);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x2_);
    x2_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x0_ = XLD((R(1)+0x24ull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(1)+0x28ull), 4);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x1_);
    R(1) = (R(4)+0x20ull);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, x8_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x24ull), x2_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(4)+0x20ull);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    x7_ = x4_;
    XSTS((R(4)+0x28ull), x4_, 4);
    x_MINSS(&x7_, XLD((R(0)), 4));
    R(0) = (R(4)+0x24ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x_MAXSS(&x4_, XLD((R(0)), 4));
    if (CC_A(&F)) { goto L_a3262f; }
    goto L_a3260c;
L_a3260c:
    x0_ = x8_;
    x_ADDSS(&x0_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a3262f; }
    goto L_a3261d;
L_a3261d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_a3262f:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a32639; }
    goto L_a32637;
L_a32637:
    if (CC_E(&F)) { goto L_a3268a; }
    goto L_a32639;
L_a32639:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    XSTS((R(4)+0x50ull), x6_, 16);
    if (CC_A(&F)) { goto L_a3264c; }
    goto L_a32643;
L_a32643:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x4_);
    goto L_a32657;
L_a3264c:
    x0_ = x4_;
    R(4) -= 8; STS64(R(4), 0xa32654ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x6_ = x0_;
    goto L_a32657;
L_a32657:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_a32668; }
    goto L_a3265f;
L_a3265f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x7_);
    goto L_a32670;
L_a32668:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xa32670ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a32670;
L_a32670:
    x_ADDSS(&x8_, XLDS(0x1f6db88ull, 4));
    x_DIVSS(&x6_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x6_ = XLDS((R(4)+0x50ull), 16);
    if (CC_A(&F)) { goto L_a3268c; }
    goto L_a3268a;
L_a3268a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x2ull);
    goto L_a3268c;
L_a3268c:
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a326a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a326a0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x10ull), 4);
    R(9) = (R(5)+0xffffffffffffffe7ull);
    x3_ = XLD((R(1)+0x8ull), 4);
    R(10) = (R(5)+0xffffffffffffffa7ull);
    x2_ = XLD((R(1)+0xcull), 4);
    R(8) = (R(5)+0xffffffffffffffc7ull);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_XORPS(&x5_, x5_);
    x4_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffabull), x0_, 4);
    x0_ = XLD((R(1)+0x30ull), 4);
    XST((R(5)+0xffffffffffffffb3ull), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffcbull), x0_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(5)+0xffffffffffffffd3ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffebull), x0_, 4);
    x0_ = XLD((R(1)+0x38ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)), 4);
    XST((R(5)+0xffffffffffffffafull), x1_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(0) = (R(5)+0xffffffffffffffe7ull);
    x1_ = XLD((R(1)+0x24ull), 4);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xfffffffffffffff3ull), x0_, 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    XST((R(5)+0xffffffffffffffcfull), x1_, 4);
    x1_ = XLD((R(1)+0x28ull), 4);
    XST((R(5)+0xbull), x0_, 4);
    x0_ = XLD((R(1)+0x3cull), 4);
    XST((R(5)+0xffffffffffffffe7ull), x3_, 4);
    x_ANDPS(&x3_, x6_);
    XST((R(5)+0x7ull), x2_, 4);
    x_ANDPS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    ST64((R(5)+0xffffffffffffffb7ull), 0x3f800000ull);
    ST64((R(5)+0xffffffffffffffbfull), 0x0ull);
    ST64((R(5)+0xffffffffffffffdbull), 0x3f800000ull);
    ST32((R(5)+0xffffffffffffffe3ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd7ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffffull), 0x3f800000ull);
    ST64((R(5)+0xfffffffffffffff7ull), 0x0ull);
    XST((R(5)+0xffffffffffffffefull), x1_, 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    R(1) = (R(5)+0x7ull);
    if (CC_A(&F)) {
    R(1) = R(0);
    }
    XST((R(5)+0xffffffffffffffc7ull), x4_, 4);
    R(0) = (R(5)+0x7ull);
    XST((R(5)+0x13ull), x0_, 4);
    if (CC_A(&F)) {
    R(9) = R(0);
    }
    XST((R(5)+0xffffffffffffffa7ull), x7_, 4);
    XST((R(5)+0xfull), x1_, 4);
    x_ANDPS(&x4_, x6_);
    ST32((R(5)+0x23ull), 0x3f800000ull);
    R(0) = R(9);
    ST64((R(5)+0x1bull), 0x0ull);
    ST32((R(5)+0x17ull), 0x0ull);
    x0_ = XLD((R(9)), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_a327fe; }
    goto L_a327f7;
L_a327f7:
    R(0) = (R(5)+0xffffffffffffffc7ull);
    R(8) = R(9);
    goto L_a327fe;
L_a327fe:
    x0_ = XLD((R(8)), 4);
    x_ANDPS(&x7_, x6_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a32815; }
    goto L_a3280e;
L_a3280e:
    R(10) = R(8);
    R(8) = (R(5)+0xffffffffffffffa7ull);
    goto L_a32815;
L_a32815:
    x0_ = XLD((R(10)), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3283a; }
    goto L_a3281f;
L_a3281f:
    if (CC_NE(&F)) { goto L_a3283a; }
    goto L_a32821;
L_a32821:
    x_XORPS(&x0_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0x20ull), x0_, 16);
    XST((R(2)+0x30ull), x0_, 16);
    goto L_a32fb9;
L_a3283a:
    x2_ = XLD((R(10)+0x4ull), 4);
    x3_ = XLD((R(8)), 4);
    x1_ = x2_;
    x4_ = XLD((R(0)), 4);
    x7_ = XLD((R(1)), 4);
    x_DIVSS(&x3_, x0_);
    x_DIVSS(&x4_, x0_);
    x_DIVSS(&x7_, x0_);
    x0_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x7_);
    XST((R(8)+0x4ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x4ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)+0x4ull), x0_, 4);
    x2_ = XLD((R(10)+0x8ull), 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x7_);
    XST((R(8)+0x8ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)+0x8ull), x0_, 4);
    x2_ = XLD((R(10)+0xcull), 4);
    x0_ = XLD((R(8)+0xcull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x4_);
    XST((R(8)+0xcull), x0_, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0xcull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)+0xcull), x0_, 4);
    x2_ = XLD((R(10)+0x10ull), 4);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_a3292c; }
    goto L_a3292a;
L_a3292a:
    if (CC_E(&F)) { goto L_a3296a; }
    goto L_a3292c;
L_a3292c:
    x0_ = XLD((R(8)+0x10ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x7_);
    XST((R(8)+0x10ull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)+0x10ull), x0_, 4);
    goto L_a3296a;
L_a3296a:
    x2_ = XLD((R(10)+0x14ull), 4);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_a32977; }
    goto L_a32975;
L_a32975:
    if (CC_E(&F)) { goto L_a329b5; }
    goto L_a32977;
L_a32977:
    x0_ = XLD((R(8)+0x14ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x7_);
    XST((R(8)+0x14ull), x0_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x14ull), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)+0x14ull), x0_, 4);
    goto L_a329b5;
L_a329b5:
    x2_ = XLD((R(10)+0x18ull), 4);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_a329c2; }
    goto L_a329c0;
L_a329c0:
    if (CC_E(&F)) { goto L_a32a00; }
    goto L_a329c2;
L_a329c2:
    x0_ = XLD((R(8)+0x18ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x7_);
    XST((R(8)+0x18ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)+0x18ull), x0_, 4);
    goto L_a32a00;
L_a32a00:
    x2_ = XLD((R(10)+0x1cull), 4);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_a32a0d; }
    goto L_a32a0b;
L_a32a0b:
    if (CC_E(&F)) { goto L_a32a4b; }
    goto L_a32a0d;
L_a32a0d:
    x0_ = XLD((R(8)+0x1cull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x7_);
    XST((R(8)+0x1cull), x0_, 4);
    x0_ = XLD((R(0)+0x1cull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x1cull), x0_, 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)+0x1cull), x0_, 4);
    goto L_a32a4b;
L_a32a4b:
    x1_ = XLD((R(1)+0x4ull), 4);
    R(9) = R(0);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_ANDPS(&x1_, x6_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = XLD((R(8)+0x4ull), 4);
    x_ANDPS(&x0_, x6_);
    if (CC_A(&F)) {
    R(9) = R(1);
    }
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(1) = R(8);
    x1_ = XLD((R(9)+0x4ull), 4);
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) {
    R(1) = R(9);
    }
    if (CC_BE(&F)) {
    R(9) = R(8);
    }
    x0_ = XLD((R(9)+0x4ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a32a9a; }
    goto L_a32a94;
L_a32a94:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa32a94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a32821; }
    goto L_a32a9a;
L_a32a9a:
    x2_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x_DIVSS(&x2_, x0_);
    x_DIVSS(&x3_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = x3_;
    XST((R(1)+0x8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(0)+0x8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(9)+0xcull), 4));
    x0_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x0_, x1_);
    x1_ = x3_;
    XST((R(1)+0xcull), x0_, 4);
    x_MULSS(&x1_, XLD((R(9)+0xcull), 4));
    x0_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0xcull), x0_, 4);
    x4_ = XLD((R(9)+0x10ull), 4);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_a32b15; }
    goto L_a32b13;
L_a32b13:
    if (CC_E(&F)) { goto L_a32b3c; }
    goto L_a32b15;
L_a32b15:
    x0_ = XLD((R(1)+0x10ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(0)+0x10ull), x0_, 4);
    goto L_a32b3c;
L_a32b3c:
    x4_ = XLD((R(9)+0x14ull), 4);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_a32b49; }
    goto L_a32b47;
L_a32b47:
    if (CC_E(&F)) { goto L_a32b70; }
    goto L_a32b49;
L_a32b49:
    x0_ = XLD((R(1)+0x14ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0x14ull), x0_, 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_a32b70;
L_a32b70:
    x4_ = XLD((R(9)+0x18ull), 4);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_a32b7d; }
    goto L_a32b7b;
L_a32b7b:
    if (CC_E(&F)) { goto L_a32ba4; }
    goto L_a32b7d;
L_a32b7d:
    x0_ = XLD((R(1)+0x18ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(0)+0x18ull), x0_, 4);
    goto L_a32ba4;
L_a32ba4:
    x4_ = XLD((R(9)+0x1cull), 4);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_a32bb1; }
    goto L_a32baf;
L_a32baf:
    if (CC_E(&F)) { goto L_a32bd8; }
    goto L_a32bb1;
L_a32bb1:
    x0_ = XLD((R(1)+0x1cull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0x1cull), x0_, 4);
    x0_ = XLD((R(0)+0x1cull), 4);
    x_SUBSS(&x0_, x4_);
    XST((R(0)+0x1cull), x0_, 4);
    goto L_a32bd8;
L_a32bd8:
    x1_ = XLD((R(0)+0x8ull), 4);
    R(8) = R(0);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_ANDPS(&x1_, x6_);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_a32bf6; }
    goto L_a32bf0;
L_a32bf0:
    R(8) = R(1);
    R(1) = R(0);
    goto L_a32bf6;
L_a32bf6:
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a32c06; }
    goto L_a32c00;
L_a32c00:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa32c00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a32821; }
    goto L_a32c06;
L_a32c06:
    x2_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(8)+0xcull), 4);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLD((R(8)+0x10ull), 4);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    XST((R(8)+0xcull), x3_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(8)+0x10ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x0_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(8)+0x14ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x0_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(8)+0x18ull), x0_, 4);
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x0_ = XLD((R(8)+0x1cull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(8)+0x1cull), x0_, 4);
    if (CC_P(&F)) { goto L_a32c90; }
    goto L_a32c8a;
L_a32c8a:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa32c8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a32821; }
    goto L_a32c90;
L_a32c90:
    x0_ = XLD((R(8)+0x10ull), 16);
    x1_ = x8_;
    x_DIVSS(&x1_, x3_);
    x3_ = x8_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    XST((R(8)+0x10ull), x1_, 16);
    x_DIVSS(&x3_, XLD((R(1)+0x8ull), 4));
    x2_ = XLD((R(1)+0xcull), 4);
    x1_ = XLD((R(1)+0x10ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+0x10ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    XST((R(1)+0x10ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(8)+0x14ull), 4));
    x1_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    XST((R(1)+0x14ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x1_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x3_);
    XST((R(1)+0x18ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(8)+0x1cull), 4));
    x0_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, x3_);
    XST((R(1)+0x1cull), x0_, 4);
    x3_ = XLD((R(9)+0xcull), 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x2_ = x3_;
    x_SUBSS(&x0_, x1_);
    x1_ = x3_;
    XST((R(9)+0x10ull), x0_, 4);
    x_MULSS(&x2_, XLD((R(8)+0x14ull), 4));
    x0_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(9)+0x14ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x18ull), 4));
    x0_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(9)+0x18ull), x0_, 4);
    x_MULSS(&x3_, XLD((R(8)+0x1cull), 4));
    x0_ = XLD((R(9)+0x1cull), 4);
    x_SUBSS(&x0_, x3_);
    x3_ = x8_;
    XST((R(9)+0x1cull), x0_, 4);
    x4_ = XLD((R(10)+0xcull), 4);
    x0_ = XLD((R(10)+0x10ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x2_ = x4_;
    x_SUBSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(10)+0x10ull), x0_, 4);
    x_MULSS(&x2_, XLD((R(8)+0x14ull), 4));
    x0_ = XLD((R(10)+0x14ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(10)+0x14ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x18ull), 4));
    x0_ = XLD((R(10)+0x18ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(10)+0x18ull), x0_, 4);
    x0_ = XLD((R(10)+0x1cull), 4);
    x_MULSS(&x4_, XLD((R(8)+0x1cull), 4));
    x_SUBSS(&x0_, x4_);
    XST((R(10)+0x1cull), x0_, 4);
    x_DIVSS(&x3_, XLD((R(9)+0x4ull), 4));
    x2_ = XLD((R(9)+0x8ull), 4);
    x1_ = XLD((R(9)+0x10ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x3_);
    XST((R(9)+0x10ull), x1_, 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    XST((R(9)+0x14ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x1_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x3_);
    XST((R(9)+0x18ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x0_ = XLD((R(9)+0x1cull), 4);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, x3_);
    XST((R(9)+0x1cull), x0_, 4);
    x3_ = XLD((R(10)+0x8ull), 4);
    x0_ = XLD((R(10)+0x10ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x2_ = x3_;
    x_SUBSS(&x0_, x1_);
    x1_ = x3_;
    XST((R(10)+0x10ull), x0_, 4);
    x_MULSS(&x2_, XLD((R(1)+0x14ull), 4));
    x0_ = XLD((R(10)+0x14ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(10)+0x14ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x0_ = XLD((R(10)+0x18ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(10)+0x18ull), x0_, 4);
    x0_ = XLD((R(10)+0x1cull), 4);
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    x_SUBSS(&x0_, x3_);
    XST((R(10)+0x1cull), x0_, 4);
    x_DIVSS(&x8_, XLD((R(10)), 4));
    x2_ = XLD((R(10)+0x4ull), 4);
    x1_ = XLD((R(10)+0x10ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x8_);
    XST((R(10)+0x10ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x14ull), 4));
    x1_ = XLD((R(10)+0x14ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x8_);
    XST((R(10)+0x14ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x1_ = XLD((R(10)+0x18ull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x8_);
    XST((R(10)+0x18ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(9)+0x1cull), 4));
    x0_ = XLD((R(10)+0x1cull), 4);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, x8_);
    XST((R(10)+0x1cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(10)+0x10ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x14ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1cull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a32fb9;
L_a32fb9:
    R(11) = (R(4)+0xb0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a32fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a32fe0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    x2_ = XLD((R(1)+0x8ull), 4);
    x1_ = x5_;
    x4_ = XLD((R(1)+0x10ull), 4);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(1)), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x6_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x7_, x9_);
    XSTS((R(4)+0x10ull), x10_, 16);
    x10_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x1_, x10_);
    XSTS((R(4)), x11_, 16);
    x11_ = XLD((R(1)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x7_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_CVTPS2PD(&x1_, x0_);
    x0_ = XLDS(0x1f6d928ull, 8);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_BE(&F)) { goto L_a330c2; }
    goto L_a330a9;
L_a330a9:
    x_XORPS(&x0_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0x20ull), x0_, 16);
    XST((R(2)+0x30ull), x0_, 16);
    goto L_a332a1;
L_a330c2:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x7_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x8_, x10_);
    x10_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x11_, x1_);
    XST((R(2)), x11_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x8_ = XLD((R(1)+0x28ull), 4);
    x_MULSS(&x8_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x8_, x0_);
    x_XORPS(&x8_, x10_);
    x_MULSS(&x8_, x1_);
    XST((R(2)+0x10ull), x8_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x7_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x7_, XLD((R(1)+0x24ull), 4));
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x7_, x1_);
    XST((R(2)+0x20ull), x7_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x9_ = XLD((R(1)+0x28ull), 4);
    x_MULSS(&x9_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x9_, x0_);
    x_XORPS(&x9_, x10_);
    x_MULSS(&x9_, x1_);
    XST((R(2)+0x4ull), x9_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x5_ = XLD((R(1)+0x28ull), 4);
    x_MULSS(&x5_, XLD((R(1)), 4));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x5_, x1_);
    XST((R(2)+0x14ull), x5_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x4_ = XLD((R(1)), 4);
    x_MULSS(&x4_, XLD((R(1)+0x24ull), 4));
    x_SUBSS(&x4_, x0_);
    x_XORPS(&x4_, x10_);
    x_MULSS(&x4_, x1_);
    XST((R(2)+0x24ull), x4_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x6_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x6_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x6_, x1_);
    XST((R(2)+0x8ull), x6_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x3_ = XLD((R(1)), 4);
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x3_, x0_);
    x_XORPS(&x3_, x10_);
    x_MULSS(&x3_, x1_);
    XST((R(2)+0x18ull), x3_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x2_ = XLD((R(1)), 4);
    x_MULSS(&x2_, XLD((R(1)+0x14ull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    XST((R(2)+0x28ull), x2_, 4);
    x0_ = XLD((R(1)+0x38ull), 4);
    x1_ = XLD((R(1)+0x34ull), 4);
    x_MULSS(&x11_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x11_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x1_, x10_);
    XST((R(2)+0x30ull), x1_, 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    x_MULSS(&x9_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x9_, x0_);
    x1_ = XLD((R(1)+0x38ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x1_);
    x_XORPS(&x9_, x10_);
    XST((R(2)+0x34ull), x9_, 4);
    x_MULSS(&x6_, XLD((R(1)+0x30ull), 4));
    x0_ = XLD((R(1)+0x34ull), 4);
    x1_ = XLD((R(1)+0x38ull), 4);
    x_MULSS(&x0_, x3_);
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x2_);
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x6_, x0_);
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x3cull), 0x3f800000ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDSS(&x6_, x1_);
    x_XORPS(&x6_, x10_);
    XST((R(2)+0x38ull), x6_, 4);
    goto L_a332a1;
L_a332a1:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_a332d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a332d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(2);
    R(2) = R(1);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0xa332e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(9)), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(2)+0x4ull), 4);
    XST((R(2)), x0_, 4);
    x_MULSS(&x1_, XLD((R(9)), 4));
    x0_ = XLD((R(2)+0x8ull), 4);
    XST((R(2)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)), 4));
    XST((R(2)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    XST((R(2)+0x10ull), x0_, 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    XST((R(2)+0x14ull), x1_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x1_ = XLD((R(2)+0x24ull), 4);
    XST((R(2)+0x18ull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x20ull), 4));
    XST((R(2)+0x20ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x0_ = XLD((R(2)+0x28ull), 4);
    XST((R(2)+0x24ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    XST((R(2)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a33390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_a33390:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 4);
    R(9) = R(2);
    x1_ = XLD((R(8)+0x8ull), 4);
    R(2) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (R(0)+0xffffffffffffffc8ull);
    x6_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x6_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x0_, 4);
    x_XORPS(&x1_, x6_);
    x0_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 4);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0xa333eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(9)), 4);
    x4_ = XLD((R(9)+0x4ull), 4);
    x_XORPS(&x7_, x6_);
    x5_ = XLD((R(9)+0x8ull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_XORPS(&x4_, x6_);
    x_XORPS(&x5_, x6_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x2cull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x34ull), 4));
    XST((R(2)+0x30ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x7_, x4_);
    XST((R(2)+0x34ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x7_, XLD((R(2)+0x3cull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x38ull), 4));
    XST((R(2)+0x3cull), x7_, 4);
    x7_ = XLDS((R(4)+0x30ull), 16);
    XST((R(2)+0x38ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_a334c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a334c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = XLD((R(1)+0x20ull), 4);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = XLD((R(1)+0x28ull), 4);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3378d; }
    goto L_a33544;
L_a33544:
    ST64((R(0)+0xfffffffffffffff8ull), R(3));
    R(1) = (R(10)+0xfffffffffffffffcull);
    R(3) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(9) = (R(1)*4);
    goto L_a33570;
L_a33570:
    x3_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    x6_ = XLD((R(2)+0xffffffffffffffecull), 4);
    x0_ = x3_;
    x4_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x5_ = x6_;
    x_MULSS(&x0_, x10_);
    x2_ = x6_;
    x_MULSS(&x5_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x6_, x9_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x3_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(3)+R(2)+0xffffffffffffffecull), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(3)+R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    x4_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x6_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x0_ = x4_;
    x3_ = XLD((R(2)), 4);
    x5_ = x6_;
    x_MULSS(&x0_, x10_);
    x2_ = x6_;
    x_MULSS(&x5_, x7_);
    x1_ = x3_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x4_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x2_, x0_);
    x1_ = x14_;
    x_MULSS(&x1_, x3_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(3)+R(2)+0xfffffffffffffff8ull), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(3)+R(2)), (uint64_t)(uint32_t)R(0));
    x6_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)+0x8ull), 4);
    x5_ = x6_;
    x4_ = XLD((R(2)+0xcull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x2_ = x6_;
    x_MULSS(&x5_, x7_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, x9_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x5_;
    x_MULSS(&x3_, x12_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(3)+R(2)+0x4ull), x0_, 8);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(3)+R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(2)+0x14ull), 4);
    x6_ = XLD((R(2)+0x10ull), 4);
    x0_ = x3_;
    x4_ = XLD((R(2)+0x18ull), 4);
    x5_ = x6_;
    x_MULSS(&x0_, x10_);
    x2_ = x6_;
    x_MULSS(&x5_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x3_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x3_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(3)+R(2)+0x10ull), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(3)+R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa33775ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a33570; }
    goto L_a3377b;
L_a3377b:
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a33796; }
    goto L_a33788;
L_a33788:
    goto L_a33835;
L_a3378d:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a33835; }
    goto L_a33796;
L_a33796:
    R(1) = (R(9)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(9)+R(1)*2);
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (R(11)+R(1)*4);
    goto L_a337a8;
L_a337a8:
    x6_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x3_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x5_ = x6_;
    x4_ = XLD((R(1)), 4);
    x2_ = x6_;
    x0_ = x3_;
    x_MULSS(&x5_, x10_);
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = x3_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x3_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(1)+R(8)+0xfffffffffffffff8ull), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(1)+R(8)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3382full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a337a8; }
    goto L_a33835;
L_a33835:
    x13_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a33880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a33880:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = LDS64((R(4)+0xe0ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = XLD((R(1)+0x20ull), 4);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = XLD((R(1)+0x28ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a33b40; }
    goto L_a3390e;
L_a3390e:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_a33920;
L_a33920:
    x6_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)), 4);
    x5_ = x6_;
    x4_ = XLD((R(2)+0x8ull), 4);
    x2_ = x6_;
    x_MULSS(&x5_, x10_);
    x0_ = x3_;
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x6_, x12_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x1_, x14_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x6_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)), 4);
    x5_ = x6_;
    x4_ = XLD((R(2)+0x8ull), 4);
    x2_ = x6_;
    x_MULSS(&x5_, x10_);
    x0_ = x3_;
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = x3_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x3_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x6_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)), 4);
    x5_ = x6_;
    x4_ = XLD((R(2)+0x8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x5_, x10_);
    x2_ = x6_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x12_);
    x0_ = x5_;
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x1_, x14_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x6_, x3_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x6_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)), 4);
    x5_ = x6_;
    x4_ = XLD((R(2)+0x8ull), 4);
    x2_ = x6_;
    x0_ = x3_;
    x_MULSS(&x5_, x10_);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = x3_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x3_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa33b30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a33920; }
    goto L_a33b36;
L_a33b36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a33b49; }
    goto L_a33b3b;
L_a33b3b:
    goto L_a33be0;
L_a33b40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a33be0; }
    goto L_a33b49;
L_a33b49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x8ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_a33b53;
L_a33b53:
    x6_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x3_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x5_ = x6_;
    x4_ = XLD((R(1)), 4);
    x2_ = x6_;
    x0_ = x3_;
    x_MULSS(&x5_, x10_);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x0_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x11_);
    x0_ = x3_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x3_);
    x0_ = x5_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa33bdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a33b53; }
    goto L_a33be0;
L_a33be0:
    x14_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xb0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a33c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_a33c30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(11) = R(8);
    R(3) = LDS64((R(4)+0x50ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x10ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a33ec7; }
    goto L_a33c55;
L_a33c55:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    STS64((R(4)+0x30ull), R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_a33c70;
L_a33c70:
    x3_ = XLD((R(2)+0x4ull), 4);
    x6_ = XLD((R(2)), 4);
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x5_, x0_);
    x4_ = XLD((R(2)+0x8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x1_ = x4_;
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x38ull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    x6_ = XLD((R(2)), 4);
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x2_ = x6_;
    x4_ = XLD((R(2)+0x8ull), 4);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x6_, XLD((R(1)+0x8ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x38ull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    x6_ = XLD((R(2)), 4);
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x4_ = XLD((R(2)+0x8ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x5_, XLD((R(1)+0x30ull), 4));
    x2_ = x6_;
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x1_ = x4_;
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x0_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x2_);
    x_ADDSS(&x6_, XLD((R(1)+0x38ull), 4));
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    x6_ = XLD((R(2)), 4);
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x2_ = x6_;
    x4_ = XLD((R(2)+0x8ull), 4);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, XLD((R(1)+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x38ull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xa33ebcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_a33c70; }
    goto L_a33ec2;
L_a33ec2:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_a33ec7;
L_a33ec7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a33f76; }
    goto L_a33ed0;
L_a33ed0:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_a33eda;
L_a33eda:
    x3_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x6_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x2_ = x6_;
    x4_ = XLD((R(2)), 4);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, XLD((R(1)+0x8ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x38ull), 4));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0xa33f70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_a33eda; }
    goto L_a33f76;
L_a33f76:
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_a33f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_a33f90:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x5_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)), x6_, 16);
    if (CC_P(&F)) { goto L_a34027; }
    goto L_a33fad;
L_a33fad:
    if (CC_NE(&F)) { goto L_a34027; }
    goto L_a33faf;
L_a33faf:
    x0_ = XLD((R(1)+0x1cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a34027; }
    goto L_a33fb9;
L_a33fb9:
    if (CC_NE(&F)) { goto L_a34027; }
    goto L_a33fbb;
L_a33fbb:
    x0_ = XLD((R(1)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a34027; }
    goto L_a33fc5;
L_a33fc5:
    if (CC_NE(&F)) { goto L_a34027; }
    goto L_a33fc7;
L_a33fc7:
    x0_ = XLD((R(1)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_a34027; }
    goto L_a33fd1;
L_a33fd1:
    if (CC_NE(&F)) { goto L_a34027; }
    goto L_a33fd3;
L_a33fd3:
    x2_ = XLD((R(1)+0x38ull), 4);
    x6_ = XLDS(0x1f6e1d0ull, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x5_);
    x1_ = x6_;
    x_SUBSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_SUBSS(&x6_, XLD((R(1)+0x34ull), 4));
    x_SUBSS(&x2_, x5_);
    x_DIVSS(&x0_, XLD((R(1)+0x28ull), 4));
    x_DIVSS(&x1_, XLD((R(1)), 4));
    x_DIVSS(&x2_, XLD((R(1)+0x28ull), 4));
    XST((R(2)+0x10ull), x0_, 4);
    x0_ = x5_;
    x_SUBSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_SUBSS(&x5_, XLD((R(1)+0x34ull), 4));
    XST((R(2)), x1_, 4);
    x_DIVSS(&x0_, XLD((R(1)), 4));
    XST((R(2)+0x4ull), x0_, 4);
    goto L_a34090;
L_a34027:
    x1_ = XLD((R(1)+0x28ull), 4);
    x2_ = XLD((R(1)+0x38ull), 4);
    x0_ = x1_;
    x3_ = XLD((R(1)+0x20ull), 4);
    x_SUBSS(&x0_, x5_);
    x4_ = x2_;
    x_ADDSS(&x1_, x5_);
    x_DIVSS(&x4_, x0_);
    x0_ = x3_;
    x_SUBSS(&x3_, x5_);
    x_ADDSS(&x0_, x5_);
    XST((R(2)+0x10ull), x4_, 4);
    x_DIVSS(&x2_, x1_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x4_);
    x_DIVSS(&x0_, XLD((R(1)), 4));
    x_DIVSS(&x3_, XLD((R(1)), 4));
    XST((R(2)+0x4ull), x0_, 4);
    x0_ = XLD((R(1)+0x24ull), 4);
    x6_ = x0_;
    XST((R(2)), x3_, 4);
    x_SUBSS(&x6_, x5_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x6_, x4_);
    x5_ = x0_;
    x_MULSS(&x5_, x4_);
    goto L_a34090;
L_a34090:
    x_DIVSS(&x6_, XLD((R(1)+0x14ull), 4));
    R(0) = R(2);
    x_DIVSS(&x5_, XLD((R(1)+0x14ull), 4));
    XST((R(2)+0x14ull), x2_, 4);
    XST((R(2)+0xcull), x5_, 4);
    XST((R(2)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_a340c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_a340c0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(3) = R(2);
    x5_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)), 8);
    x6_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x10ull), 8);
    x7_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x28ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0x20ull), 8);
    x8_.q[1] = x0_.q[0];
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    x_PSHUFD(&x0_, x6_, 146);
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x1_, x7_, 146);
    x_MULPS(&x1_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_SUBPS(&x0_, x1_);
    XSTS((R(4)+0x70ull), x7_, 16);
    x1_ = x11_;
    XST((R(0)+0xffffffffffffff78ull), x8_, 16);
    x_PSHUFD(&x2_, x0_, 146);
    x_XORPS(&x0_, x0_);
    x10_ = x0_;
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x11_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_a34394; }
    goto L_a341a7;
L_a341a7:
    x_ANDPS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_a342e4; }
    goto L_a341b4;
L_a341b4:
    x0_ = x8_;
    x_PSHUFD(&x1_, x10_, 0);
    x_MULPS(&x0_, x8_);
    x_ANDPS(&x1_, x11_);
    x2_ = x11_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ANDPS(&x1_, x11_);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_PSHUFD(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_UNPCKHPS(&x4_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x10_, 0);
    x_PSHUFD(&x0_, x2_, 57);
    x_ANDPS(&x1_, x11_);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_PSHUFD(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_UNPCKLPS(&x2_, x3_);
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_SHUFPS(&x2_, x4_, 204);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x2_, x3_, 170);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = x11_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x8_, x2_);
    x_PSHUFD(&x1_, x7_, 146);
    x_MULPS(&x1_, x0_);
    x6_ = x0_;
    x_PSHUFD(&x0_, x0_, 146);
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x2_, x10_, 0);
    x_ANDPS(&x2_, x11_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 146);
    x0_ = x8_;
    x_MULPS(&x0_, x1_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x2_);
    x_PSHUFD(&x1_, x3_, 57);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SUBSS(&x12_, x0_);
    x_ANDPS(&x12_, x5_);
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_a34394; }
    goto L_a342e4;
L_a342e4:
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xa342f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1537610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6e890ull, 16);
    x6_ = XLDS(0x1f6e990ull, 16);
    x7_ = XLDS(0x1f6e8c0ull, 16);
    x4_ = XLD((R(0)), 16);
    x8_ = XLDS(0x1f6e9a0ull, 16);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x2_, x4_, 113);
    x_PSHUFD(&x5_, x4_, 142);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x0_, x4_, 0);
    x_PSHUFD(&x3_, x4_, 219);
    x_ADDPS(&x6_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x6_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x1_, x2_);
    x_MULPS(&x7_, x3_);
    x_PSHUFD(&x0_, x4_, 85);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x7_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x3_);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, XLDS(0x1f6e800ull, 16));
    goto L_a34394;
L_a34394:
    x_PSHUFD(&x0_, x6_, 85);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(2) = R(3);
    x_PSHUFD(&x0_, x7_, 85);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_PSHUFD(&x0_, x8_, 85);
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x3cull), x7_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    x8_.q[0] = x8_.q[1];
    x6_.q[0] = x6_.q[1];
    x7_.q[0] = x7_.q[1];
    XSTS((R(4)+0x50ull), x8_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0xa343f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a45d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x100ull);
    R(0) = R(3);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_a34430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a34430:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x0_ = x10_;
    x11_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x2_ = x11_;
    x12_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x2_, x11_);
    x1_ = x12_;
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x40ull), x13_, 16);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x14_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x15_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a344bd; }
    goto L_a344b4;
L_a344b4:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x2_);
    goto L_a344c8;
L_a344bd:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xa344c5ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = x0_;
    goto L_a344c8;
L_a344c8:
    x7_ = XLD((R(3)+0x10ull), 4);
    x13_ = XLD((R(3)+0x14ull), 4);
    x1_ = x7_;
    x14_ = XLD((R(3)+0x18ull), 4);
    x2_ = x13_;
    x_MULSS(&x2_, x13_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x7_);
    XST((R(7)), x6_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a3450f; }
    goto L_a34506;
L_a34506:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_a34517;
L_a3450f:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xa34517ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_a34517;
L_a34517:
    x8_ = XLD((R(3)+0x20ull), 4);
    x9_ = XLD((R(3)+0x24ull), 4);
    x15_ = XLD((R(3)+0x28ull), 4);
    x2_ = x9_;
    XST((R(7)+0x4ull), x0_, 4);
    x1_ = x15_;
    x0_ = x8_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a34562; }
    goto L_a34559;
L_a34559:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_a3456a;
L_a34562:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xa3456aull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_a3456a;
L_a3456a:
    XST((R(7)+0x8ull), x0_, 4);
    x1_ = x8_;
    x0_ = x9_;
    x_MULSS(&x1_, x11_);
    R(0) = R(7);
    x_MULSS(&x0_, x7_);
    x2_ = x13_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x7_, x11_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x7_, x15_);
    x_MULSS(&x9_, x14_);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x2_, x9_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_a345e3; }
    goto L_a345d7;
L_a345d7:
    x_MULSS(&x6_, XLDS(0x1f6e1d0ull, 4));
    XST((R(7)), x6_, 4);
    goto L_a345e3;
L_a345e3:
    x14_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a34630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a34630:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0xe0ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)), x8_, 16);
    R(7) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a34673; }
    goto L_a3464d;
L_a3464d:
    x1_ = XLD((R(8)), 16);
    goto L_a34651;
L_a34651:
    x0_ = XLD((R(1)+R(9)*4+0xc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a34673; }
    goto L_a3466b;
L_a3466b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa34671ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a34651; }
    goto L_a34673;
L_a34673:
    x0_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x8_, x8_);
    XST((R(2)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a34786; }
    goto L_a3468a;
L_a3468a:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(1)+0xa0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (R(3)+R(9)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    XSTS((R(4)+0x20ull), x6_, 16);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x10ull), x7_, 16);
    goto L_a346b0;
L_a346b0:
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a34769; }
    goto L_a346bd;
L_a346bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a346d1; }
    goto L_a346c2;
L_a346c2:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    x0_ = XLD((R(1)+R(0)*4+0xc0ull), 4);
    goto L_a346d4;
L_a346d1:
    x_XORPS(&x0_, x0_);
    goto L_a346d4;
L_a346d4:
    x1_ = XLD((R(8)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x6_ = XLD((R(7)), 16);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x0_);
    x_PSHUFD(&x2_, x1_, 0);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x3_, x1_, 170);
    x_PSHUFD(&x4_, x1_, 255);
    x1_ = XLD((R(3)+0xffffffffffffffe0ull), 4);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x5_ = x6_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x8_, XLD((R(2)), 16));
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x5_, x3_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x5_, x6_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x1_, x5_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x8_);
    x8_ = XLD((R(7)), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 4);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x8_, x0_, 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa34763ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a346b0; }
    goto L_a34769;
L_a34769:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(0) = R(2);
    x7_ = XLDS((R(4)+0x10ull), 16);
    R(3) = LDS64((R(4)+0x40ull));
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_a34786:
    x8_ = XLDS((R(4)), 16);
    R(0) = R(2);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a347a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a347a0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0xe0ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)), x8_, 16);
    R(7) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a347e3; }
    goto L_a347bd;
L_a347bd:
    x1_ = XLD((R(8)), 16);
    goto L_a347c1;
L_a347c1:
    x0_ = XLD((R(1)+R(9)*4+0xc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a347e3; }
    goto L_a347db;
L_a347db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa347e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a347c1; }
    goto L_a347e3;
L_a347e3:
    x0_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x8_, x8_);
    XST((R(2)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a348e4; }
    goto L_a347fa;
L_a347fa:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(1)+0xc0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (R(3)+R(9)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    XSTS((R(4)+0x20ull), x6_, 16);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x10ull), x7_, 16);
    goto L_a34820;
L_a34820:
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a348c7; }
    goto L_a3482d;
L_a3482d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a34841; }
    goto L_a34832;
L_a34832:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    x0_ = XLD((R(1)+R(0)*4+0xc0ull), 4);
    goto L_a34844;
L_a34841:
    x_XORPS(&x0_, x0_);
    goto L_a34844;
L_a34844:
    x1_ = XLD((R(8)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x6_ = XLD((R(7)), 16);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x0_);
    x_PSHUFD(&x2_, x1_, 0);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x3_, x1_, 170);
    x_PSHUFD(&x5_, x1_, 255);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x1_ = x8_;
    x_MULPS(&x2_, x6_);
    x_ANDPS(&x8_, XLD((R(2)), 16));
    x4_ = x6_;
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(3)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(3)), 4);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x1_, x8_);
    x8_ = XLD((R(7)), 16);
    XST((R(2)), x1_, 16);
    x_CMPPS(&x8_, x0_, 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa348c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a34820; }
    goto L_a348c7;
L_a348c7:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(0) = R(2);
    x7_ = XLDS((R(4)+0x10ull), 16);
    R(3) = LDS64((R(4)+0x40ull));
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_a348e4:
    x8_ = XLDS((R(4)), 16);
    R(0) = R(2);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a34900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a34900:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x70ull), x6_, 16);
    R(7) = R(2);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x48ull)));
    R(5) = R(1);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a34baf; }
    goto L_a34931;
L_a34931:
    x1_ = XLDS(0x1f6e0e8ull, 4);
    x4_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a349ba; }
    goto L_a34946;
L_a34946:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(10) = LD64((R(7)+0x38ull));
    R(0) = (R(2)+0xfffffffffffffffeull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+R(10)+0xffffffffffffffe8ull), 4));
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d878ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a349ba; }
    goto L_a34979;
L_a34979:
    x3_ = XLD((R(8)+0xcull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3498a; }
    goto L_a34984;
L_a34984:
    if (CC_E(&F)) { goto L_a34baf; }
    goto L_a3498a;
L_a3498a:
    x2_ = XLD((R(9)+R(10)+0xffffffffffffffecull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3499c; }
    goto L_a34996;
L_a34996:
    if (CC_E(&F)) { goto L_a34baf; }
    goto L_a3499c;
L_a3499c:
    x0_ = XLDS(0x1f6e290ull, 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a349af; }
    goto L_a349a9;
L_a349a9:
    if (CC_E(&F)) { goto L_a34baf; }
    goto L_a349af;
L_a349af:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a349ba; }
    goto L_a349b4;
L_a349b4:
    if (CC_E(&F)) { goto L_a34baf; }
    goto L_a349ba;
L_a349ba:
    x6_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a349d1; }
    goto L_a349ca;
L_a349ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_a349f5; }
    goto L_a349cf;
L_a349cf:
    goto L_a34a31;
L_a349d1:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a349f5; }
    goto L_a349e2;
L_a349e2:
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a34baf; }
    goto L_a349ec;
L_a349ec:
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa349f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a349e2; }
    goto L_a349f5;
L_a349f5:
    R(8) = LD64((R(7)+0x38ull));
    x1_ = XLDS(0x1f6d8f0ull, 4);
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, x7_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a34baf; }
    goto L_a34a16;
L_a34a16:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(8)+0xffffffffffffffe4ull), 4);
    x_SUBSS(&x0_, x6_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_a34baf; }
    goto L_a34a31;
L_a34a31:
    ST32((R(5)+0x20ull), 0x3f800000ull);
    x_XORPS(&x0_, x0_);
    XST((R(5)), x0_, 16);
    STS64((R(4)+0xb8ull), R(14));
    R(14) = R(2);
    XST((R(5)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a34ba3; }
    goto L_a34a56;
L_a34a56:
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a34ac6; }
    goto L_a34a5c;
L_a34a5c:
    R(0) = LD64((R(7)+0x38ull));
    x0_ = x8_;
    x3_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    R(14) = LDS64((R(4)+0xb8ull));
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    memcpy(&x1_, &x0_, 4);
    x0_ = x3_;
    x_ANDNPS(&x0_, XLD((R(5)), 16));
    x_PSHUFD(&x2_, x1_, 0);
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)), x2_, 16);
    R(0) = LD64((R(7)+0x38ull));
    x_MULSS(&x8_, XLD((R(0)+0x4ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    memcpy(&x0_, &x8_, 4);
    x_PSHUFD(&x1_, x0_, 0);
    x0_ = x3_;
    x_ANDNPS(&x0_, XLD((R(5)+0x10ull), 16));
    x_ANDPS(&x1_, x3_);
    x_ORPS(&x0_, x1_);
    XST((R(5)+0x10ull), x0_, 16);
    goto L_a34bb1;
L_a34ac6:
    STS64((R(4)+0xa0ull), R(3));
    R(3) = R(5);
    STS64((R(4)+0xb0ull), R(6));
    STS64((R(4)+0x80ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_a34ae7;
L_a34ae7:
    R(6) = (R(11)+0x1ull);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a34b3e; }
    goto L_a34af0;
L_a34af0:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x7_, 4);
    R(9) = (uint32_t)((R(11)+0x1ull));
    STS32((R(4)+0x34ull), 0x7f800000ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x30ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    XSTS((R(4)+0x3cull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa34b24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a37780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x3cull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(3)), x0_, 16);
    R(0) = LD64((R(7)+0x38ull));
    x0_ = XLD((R(1)+R(0)), 4);
    goto L_a34b48;
L_a34b3e:
    x0_ = XLD((R(3)+0xfffffffffffffff0ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = x6_;
    goto L_a34b48;
L_a34b48:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(4)+R(11)*4+0xa8ull), x0_, 4);
    R(11) = R(6);
    { uint64_t a_ = R(6), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa34b5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a34ae7; }
    goto L_a34b5f;
L_a34b5f:
    R(15) = LDS64((R(4)+0x80ull));
    x2_ = x8_;
    R(6) = LDS64((R(4)+0xb0ull));
    R(3) = LDS64((R(4)+0xa0ull));
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(5)), 16));
    XST((R(5)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    x0_ = XLDS((R(4)+0xacull), 4);
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x20ull), x0_, 4);
    goto L_a34ba3;
L_a34ba3:
    R(14) = LDS64((R(4)+0xb8ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a34bb1;
L_a34baf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a34bb1;
L_a34bb1:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a34bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a34bd0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6f520ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6f4c0ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)+0x20ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f570ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0x24ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(0x5ull);
    x12_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS(0x1f6f500ull, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(1)), 16);
    x_UNPCKHPS(&x1_, x10_);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x_SHUFPS(&x8_, x1_, 204);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x15_, x0_, 170);
    x_PSHUFD(&x14_, x0_, 255);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    XSTS((R(4)), x1_, 16);
    x_PSHUFD(&x7_, x12_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_a34c90;
L_a34c90:
    x_PSHUFD(&x2_, x12_, 255);
    x5_ = x8_;
    x6_ = x8_;
    x3_ = x13_;
    x_SUBPS(&x6_, x9_);
    x_ADDPS(&x8_, x10_);
    x_MINPS(&x5_, x9_);
    x_MAXPS(&x3_, x6_);
    x_MULPS(&x0_, x5_);
    x4_ = x5_;
    x_MULPS(&x7_, x3_);
    x_MAXPS(&x6_, x13_);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x12_, 170);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x12_, 85);
    x_ADDPS(&x7_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x15_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x4_, x14_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x7_, x2_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x7_, x3_);
    x_PSHUFD(&x3_, XLD((R(2)), 16), 85);
    x_ADDPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x_PSHUFD(&x0_, x7_, 147);
    x_MAXPS(&x0_, x7_);
    x_PSHUFD(&x1_, x0_, 57);
    x_PSHUFD(&x0_, x0_, 147);
    x_MAXPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_PSHUFD(&x0_, x7_, 147);
    x_MINPS(&x0_, x7_);
    x_PSHUFD(&x7_, x12_, 0);
    x_MAXPS(&x3_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_PSHUFD(&x0_, x0_, 147);
    x_MINPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_PSHUFD(&x0_, XLD((R(2)), 16), 0);
    x_MINPS(&x0_, x1_);
    x1_ = XLDS((R(4)), 16);
    memcpy(&x3_, &x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 16);
    XST((R(2)), x3_, 16);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa34d61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a34c90; }
    goto L_a34d67;
L_a34d67:
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(2);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a34db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a34db0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x20ull), 4);
    R(5) = (R(1)+0x10ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLD((R(1)), 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = x2_;
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLDS(0x1f6f9b0ull, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x14_ = XLDS(0x1f6fff0ull, 8);
    XST((R(2)), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x50ull), x15_, 16);
    x15_ = XLDS(0x1f6dac8ull, 8);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    XST((R(0)+0xcull), x0_, 4);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_a34e60;
L_a34e60:
    x_XORPS(&x6_, x6_);
    x2_ = x13_;
    x_MULPS(&x2_, XLD((R(7)), 16));
    x_XORPS(&x3_, x3_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    x_PSHUFD(&x0_, x2_, 255);
    x1_ = x2_;
    x_CVTSS2SD(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_CVTSS2SD(&x7_, x0_);
    x_CVTSS2SD(&x6_, x2_);
    x1_.q[0] = x2_.q[1];
    x0_ = x6_;
    x_ANDPS(&x0_, x14_);
    rt_ucomi(&F, x0_.g[0], (x15_).g[0]);
    x_CVTSS2SD(&x8_, x1_);
    if (CC_B(&F)) { goto L_a34f83; }
    goto L_a34ea7;
L_a34ea7:
    x_DIVSD(&x3_, x6_);
    R(0) = (R(4)+0x128ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x130ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x138ull);
    x1_ = x8_;
    x0_ = x7_;
    x_DIVSD(&x1_, x6_);
    x_DIVSD(&x0_, x6_);
    x2_ = x3_;
    R(4) -= 8; STS64(R(4), 0xa34ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_855fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a34ef4; }
    goto L_a34ee9;
L_a34ee9:
    x0_ = XLDS((R(4)+0x138ull), 8);
    goto L_a34f30;
L_a34ef4:
    x0_ = XLDS((R(4)+0x128ull), 8);
    R(0) = (R(4)+0x128ull);
    rt_ucomi(&F, x0_.g[0], (XLDS((R(4)+0x130ull), 8)).g[0]);
    R(1) = (R(4)+0x130ull);
    x1_ = XLDS((R(4)+0x138ull), 8);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 8);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { goto L_a34f30; }
    goto L_a34f2d;
L_a34f2d:
    x0_ = x1_;
    goto L_a34f30;
L_a34f30:
    x_CVTPD2PS(&x0_, x0_);
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x3cull);
    x3_ = x7_;
    x_CVTPS2PD(&x1_, x0_);
    x_CVTPS2PD(&x2_, x0_);
    x_MULSD(&x1_, x7_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_MULSD(&x2_, x6_);
    x_ADDSD(&x1_, x8_);
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSD(&x3_, x2_);
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x1_, x0_);
    x_CVTPD2PS(&x0_, x6_);
    x_CVTPD2PS(&x2_, x1_);
    x_CVTPD2PS(&x1_, x3_);
    R(4) -= 8; STS64(R(4), 0xa34f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8561b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_a34fa4;
L_a34f83:
    R(0) = (R(4)+0x3cull);
    x_CVTPD2PS(&x2_, x3_);
    R(9) = (R(4)+0x38ull);
    STS64((R(4)+0x20ull), R(0));
    x_CVTPD2PS(&x1_, x8_);
    x_CVTPD2PS(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0xa34fa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8561b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a34fa4;
L_a34fa4:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a350c2; }
    goto L_a34fb1;
L_a34fb1:
    x9_ = XLD((R(4)+R(3)+0x30ull), 4);
    goto L_a34fc0;
L_a34fc0:
    x1_ = x9_;
    x_ADDSS(&x1_, XLD((R(4)+R(1)*4+0x38ull), 4));
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_a350b6; }
    goto L_a34fd4;
L_a34fd4:
    x0_ = XLD((R(4)+R(3)+0x120ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_a350b6; }
    goto L_a34fe6;
L_a34fe6:
    x0_ = x1_;
    x_PSHUFD(&x2_, x10_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x6_ = x12_;
    x8_ = x0_;
    x_PSHUFD(&x1_, x10_, 0);
    x_SUBPS(&x0_, x11_);
    x_PSHUFD(&x7_, x10_, 255);
    x_MINPS(&x8_, x11_);
    x_MAXPS(&x6_, x0_);
    x_MULPS(&x1_, x8_);
    x5_ = x8_;
    x_PSHUFD(&x0_, x10_, 85);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(5)), 16);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x4_, x1_, 0);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_PSHUFD(&x3_, x1_, 255);
    x_ADDPS(&x4_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x0_, x7_);
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x3_, x4_);
    x_PSHUFD(&x4_, XLD((R(6)), 16), 85);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_PSHUFD(&x0_, x3_, 147);
    x_MAXPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MAXPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_MAXPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 147);
    x_MINPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MINPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MINPS(&x1_, x0_);
    memcpy(&x4_, &x1_, 4);
    XST((R(6)), x4_, 16);
    goto L_a350b6;
L_a350b6:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa350bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a34fc0; }
    goto L_a350c2;
L_a350c2:
    x0_ = XLD((R(4)+R(3)+0x120ull), 4);
    x7_ = x12_;
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x6_ = x0_;
    x_PSHUFD(&x1_, x10_, 85);
    x_SUBPS(&x0_, x11_);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MINPS(&x6_, x11_);
    x_MAXPS(&x7_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x4_ = x6_;
    x_MULPS(&x0_, x6_);
    x2_ = x7_;
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(5)), 16);
    x_PSHUFD(&x3_, x1_, 170);
    x_PSHUFD(&x5_, x1_, 255);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x10_, 170);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 255);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x6_;
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x4_, XLD((R(6)), 16), 85);
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x0_, x5_);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 0);
    x_PSHUFD(&x0_, x3_, 147);
    x_MAXPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MAXPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_MAXPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 147);
    x_MINPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MINPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MINPS(&x1_, x0_);
    memcpy(&x4_, &x1_, 4);
    XST((R(6)), x4_, 16);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa351a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a34e60; }
    goto L_a351ab;
L_a351ab:
    x13_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0xf8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(6);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a35200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_a35200:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6f520ull, 16);
    R(7) = R(2);
    x0_ = XLDS(0x1f6f500ull, 16);
    R(9) = R(1);
    R(8) = (uint32_t)(LD32((R(1)+0xe0ull)));
    R(3) = (uint32_t)(0x5ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6f4c0ull, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)), x12_, 16);
    x12_ = XLDS(0x1f6f570ull, 16);
    x_UNPCKHPS(&x1_, x12_);
    x_UNPCKLPS(&x6_, x0_);
    x_SHUFPS(&x6_, x1_, 204);
    goto L_a35277;
L_a35277:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a352af; }
    goto L_a3527e;
L_a3527e:
    R(1) = (R(9)+0xc0ull);
    goto L_a35290;
L_a35290:
    x0_ = XLD((R(1)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a352af; }
    goto L_a352a4;
L_a352a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xa352adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_a35290; }
    goto L_a352af;
L_a352af:
    x8_ = x10_;
    x7_ = x11_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a35399; }
    goto L_a352c1;
L_a352c1:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = (R(9)+0xa0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(11) = (R(11)+R(2)*4);
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_a352e0;
L_a352e0:
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a35399; }
    goto L_a352ec;
L_a352ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a352ff; }
    goto L_a352f0;
L_a352f0:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(9)+R(0)*4+0xc0ull), 4);
    goto L_a35302;
L_a352ff:
    x_XORPS(&x0_, x0_);
    goto L_a35302;
L_a35302:
    x1_ = XLD((R(10)), 16);
    x5_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x2_, x1_, 0);
    x_PSHUFD(&x0_, x1_, 85);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_PSHUFD(&x3_, x1_, 170);
    x_PSHUFD(&x4_, x1_, 255);
    x1_ = XLD((R(11)), 4);
    x_MULPS(&x2_, x5_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x2_ = x5_;
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(11)+0xffffffffffffffe0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x7_, x8_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x1_, x2_);
    x_ANDNPS(&x0_, x1_);
    x8_ = x0_;
    x0_ = XLD((R(11)+0x20ull), 4);
    x_ORPS(&x8_, x7_);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x7_ = x6_;
    x_CMPPS(&x7_, x0_, 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xa35393ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_a352e0; }
    goto L_a35399;
L_a35399:
    x_PSHUFD(&x2_, x9_, 85);
    x_ADDPS(&x6_, x12_);
    x_PSHUFD(&x0_, x8_, 147);
    x_MAXPS(&x0_, x8_);
    x_PSHUFD(&x1_, x0_, 57);
    x_PSHUFD(&x0_, x0_, 147);
    x_MAXPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_PSHUFD(&x0_, x8_, 147);
    x_MINPS(&x0_, x8_);
    x_MAXPS(&x2_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_PSHUFD(&x0_, x0_, 147);
    x_MINPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_PSHUFD(&x0_, x9_, 0);
    x9_ = x2_;
    x_MINPS(&x0_, x1_);
    memcpy(&x9_, &x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xa353f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_a35277; }
    goto L_a353fa;
L_a353fa:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = R(7);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_a35440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_a35440:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xe0ull)));
    x_XORPS(&x0_, x0_);
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    R(6) = R(2);
    XST((R(2)), x0_, 16);
    R(5) = R(1);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a357bc; }
    goto L_a3546e;
L_a3546e:
    ST64((R(11)+0xffffffffffffffe8ull), R(3));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    R(7) = (R(1)+0xc0ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    R(14) = R(1);
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    R(15) = R(1);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLDS(0x1f6f9b0ull, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLDS(0x1f6fff0ull, 8);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS(0x1f6dac8ull, 8);
    goto L_a354e0;
L_a354e0:
    x2_ = XLD((R(14)), 16);
    x_XORPS(&x7_, x7_);
    x_MULPS(&x2_, x10_);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x8_, x8_);
    x_XORPS(&x9_, x9_);
    x_PSHUFD(&x0_, x2_, 255);
    x1_ = x2_;
    x_CVTSS2SD(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_CVTSS2SD(&x8_, x0_);
    x_CVTSS2SD(&x7_, x2_);
    x1_.q[0] = x2_.q[1];
    x0_ = x7_;
    x_ANDPS(&x0_, x11_);
    rt_ucomi(&F, x0_.g[0], (x12_).g[0]);
    x_CVTSS2SD(&x9_, x1_);
    if (CC_B(&F)) { goto L_a35609; }
    goto L_a3552a;
L_a3552a:
    x_DIVSD(&x3_, x7_);
    R(0) = (R(4)+0x120ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x128ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x130ull);
    x1_ = x9_;
    x0_ = x8_;
    x_DIVSD(&x1_, x7_);
    x_DIVSD(&x0_, x7_);
    x2_ = x3_;
    R(4) -= 8; STS64(R(4), 0xa35568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_855fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a35578; }
    goto L_a3556d;
L_a3556d:
    x0_ = XLDS((R(4)+0x130ull), 8);
    goto L_a355b4;
L_a35578:
    x0_ = XLDS((R(4)+0x120ull), 8);
    R(0) = (R(4)+0x120ull);
    rt_ucomi(&F, x0_.g[0], (XLDS((R(4)+0x128ull), 8)).g[0]);
    R(1) = (R(4)+0x128ull);
    x1_ = XLDS((R(4)+0x130ull), 8);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 8);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_A(&F)) { goto L_a355b4; }
    goto L_a355b1;
L_a355b1:
    x0_ = x1_;
    goto L_a355b4;
L_a355b4:
    x_CVTPD2PS(&x0_, x0_);
    R(0) = (R(4)+0x38ull);
    R(9) = (R(4)+0x34ull);
    STS64((R(4)+0x20ull), R(0));
    x_CVTPS2PD(&x2_, x0_);
    x_CVTPS2PD(&x1_, x0_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_MULSD(&x1_, x8_);
    x_MULSD(&x2_, x7_);
    x_CVTPS2PD(&x0_, x0_);
    x_ADDSD(&x1_, x9_);
    x3_ = x2_;
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x3_, x8_);
    x_ADDSD(&x1_, x0_);
    x_CVTPD2PS(&x0_, x7_);
    x_CVTPD2PS(&x2_, x1_);
    x_CVTPD2PS(&x1_, x3_);
    R(4) -= 8; STS64(R(4), 0xa35605ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_8561b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_a3562b;
L_a35609:
    R(0) = (R(4)+0x34ull);
    x_CVTPD2PS(&x2_, x3_);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    x_CVTPD2PS(&x1_, x9_);
    x_CVTPD2PS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa3562bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_8561b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3562b;
L_a3562b:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a356d5; }
    goto L_a35639;
L_a35639:
    goto L_a35640;
L_a35640:
    x1_ = x6_;
    x_ADDSS(&x1_, XLD((R(4)+R(10)*4+0x30ull), 4));
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_a356c9; }
    goto L_a3564f;
L_a3564f:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_a356c9; }
    goto L_a35658;
L_a35658:
    x0_ = x1_;
    R(8) = (R(4)+0x40ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(2) = (R(4)+0x50ull);
    R(1) = R(5);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa35676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_PSHUFD(&x4_, XLD((R(6)), 16), 85);
    x3_ = XLD((R(0)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_PSHUFD(&x0_, x3_, 147);
    x_MAXPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MAXPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_MAXPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 147);
    x_MINPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MINPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MINPS(&x1_, x0_);
    memcpy(&x4_, &x1_, 4);
    XST((R(6)), x4_, 16);
    goto L_a356c9;
L_a356c9:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xa356cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_a35640; }
    goto L_a356d5;
L_a356d5:
    x6_ = XLD((R(15)+R(7)+0xc0ull), 4);
    R(8) = (R(4)+0x40ull);
    x0_ = x6_;
    R(2) = (R(4)+0x60ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = R(5);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa356fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_PSHUFD(&x4_, XLD((R(6)), 16), 85);
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x3_ = XLD((R(0)), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_PSHUFD(&x0_, x3_, 147);
    x_MAXPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MAXPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_MAXPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 147);
    x_MINPS(&x0_, x3_);
    x_PSHUFD(&x0_, x0_, 57);
    x_PSHUFD(&x1_, x0_, 78);
    x_MINPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MINPS(&x1_, x0_);
    memcpy(&x4_, &x1_, 4);
    XST((R(6)), x4_, 16);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xa3575cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_a354e0; }
    goto L_a35762;
L_a35762:
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0xe8ull));
    R(12) = LDS64((R(4)+0xf0ull));
    R(7) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0x100ull));
    goto L_a357bc;
L_a357bc:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_a357e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a357e0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x48ull)));
    R(8) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a357ec; }
    goto L_a357eb;
L_a357eb:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a357ec:
    R(9) = LD64((R(1)+0x38ull));
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(9)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a35802; }
    goto L_a35800;
L_a35800:
    if (CC_E(&F)) { goto L_a3580a; }
    goto L_a35802;
L_a35802:
    { uint64_t a_ = LD32((R(1)+0x58ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3583d; }
    goto L_a35808;
L_a35808:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_a3580a;
L_a3580a:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(9)+0xffffffffffffffe4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_a35820; }
    goto L_a3581e;
L_a3581e:
    if (CC_E(&F)) { goto L_a35829; }
    goto L_a35820;
L_a35820:
    { uint64_t a_ = LD32((R(8)+0x5cull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a35837; }
    goto L_a35827;
L_a35827:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a35829;
L_a35829:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a35837:
    R(0) = (uint32_t)(0x2ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a3583d:
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a35850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_a35850:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xf0ull);
    x6_ = x2_;
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xa35875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (R(3)+0xe0ull);
    ST32((R(7)), 0x1ull);
    ST32((R(3)+0xc0ull), 0x3f8147aeull);
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a358a4; }
    goto L_a35895;
L_a35895:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a358c4; }
    goto L_a3589b;
L_a3589b:
    R(0) = LD64((R(5)+0x38ull));
    x_MULSS(&x6_, XLD((R(0)+0x4ull), 4));
    goto L_a358a4;
L_a358a4:
    x_XORPS(&x1_, x1_);
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x1_, x6_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(3)), x2_, 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
L_a358c4:
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    STS64((R(4)+0xa8ull), R(12));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(5)+0x38ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x50ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a358ef; }
    goto L_a358ed;
L_a358ed:
    if (CC_E(&F)) { goto L_a35915; }
    goto L_a358ef;
L_a358ef:
    x0_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x1_, x0_);
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x2_, x1_);
    R(12) = (uint32_t)(0x1ull);
    XST((R(3)), x2_, 16);
    R(0) = LD64((R(5)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(1));
    goto L_a35915;
L_a35915:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a359c1; }
    goto L_a35920;
L_a35920:
    STS64((R(4)+0xa0ull), R(6));
    STS64((R(4)+0xb0ull), R(14));
    R(14) = R(11);
    STS64((R(4)+0x70ull), R(15));
    R(15) = (R(3)+0xc0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (R(15)+R(0)*4);
    goto L_a35950;
L_a35950:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x7_, 4);
    R(9) = (uint32_t)((R(1)+0x1ull));
    STS32((R(4)+0x34ull), 0x7f800000ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(11));
    R(1) = R(5);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(11));
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x3cull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa35984ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_a37780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS((R(4)+0x3cull), 16);
    R(15) = (R(15)+0x4ull);
    R(14) = (R(14)+0x1cull);
    XST((R(6)), x0_, 16);
    R(6) = (R(6)+0x10ull);
    R(0) = LD64((R(5)+0x38ull));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    ST32((R(15)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(7))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa359aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a35950; }
    goto L_a359ac;
L_a359ac:
    R(15) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0xb0ull));
    R(6) = LDS64((R(4)+0xa0ull));
    goto L_a359c1;
L_a359c1:
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    R(8) = LD64((R(5)+0x38ull));
    x7_ = XLDS((R(4)+0x50ull), 16);
    R(12) = LDS64((R(4)+0xa8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(8)+0xffffffffffffffe4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_a359eb; }
    goto L_a359e9;
L_a359e9:
    if (CC_E(&F)) { goto L_a35a19; }
    goto L_a359eb;
L_a359eb:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(8)+0xffffffffffffffe8ull), 4);
    x_PSHUFD(&x2_, x0_, 0);
    x0_ = XLDS(0x1f70450ull, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, XLD((R(3)+R(2)*8), 16));
    x_ORPS(&x2_, x0_);
    XST((R(3)+R(2)*8), x2_, 16);
    { uint64_t a_ = LD32((R(7))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)), r_);
    }
    goto L_a35a19;
L_a35a19:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x1_ = x6_;
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(3)+R(0)*4+0xbcull), 0x3f8147aeull);
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a35a49; }
    goto L_a35a33;
L_a35a33:
    x0_ = XLD((R(3)), 16);
    R(3) = (R(3)+0x10ull);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(3)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(7))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa35a47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a35a33; }
    goto L_a35a49;
L_a35a49:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_a35a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_a35a60:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = XLD((R(1)+0xc0ull), 4);
    R(2) = (R(1)+0xe0ull);
    x_XORPS(&x2_, x2_);
    ST32((R(1)+0x80ull), 0x0ull);
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a35b1d; }
    goto L_a35a94;
L_a35a94:
    XSTS((R(4)), x7_, 16);
    R(0) = (R(1)+0x84ull);
    x7_ = XLDS(0x1f6f900ull, 16);
    goto L_a35ab0;
L_a35ab0:
    x5_ = x6_;
    x1_ = x7_;
    x_MULPS(&x1_, XLD((R(1)), 16));
    x_SUBSS(&x5_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x3_, x1_, 170);
    x_PSHUFD(&x2_, x1_, 85);
    x_PSHUFD(&x0_, x1_, 0);
    x_PSHUFD(&x4_, x1_, 255);
    x_SHUFPS(&x5_, x5_, 0);
    x1_ = x5_;
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_ADDPS(&x1_, x2_);
    x2_ = x6_;
    x6_ = XLD((R(0)+0x40ull), 4);
    x_MULPS(&x0_, x1_);
    x1_ = x5_;
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_ADDPS(&x1_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x0_, x1_);
    XST((R(0)), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa35b17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a35ab0; }
    goto L_a35b19;
L_a35b19:
    x7_ = XLDS((R(4)), 16);
    goto L_a35b1d;
L_a35b1d:
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_a35b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a35b30:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x20ull), x8_, 16);
    R(9) = R(1);
    R(4) -= 8; STS64(R(4), 0xa35b42ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a35a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(9)+0xe0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a35b75; }
    goto L_a35b54;
L_a35b54:
    x1_ = XLDS(0x1f6f6b0ull, 16);
    R(0) = R(9);
    goto L_a35b60;
L_a35b60:
    x0_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = (R(0)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa35b73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a35b60; }
    goto L_a35b75;
L_a35b75:
    x_XORPS(&x8_, x8_);
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a35c1f; }
    goto L_a35b85;
L_a35b85:
    XSTS((R(4)+0x40ull), x6_, 16);
    R(0) = (R(9)+0xc0ull);
    XSTS((R(4)+0x30ull), x7_, 16);
    goto L_a35ba0;
L_a35ba0:
    x7_ = XLD((R(0)), 4);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffe0ull), x8_, 4);
    x0_ = x7_;
    x_SUBSS(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x1_ = XLD((R(9)), 16);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_PSHUFD(&x2_, x1_, 0);
    x_PSHUFD(&x4_, x1_, 255);
    x_PSHUFD(&x3_, x1_, 170);
    x_MAXSS(&x6_, x0_);
    x_PSHUFD(&x0_, x1_, 85);
    x5_ = x6_;
    x_MULSS(&x6_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x5_, x5_, 0);
    x1_ = x5_;
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x1_, x4_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x8_, x1_);
    x1_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa35c13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a35ba0; }
    goto L_a35c15;
L_a35c15:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_a35c1f;
L_a35c1f:
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a35c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a35c30:
    R(9) = R(1);
    R(0) = (R(2)+0x68ull);
    { uint64_t a_ = R(1), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = x2_;
    x_SHUFPS(&x3_, x3_, 0);
    R(8) = R(2);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_a35c52; }
    goto L_a35c4a;
L_a35c4a:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a35ca5; }
    goto L_a35c52;
L_a35c52:
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(2)), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x0_);
    XST((R(9)), x1_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x0_);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    x1_ = XLD((R(2)+0x20ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x0_);
    XST((R(9)+0x20ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x0_);
    XST((R(9)+0x30ull), x1_, 16);
    R(10) = (uint32_t)(0x10ull);
    goto L_a35ca5;
L_a35ca5:
    R(2) = (uint32_t)(0x17ull);
    R(0) = (R(9)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(0)+R(10)*4);
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(11) = (R(10)+R(2)*4);
    goto L_a35cd0;
L_a35cd0:
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+R(0)), 4));
    x_ADDSS(&x1_, XLD((R(0)), 4));
    XST((R(0)), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x4ull), 4));
    XST((R(0)+0x4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(1)+R(0)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x8ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; rt_loop_tick(c, 0xa35d21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a35cd0; }
    goto L_a35d23;
L_a35d23:
    { uint64_t a_ = R(11), b_ = 0x1bull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a35d53; }
    goto L_a35d29;
L_a35d29:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(9)+R(11)*4);
    R(1) = (uint32_t)(0x1bull);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a35d38;
L_a35d38:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(0)), 4));
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XST((R(0)), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; rt_loop_tick(c, 0xa35d51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a35d38; }
    goto L_a35d53;
L_a35d53:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; return;
}

void F_a35d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_a35d60:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 16);
    R(9) = R(1);
    x3_ = XLDS(0x1f70010ull, 16);
    x2_ = x4_;
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x3_, x4_);
    x2_.q[0] = x4_.q[1];
    x5_ = x4_;
    x_UNPCKLPS(&x2_, x3_);
    x6_ = x4_;
    x_MULPS(&x5_, x4_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKHPS(&x6_, x4_);
    x_MULPS(&x6_, x3_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, XLDS(0x1f6f5c0ull, 16));
    x7_ = XLDS(0x1f6db88ull, 4);
    x_PSHUFD(&x0_, x3_, 85);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = x4_;
    x7_.q[1] = x2_.q[0];
    x2_ = x3_;
    x_MULPS(&x7_, XLDS(0x1f6f650ull, 16));
    x0_.q[0] = x4_.q[1];
    x_MULSS(&x2_, x0_);
    x_MULPS(&x7_, XLD(0x21cf240ull, 16));
    x1_.q[0] = x1_.q[1];
    x_UNPCKLPS(&x2_, x2_);
    memcpy(&x2_, &x1_, 4);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULSS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_SUBSS(&x5_, x0_);
    memcpy(&x6_, &x4_, 4);
    x6_.q[1] = x2_.q[0];
    x2_ = XLDS(0x1f6fb50ull, 16);
    x_MULPS(&x2_, XLD((R(8)), 16));
    R(8) = (R(4));
    x_MULSS(&x5_, XLDS(0x1f6f720ull, 4));
    x_MULPS(&x6_, XLDS(0x1f6fa20ull, 16));
    x_PSHUFD(&x3_, x5_, 0);
    x1_ = x3_;
    x_PSHUFD(&x0_, x2_, 0);
    x_MULSS(&x1_, XLD(0x21cf260ull, 4));
    x_MULPS(&x6_, XLD(0x21cf250ull, 16));
    memcpy(&x3_, &x1_, 4);
    XSTS((R(4)), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(4)+0x10ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_a35e50;
L_a35e50:
    x2_ = XLD((R(8)), 16);
    R(0) = (uint32_t)((R(2)+R(2)*8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x1_ = x2_;
    x_MULPS(&x1_, x7_);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, x6_);
    XST((R(9)+R(1)*4), x0_, 16);
    x0_ = XLD((R(9)+R(1)*4+0x10ull), 16);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x2_);
    XST((R(9)+R(1)*4+0x10ull), x0_, 16);
    x0_ = XLD((R(9)+R(1)*4+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDSS(&x0_, x1_);
    x_PSHUFD(&x0_, x0_, 0);
    XST((R(9)+R(1)*4+0x20ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa35eafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a35e50; }
    goto L_a35eb1;
L_a35eb1:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_a35ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a35ec0:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x18ull), 4));
    x1_ = XLDS(0x1f6dd90ull, 4);
    XST((R(2)+0xcull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x24ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x3cull), 4));
    XST((R(2)+0x1cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x54ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4cull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x50ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x48ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x60ull), 4));
    XST((R(2)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x0_, x1_);
    XST((R(2)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x3cull), 4);
    x_MULSS(&x0_, x1_);
    XST((R(2)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x58ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x5cull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x60ull), 4);
    x_MULSS(&x0_, x1_);
    XST((R(2)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x64ull)));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x68ull)));
    ST32((R(2)+0x68ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x6cull), 0x3f800000ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a35fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a35fb0:
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(2);
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xa35fc4ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a35ec0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3622d; }
    goto L_a35fcd;
L_a35fcd:
    x0_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x130ull), x6_, 16);
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    XSTS((R(4)+0xd0ull), x12_, 16);
    x12_ = XLDS(0x1f704e0ull, 16);
    XSTS((R(4)+0xc0ull), x13_, 16);
    x13_ = XLDS(0x1f70480ull, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x_PSHUFD(&x8_, x0_, 0);
    XSTS((R(4)+0xa0ull), x15_, 16);
    x_ANDPS(&x8_, x11_);
    x15_ = XLDS((R(4)+0x80ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_a36080;
L_a36080:
    x2_ = XLD((R(10)), 8);
    x7_ = x11_;
    x0_ = XLD((R(10)+0x8ull), 4);
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x2_.q[1] = x0_.q[0];
    x_ANDNPS(&x7_, x2_);
    ST32((R(9)+0x4ull), 0x3f800000ull);
    x_ORPS(&x7_, x8_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_PSHUFD(&x6_, x0_, 57);
    x_ADDPS(&x6_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_PSHUFD(&x5_, x6_, 78);
    x_PSHUFD(&x4_, x0_, 57);
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    memcpy(&x9_, &x5_, 4);
    x_PSHUFD(&x2_, x4_, 78);
    x_ANDPS(&x9_, x12_);
    x_PSHUFD(&x3_, x0_, 57);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x9_, x0_);
    x_PSHUFD(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x13_;
    x_ANDPS(&x9_, x13_);
    x_ANDNPS(&x0_, x1_);
    x_PSHUFD(&x1_, x7_, 164);
    x_ORPS(&x9_, x0_);
    x_PSHUFD(&x0_, x7_, 41);
    x_MULPS(&x1_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_PSHUFD(&x6_, x0_, 57);
    x_ADDPS(&x6_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x1_, x15_);
    x_PSHUFD(&x5_, x6_, 78);
    x_PSHUFD(&x4_, x0_, 57);
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = x12_;
    x_PSHUFD(&x3_, x1_, 57);
    x_ADDPS(&x3_, x1_);
    memcpy(&x10_, &x5_, 4);
    x_ANDPS(&x10_, x12_);
    x_PSHUFD(&x2_, x4_, 78);
    x_ADDPS(&x2_, x4_);
    x_PSHUFD(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x10_, x0_);
    x0_ = x13_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x10_, x13_);
    x_ORPS(&x10_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_MULSS(&x7_, x7_);
    x_PSHUFD(&x0_, x0_, 85);
    x_SUBSS(&x7_, x0_);
    x0_ = x10_;
    x_ADDPS(&x0_, x9_);
    x_PSHUFD(&x2_, x7_, 0);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_PSHUFD(&x0_, x2_, 85);
    x1_.q[0] = x2_.q[1];
    XST((R(9)), x1_, 4);
    XST((R(9)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(9)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa361cfull); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a36080; }
    goto L_a361d5;
L_a361d5:
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    goto L_a3622d;
L_a3622d:
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a36240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a36240:
    STS64((R(4)+0x8ull), R(3));
    x0_ = XLD(0x20d9b90ull, 16);
    R(8) = R(2);
    R(3) = R(1);
    XST((R(1)), x0_, 16);
    x1_ = XLD(0x20d9ba0ull, 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD(0x20d9bb0ull, 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD(0x20d9bc0ull, 16);
    XST((R(1)+0x30ull), x1_, 16);
    x0_ = XLD(0x20d9bd0ull, 16);
    XST((R(1)+0x40ull), x0_, 16);
    x1_ = XLD(0x20d9be0ull, 16);
    XST((R(1)+0x50ull), x1_, 16);
    x0_ = XLD(0x20d9bf0ull, 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3633a; }
    goto L_a362a0;
L_a362a0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x80ull)));
    R(0) = (uint32_t)(LD32((R(2)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3633a; }
    goto L_a362ba;
L_a362ba:
    R(10) = (R(1)*8);
    R(9) = (R(1)*4);
    goto L_a362d0;
L_a362d0:
    R(0) = LD64((R(8)+0x10ull));
    R(0) = (uint32_t)(LD32((R(9)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3632c; }
    goto L_a362dd;
L_a362dd:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xc0000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3632c; }
    goto L_a362ed;
L_a362ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffbcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_a3632c; }
    goto L_a362fa;
L_a362fa:
    R(1) = LD64((R(8)+0x30ull));
    R(2) = (uint32_t)(LD32((R(10)+R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_S(&F)) { goto L_a3631a; }
    goto L_a36311;
L_a36311:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a3631c;
L_a3631a:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3631c;
L_a3631c:
    x0_ = XLD((R(1)), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x44ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(3)+R(1)*8), x0_, 16);
    goto L_a3632c;
L_a3632c:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa36338ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a362d0; }
    goto L_a3633a;
L_a3633a:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a36340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_a36340:
    STS64((R(4)+0x18ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x80ull)));
    R(15) = R(8);
    R(8) = (uint32_t)(LD32((R(1)+0x88ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLDS(0x1f70500ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffe7ull), 0xffffffffffffffffull);
    R(7) = R(1);
    STS32((R(5)+0xffffffffffffffefull), 0xffffffffull);
    XSTS((R(5)+0xffffffffffffffd7ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a363e6; }
    goto L_a363a1;
L_a363a1:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (R(0)+R(10)*4);
    goto L_a363b0;
L_a363b0:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a363d9; }
    goto L_a363b7;
L_a363b7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xc0000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a363d9; }
    goto L_a363c7;
L_a363c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffbcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_a363d9; }
    goto L_a363d4;
L_a363d4:
    ST32((R(4)+R(0)*4+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(10));
    goto L_a363d9;
L_a363d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0xa363e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_a363b0; }
    goto L_a363e6;
L_a363e6:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = (R(5)+0xffffffffffffffd7ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = 0x1dab61aull;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_a36400;
L_a36400:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a364c1; }
    goto L_a3640b;
L_a3640b:
    { uint64_t a_ = R(15), b_ = 0xfffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a364a8; }
    goto L_a36418;
L_a36418:
    R(8) = (uint32_t)(0xfffffull);
    R(2) = 0x1e4a460ull;
    R(1) = (R(5)+0xffffffffffffffffull);
    R(4) -= 8; STS64(R(4), 0xa3642eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x50ull), R(13));
    STS64((R(4)+0x58ull), R(13));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffafull), 0x1ull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    if (CC_E(&F)) { goto L_a36459; }
    goto L_a36456;
L_a36456:
    R(0) = LD64((R(0)));
    goto L_a36459;
L_a36459:
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    STS64((R(5)+0xffffffffffffff87ull), R(13));
    STS32((R(5)+0xffffffffffffff8full), 0x110ull);
    STS32((R(5)+0xffffffffffffff93ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffff97ull), 0x200ull);
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    R(4) -= 8; STS64(R(4), 0xa36489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x1full)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a364a2; }
    goto L_a3648e;
L_a3648e:
    R(8) = (uint32_t)(LDS32((R(5)+0x23ull)));
    R(2) = LDS64((R(5)+0xffffffffffffffffull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa364a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a364a2;
L_a364a2:
    R(15) = (uint32_t)(0xfffffull);
    goto L_a364a8;
L_a364a8:
    R(2) = (uint32_t)((R(14)+0x44ull));
    R(9) = R(15);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ | (1ull << n_));
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa364bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_aeb1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(LDS32((R(5)+0x7full)));
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    goto L_a364c1;
L_a364c1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a364e9; }
    goto L_a364c6;
L_a364c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a364e4; }
    goto L_a364ca;
L_a364ca:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a364e9; }
    goto L_a364e4;
L_a364e4:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a364ec;
L_a364e9:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a364ec;
L_a364ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0xa364f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_a36400; }
    goto L_a364fd;
L_a364fd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36560; }
    goto L_a36502;
L_a36502:
    R(0) = 0x1e4a490ull;
    STS64((R(4)+0x48ull), R(13));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x50ull), R(13));
    STS64((R(4)+0x58ull), R(13));
    STS8((R(5)+0xffffffffffffffafull), 0x1ull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    STS64((R(5)+0xffffffffffffff87ull), R(13));
    STS32((R(5)+0xffffffffffffff8full), 0x11aull);
    STS32((R(5)+0xffffffffffffff93ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffff97ull), 0x200ull);
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    R(4) -= 8; STS64(R(4), 0xa3655bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a36a46;
L_a36560:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3659d; }
    goto L_a36568;
L_a36568:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a365a7; }
    goto L_a36594;
L_a36594:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a365aa;
L_a3659d:
    STS32((R(5)+0x67ull), 0xffffffffull);
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(3));
    goto L_a365a7;
L_a365a7:
    R(1) = R(3);
    goto L_a365aa;
L_a365aa:
    R(0) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffdbull)));
    STS64((R(4)+0x30ull), R(1));
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36602; }
    goto L_a365cd;
L_a365cd:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3660c; }
    goto L_a365f9;
L_a365f9:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a3660f;
L_a36602:
    STS32((R(5)+0x67ull), 0xffffffffull);
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(3));
    goto L_a3660c;
L_a3660c:
    R(1) = R(3);
    goto L_a3660f;
L_a3660f:
    R(0) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffdfull)));
    STS64((R(4)+0x30ull), R(1));
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36667; }
    goto L_a36632;
L_a36632:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36671; }
    goto L_a3665e;
L_a3665e:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a36674;
L_a36667:
    STS32((R(5)+0x67ull), 0xffffffffull);
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(3));
    goto L_a36671;
L_a36671:
    R(1) = R(3);
    goto L_a36674;
L_a36674:
    R(0) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffe3ull)));
    STS64((R(4)+0x30ull), R(1));
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a366cb; }
    goto L_a36696;
L_a36696:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a366d5; }
    goto L_a366c2;
L_a366c2:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a366d8;
L_a366cb:
    STS32((R(5)+0x67ull), 0xffffffffull);
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(3));
    goto L_a366d5;
L_a366d5:
    R(1) = R(3);
    goto L_a366d8;
L_a366d8:
    R(0) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffe7ull)));
    STS64((R(4)+0x30ull), R(1));
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3672f; }
    goto L_a366fa;
L_a366fa:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36739; }
    goto L_a36726;
L_a36726:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a3673c;
L_a3672f:
    STS32((R(5)+0x67ull), 0xffffffffull);
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(3));
    goto L_a36739;
L_a36739:
    R(1) = R(3);
    goto L_a3673c;
L_a3673c:
    R(0) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffebull)));
    STS64((R(4)+0x30ull), R(1));
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36793; }
    goto L_a3675e;
L_a3675e:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3679d; }
    goto L_a3678a;
L_a3678a:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a367a0;
L_a36793:
    STS32((R(5)+0x67ull), 0xffffffffull);
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(3));
    goto L_a3679d;
L_a3679d:
    R(1) = R(3);
    goto L_a367a0;
L_a367a0:
    R(0) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffefull)));
    STS64((R(4)+0x30ull), R(1));
    x0_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a367f7; }
    goto L_a367c2;
L_a367c2:
    R(1) = R(0);
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36801; }
    goto L_a367ee;
L_a367ee:
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_a36801;
L_a367f7:
    STS32((R(5)+0x67ull), 0xffffffffull);
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(3));
    goto L_a36801;
L_a36801:
    R(9) = LDS64((R(5)+0x67ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a36a46; }
    goto L_a36812;
L_a36812:
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(8) = LDS64((R(5)+0x6full));
    R(10) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(7) = LDS64((R(5)+0xffffffffffffff97ull));
    R(6) = LDS64((R(5)+0xffffffffffffffa7ull));
    R(14) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8full)));
    x5_ = XLDS(0x1f6dd90ull, 4);
    STS64((R(5)+0x67ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffafull)));
    STS64((R(5)+0xfffffffffffffff7ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbfull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(11) = LDS64((R(5)+0xffffffffffffff87ull));
    R(1) = R(2);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x50ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9full)));
    goto L_a36880;
L_a36880:
    x1_ = XLD((R(8)), 4);
    x4_ = XLD((R(8)+0x14ull), 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(8)+0x38ull), 4);
    x2_ = XLD((R(8)+0x5cull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(8)+0x2cull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(8)+0x28ull), 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = XLD((R(8)+0x24ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLD((R(8)+0x20ull), 4);
    x_SUBSS(&x1_, x3_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(8)+0x50ull), 4);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 4);
    x0_ = XLD((R(8)+0x4cull), 4);
    XSTS((R(5)+0xffffffffffffff8full), x0_, 4);
    x0_ = XLD((R(8)+0xcull), 4);
    XSTS((R(5)+0xffffffffffffff83ull), x1_, 4);
    x1_ = XLD((R(8)+0x48ull), 4);
    XSTS((R(5)+0xffffffffffffff8bull), x1_, 4);
    x1_ = XLD((R(8)+0x44ull), 4);
    x_SUBSS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 4);
    x0_ = XLD((R(8)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffffa3ull), x0_, 4);
    x0_ = XLD((R(8)+0x34ull), 4);
    XSTS((R(5)+0xffffffffffffffabull), x0_, 4);
    x0_ = XLD((R(8)+0x3cull), 4);
    XSTS((R(5)+0xffffffffffffff93ull), x1_, 4);
    x1_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff9bull), x1_, 4);
    x1_ = XLD((R(8)+0x30ull), 4);
    XSTS((R(5)+0xffffffffffffffa7ull), x1_, 4);
    x1_ = XLD((R(8)+0x54ull), 4);
    XSTS((R(5)+0xffffffffffffffb3ull), x0_, 4);
    x0_ = XLD((R(8)+0x58ull), 4);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 4);
    x1_ = XLD((R(8)+0x1cull), 4);
    XSTS((R(5)+0xffffffffffffffbbull), x0_, 4);
    x0_ = XLD((R(8)+0x60ull), 4);
    x_MULSS(&x4_, x5_);
    STS32((R(5)+0xffffffffffffffd3ull), 0x3f800000ull);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x2_, x5_);
    XSTS((R(5)+0xffffffffffffffc7ull), x1_, 4);
    x1_ = XLD((R(8)+0x64ull), 4);
    XSTS((R(5)+0xffffffffffffffc3ull), x0_, 4);
    x0_ = XLD((R(8)+0x40ull), 4);
    XSTS((R(5)+0xffffffffffffffcfull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff9full), x4_, 4);
    XSTS((R(5)+0xffffffffffffffafull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffbfull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffcbull), x0_, 4);
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0x67ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a369de; }
    goto L_a369d4;
L_a369d4:
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(10)+R(1)), x0_, 16);
    goto L_a369de;
L_a369de:
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a369eb; }
    goto L_a369e3;
L_a369e3:
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)), x0_, 16);
    goto L_a369eb;
L_a369eb:
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a369f9; }
    goto L_a369f0;
L_a369f0:
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    XST((R(11)+R(1)), x0_, 16);
    goto L_a369f9;
L_a369f9:
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a36a06; }
    goto L_a369fe;
L_a369fe:
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    XST((R(7)+R(1)), x0_, 16);
    goto L_a36a06;
L_a36a06:
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xfffffffffffffff7ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a36a14; }
    goto L_a36a0c;
L_a36a0c:
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    XST((R(6)+R(1)), x0_, 16);
    goto L_a36a14;
L_a36a14:
    { uint64_t a_ = R(2), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a36a24; }
    goto L_a36a1b;
L_a36a1b:
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XST((R(14)+R(1)), x0_, 16);
    goto L_a36a24;
L_a36a24:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a36a31; }
    goto L_a36a29;
L_a36a29:
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(3)+R(1)), x0_, 16);
    goto L_a36a31;
L_a36a31:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x6cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0xa36a40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_a36880; }
    goto L_a36a46;
L_a36a46:
    R(3) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_a36a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_a36a70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(7) = R(2);
    R(8) = (uint32_t)(0x2ull);
    R(2) = (uint32_t)(0x4000002full);
    R(14) = R(1);
    R(4) -= 8; STS64(R(4), 0xa36ab1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_4f70b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x1dab61aull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36b6a; }
    goto L_a36ac3;
L_a36ac3:
    { uint64_t a_ = R(6), b_ = 0xfffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a36b5a; }
    goto L_a36ad0;
L_a36ad0:
    R(8) = (uint32_t)(0xfffffull);
    R(2) = 0x1e4a478ull;
    R(1) = (R(5)+0x17ull);
    R(4) -= 8; STS64(R(4), 0xa36ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    STS64((R(5)+0xffffffffffffffafull), R(12));
    STS64((R(5)+0xffffffffffffffb7ull), R(12));
    STS64((R(5)+0xffffffffffffffbfull), R(12));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS8((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x7ull), R(12));
    STS64((R(5)+0xfull), R(12));
    if (CC_E(&F)) { goto L_a36b0e; }
    goto L_a36b0b;
L_a36b0b:
    R(0) = LD64((R(0)));
    goto L_a36b0e;
L_a36b0e:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS64((R(5)+0xffffffffffffffc7ull), R(12));
    STS32((R(5)+0xffffffffffffffcfull), 0x147ull);
    STS32((R(5)+0xffffffffffffffd3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffd7ull), 0x200ull);
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    R(4) -= 8; STS64(R(4), 0xa36b3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LDS8((R(5)+0x37ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36b55; }
    goto L_a36b41;
L_a36b41:
    R(8) = (uint32_t)(LDS32((R(5)+0x3bull)));
    R(2) = LDS64((R(5)+0x17ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xa36b55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a36b55;
L_a36b55:
    R(6) = (uint32_t)(0xfffffull);
    goto L_a36b5a;
L_a36b5a:
    R(9) = R(6);
    R(2) = (uint32_t)(0x4000002full);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa36b6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_aeb1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a36b6a;
L_a36b6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36ba4; }
    goto L_a36b6e;
L_a36b6e:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x30ull));
    R(2) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffff9bull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a36bae; }
    goto L_a36b9b;
L_a36b9b:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(14)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_a36bb1;
L_a36ba4:
    STS32((R(5)+0xffffffffffffff97ull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffff9bull), (uint64_t)(uint32_t)R(3));
    goto L_a36bae;
L_a36bae:
    R(8) = R(3);
    goto L_a36bb1;
L_a36bb1:
    R(0) = LDS64((R(5)+0xffffffffffffff97ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_a36c14; }
    goto L_a36bbe;
L_a36bbe:
    R(0) = 0x1e4a490ull;
    STS64((R(5)+0xffffffffffffffafull), R(12));
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS64((R(5)+0xffffffffffffffb7ull), R(12));
    STS64((R(5)+0xffffffffffffffbfull), R(12));
    STS8((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x7ull), R(12));
    STS64((R(5)+0xfull), R(12));
    STS64((R(5)+0xffffffffffffffc7ull), R(12));
    STS32((R(5)+0xffffffffffffffcfull), 0x150ull);
    STS32((R(5)+0xffffffffffffffd3ull), 0xffffffffull);
    STS64((R(5)+0xffffffffffffffd7ull), 0x200ull);
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    R(4) -= 8; STS64(R(4), 0xa36c12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_a36c4d;
L_a36c14:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a36c4d; }
    goto L_a36c19;
L_a36c19:
    R(9) = R(15);
    R(2) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_a36c30;
L_a36c30:
    R(0) = (R(15)+R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_a36c41; }
    goto L_a36c39;
L_a36c39:
    x0_ = XLD((R(7)), 16);
    XST((R(9)+R(7)), x0_, 16);
    goto L_a36c41;
L_a36c41:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa36c4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a36c30; }
    goto L_a36c4d;
L_a36c4d:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_a36c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a36c70:
    { uint64_t a_ = LD64((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a36cc2; }
    goto L_a36c7a;
L_a36c7a:
    R(0) = LD64((R(1)+0x98ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffa8ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a36cc2; }
    goto L_a36ca9;
L_a36ca9:
    XSTS((R(4)+0x8ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a36cc2; }
    goto L_a36cbf;
L_a36cbf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a36cc2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a36cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_a36cd0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x4ull), 0x7f800000ull);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    XST((R(1)+0xcull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_a36cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_a36cf0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x4_ = x2_;
    x3_ = XLDS(0x1f6da40ull, 4);
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    STS64((R(4)+0x60ull), R(7));
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_a36d72; }
    goto L_a36d17;
L_a36d17:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36d6d; }
    goto L_a36d1d;
L_a36d1d:
    x1_ = XLD((R(1)), 4);
    x_XORPS(&x0_, x0_);
    x3_ = XLD((R(2)), 4);
    x_SUBSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a36d3b; }
    goto L_a36d31;
L_a36d31:
    if (CC_NE(&F)) { goto L_a36d3b; }
    goto L_a36d33;
L_a36d33:
    x_XORPS(&x2_, x2_);
    x_XORPS(&x3_, x3_);
    goto L_a36d53;
L_a36d3b:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x0_, x1_);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(2)+0x8ull), 4));
    goto L_a36d53;
L_a36d53:
    x1_ = XLD((R(2)+0x4ull), 4);
    x6_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa36d6bull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_a3fc60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a36de0;
L_a36d6d:
    x5_ = x3_;
    goto L_a36d77;
L_a36d72:
    x5_ = XLD((R(1)+0x18ull), 4);
    goto L_a36d77;
L_a36d77:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a36d82; }
    goto L_a36d7d;
L_a36d7d:
    x3_ = XLD((R(2)+0x14ull), 4);
    goto L_a36d82;
L_a36d82:
    x1_ = XLD((R(2)), 4);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x1_, XLD((R(1)), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a36d9e; }
    goto L_a36d92;
L_a36d92:
    if (CC_NE(&F)) { goto L_a36d9e; }
    goto L_a36d94;
L_a36d94:
    x6_ = XLD((R(1)+0x4ull), 4);
    x0_ = x6_;
    goto L_a36de0;
L_a36d9e:
    x_SUBSS(&x4_, XLD((R(1)), 4));
    x6_ = XLD((R(1)+0x4ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x2_ = x1_;
    x_MULSS(&x2_, XLD((R(1)+0xcull), 4));
    XSTS((R(4)+0x30ull), x3_, 4);
    x3_ = x5_;
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_DIVSS(&x4_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = x6_;
    x0_ = x4_;
    R(4) -= 8; STS64(R(4), 0xa36de0ull); c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_a39940(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a36de0;
L_a36de0:
    x3_ = XLD((R(7)+0xcull), 4);
    x1_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    R(7) = LDS64((R(4)+0x60ull));
    if (CC_P(&F)) { goto L_a36df9; }
    goto L_a36df7;
L_a36df7:
    if (CC_E(&F)) { goto L_a36e05; }
    goto L_a36df9;
L_a36df9:
    x2_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a36e13; }
    goto L_a36e03;
L_a36e03:
    if (CC_NE(&F)) { goto L_a36e13; }
    goto L_a36e05;
L_a36e05:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_a36e13:
    x1_ = XLDS(0x1f6e290ull, 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a36e22; }
    goto L_a36e20;
L_a36e20:
    if (CC_E(&F)) { goto L_a36e29; }
    goto L_a36e22;
L_a36e22:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a36e2e; }
    goto L_a36e27;
L_a36e27:
    if (CC_NE(&F)) { goto L_a36e2e; }
    goto L_a36e29;
L_a36e29:
    x0_ = XLD((R(3)+0x4ull), 4);
    goto L_a36e2e;
L_a36e2e:
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_a36e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a36e40:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0x48ull)));
    R(6) = R(1);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36e75; }
    goto L_a36e5e;
L_a36e5e:
    R(0) = LD64((R(1)+0x38ull));
    x0_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_a36e75:
    STS64((R(4)+0xa8ull), R(3));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(3) = R(6);
    if (CC_NE(&F)) {
    R(3) = R(8);
    }
    x1_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_a36ec3; }
    goto L_a36e91;
L_a36e91:
    x0_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a36ec3; }
    goto L_a36e9b;
L_a36e9b:
    x_SUBSS(&x7_, x1_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0x18ull), 4));
    goto L_a37022;
L_a36ec3:
    R(4) -= 8; STS64(R(4), 0xa36ec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a372d1; }
    goto L_a36ed0;
L_a36ed0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x88ull), R(7));
    STS64((R(4)+0x80ull), R(14));
    R(14) = LD64((R(6)+0x38ull));
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x8_ = XLD((R(1)+R(14)+0xffffffffffffffe4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    x9_ = XLD((R(14)), 4);
    XSTS((R(4)+0x30ull), x10_, 16);
    if (CC_B(&F)) { goto L_a37038; }
    goto L_a36f16;
L_a36f16:
    R(0) = (uint32_t)(LD32((R(6)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36f4e; }
    goto L_a36f1e;
L_a36f1e:
    ST64((R(3)+0x8ull), 0x7f800000ull);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(9));
    XST((R(3)+0x4ull), x8_, 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0)+0xffffffffffffffe8ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a3729d;
L_a36f4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3710f; }
    goto L_a36f57;
L_a36f57:
    x10_ = x7_;
    x6_ = x8_;
    x_SUBSS(&x10_, x9_);
    x_SUBSS(&x6_, x9_);
    x0_ = x10_;
    x_DIVSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa36f76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x6_);
    R(0) = (R(4)+0xa0ull);
    R(9) = (R(4)+0xb8ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(6);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x10_, x9_);
    x_MAXSS(&x10_, x9_);
    x_MINSS(&x10_, x8_);
    x2_ = x10_;
    R(4) -= 8; STS64(R(4), 0xa36fb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f7d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xb8ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36fe9; }
    goto L_a36fd6;
L_a36fd6:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a36fe9; }
    goto L_a36fdc;
L_a36fdc:
    x0_ = x7_;
    x_SUBSS(&x0_, x10_);
    goto L_a37289;
L_a36fe9:
    x2_ = x10_;
    goto L_a36fed;
L_a36fed:
    R(4) -= 8; STS64(R(4), 0xa36ff2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a36cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(7));
    goto L_a36ffb;
L_a36ffb:
    x9_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(14) = LDS64((R(4)+0x80ull));
    R(7) = LDS64((R(4)+0x88ull));
    x10_ = XLDS((R(4)+0x30ull), 16);
    goto L_a37022;
L_a37022:
    R(3) = LDS64((R(4)+0xa8ull));
    x7_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_a37038:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a37198; }
    goto L_a37042;
L_a37042:
    R(0) = (uint32_t)(LD32((R(6)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3707d; }
    goto L_a3704a;
L_a3704a:
    XST((R(3)+0x8ull), x9_, 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)), (uint64_t)(uint32_t)R(9));
    x0_ = x7_;
    x_SUBSS(&x0_, XLDS(0x1f6e018ull, 4));
    ST64((R(3)+0x10ull), R(9));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(9));
    XST((R(3)+0x4ull), x0_, 4);
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a3729d;
L_a3707d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3710f; }
    goto L_a37086;
L_a37086:
    x6_ = x7_;
    x_SUBSS(&x8_, x9_);
    x_SUBSS(&x6_, x9_);
    x0_ = x6_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa370a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x8_);
    R(0) = (R(4)+0xa0ull);
    R(9) = (R(4)+0xb8ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(6);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x6_, x9_);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa370d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f7d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xb8ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37107; }
    goto L_a370f5;
L_a370f5:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37107; }
    goto L_a370fb;
L_a370fb:
    x0_ = x7_;
    x_SUBSS(&x0_, x6_);
    goto L_a37289;
L_a37107:
    x2_ = x6_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3710aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a36fed;
L_a3710f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37128; }
    goto L_a37113;
L_a37113:
    x2_ = x8_;
    x1_ = x9_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xa37123ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a302a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x7_ = x0_;
    goto L_a3714d;
L_a37128:
    x_SUBSS(&x7_, x9_);
    x_SUBSS(&x8_, x9_);
    x0_ = x7_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa3713full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x_ADDSS(&x7_, x9_);
    goto L_a3714d;
L_a3714d:
    R(0) = (R(4)+0xa0ull);
    x2_ = x7_;
    R(9) = (R(4)+0xb8ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa37170ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f7d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xb8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa37193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a36cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa37193ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a36ffb;
L_a37198:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3720c; }
    goto L_a371a3;
L_a371a3:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(7);
    rt_ucomi(&F, x7_.f[0], (XLD((R(0)+R(14)), 4)).f[0]);
    R(2) = (R(14)+R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_BE(&F)) { goto L_a371f0; }
    goto L_a371b8;
L_a371b8:
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a371c0;
L_a371c0:
    R(1) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a371d1; }
    goto L_a371c8;
L_a371c8:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_a371e2; }
    goto L_a371d1;
L_a371d1:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa371deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a371c0; }
    goto L_a371e0;
L_a371e0:
    goto L_a3720c;
L_a371e2:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(1) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a37262;
L_a371f0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a371fa; }
    goto L_a371f5;
L_a371f5:
    rt_ucomi(&F, x7_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa371f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a371e2; }
    goto L_a371fa;
L_a371fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3720aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a371f0; }
    goto L_a3720c;
L_a3720c:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a37253; }
    goto L_a37214;
L_a37214:
    goto L_a37220;
L_a37220:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(10) = (uint32_t)((R(2)+R(9)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(14)), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a37240; }
    goto L_a3723b;
L_a3723b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_a3724e;
L_a37240:
    R(0) = (uint32_t)(0xffffffffull);
    R(9) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_a3724e;
L_a3724e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa37251ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37220; }
    goto L_a37253;
L_a37253:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((R(9)+0xffffffffffffffffull));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a37262;
L_a37262:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a372c6; }
    goto L_a3727d;
L_a3727d:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a372c6; }
    goto L_a37283;
L_a37283:
    x_XORPS(&x0_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_a37289;
L_a37289:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3729dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a37780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_a3729d;
L_a3729d:
    x_SUBSS(&x7_, XLD((R(3)+0x4ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, XLD((R(3)+0x18ull), 4));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa372c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a36ffb;
L_a372c6:
    x2_ = x7_;
    R(1) = R(8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa372ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a36fed;
L_a372d1:
    x_XORPS(&x0_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa372d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37022;
}

void F_a372e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_a372e0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0x48ull)));
    R(6) = R(1);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3730f; }
    goto L_a372fb;
L_a372fb:
    R(0) = LD64((R(1)+0x38ull));
    x0_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_a3730f:
    x1_ = XLD((R(1)+0x20ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    STS64((R(4)+0x50ull), R(3));
    if (CC_B(&F)) { goto L_a3735b; }
    goto L_a3731e;
L_a3731e:
    x0_ = XLD((R(1)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a3735b; }
    goto L_a37328;
L_a37328:
    R(3) = LDS64((R(4)+0x50ull));
    x_SUBSS(&x6_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, XLD((R(1)+0x34ull), 4));
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_a3735b:
    STS64((R(4)+0x58ull), R(5));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LD64((R(1)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(5)), 4);
    STS64((R(4)+0x60ull), R(7));
    x0_ = XLD((R(1)+R(5)+0xffffffffffffffe4ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_a373ae; }
    goto L_a37381;
L_a37381:
    ST64((R(6)+0x24ull), 0x7f800000ull);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+0x2cull), R(9));
    XST((R(6)+0x20ull), x0_, 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0)+0xffffffffffffffe8ull)));
    ST32((R(6)+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_a374dd;
L_a373ae:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a373e3; }
    goto L_a373b3;
L_a373b3:
    XST((R(6)+0x24ull), x1_, 4);
    x0_ = x6_;
    x_SUBSS(&x0_, XLDS(0x1f6e018ull, 4));
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(9));
    ST64((R(6)+0x2cull), R(9));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(9));
    XST((R(6)+0x20ull), x0_, 4);
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(6)+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_a374dd;
L_a373e3:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a37453; }
    goto L_a373ec;
L_a373ec:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(7);
    rt_ucomi(&F, x6_.f[0], (XLD((R(0)+R(5)), 4)).f[0]);
    R(2) = (R(0)+R(5));
    if (CC_BE(&F)) { goto L_a37434; }
    goto L_a373fd;
L_a373fd:
    R(1) = R(9);
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a37404;
L_a37404:
    R(0) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a37415; }
    goto L_a3740c;
L_a3740c:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_a37426; }
    goto L_a37415;
L_a37415:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0xa37422ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_a37404; }
    goto L_a37424;
L_a37424:
    goto L_a37453;
L_a37426:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(1) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a374a1;
L_a37434:
    R(0) = R(9);
    goto L_a37437;
L_a37437:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a37441; }
    goto L_a3743c;
L_a3743c:
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0xa3743full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_a37426; }
    goto L_a37441;
L_a37441:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0xa37451ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_a37437; }
    goto L_a37453;
L_a37453:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a37492; }
    goto L_a3745b;
L_a3745b:
    goto L_a37460;
L_a37460:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(10) = (uint32_t)((R(8)+R(9)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(5)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a37480; }
    goto L_a3747b;
L_a3747b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_a3748e;
L_a37480:
    R(0) = (uint32_t)(0xffffffffull);
    R(9) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3748e;
L_a3748e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0xa37490ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_a37460; }
    goto L_a37492;
L_a37492:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((R(9)+0xffffffffffffffffull));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a374a1;
L_a374a1:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37503; }
    goto L_a374bc;
L_a374bc:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37503; }
    goto L_a374c2;
L_a374c2:
    x_XORPS(&x0_, x0_);
    R(2) = (R(6)+0x1cull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0xa374ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a37780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_a374dd;
L_a374dd:
    x_SUBSS(&x6_, XLD((R(6)+0x20ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(6)+0x28ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x2cull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, XLD((R(6)+0x30ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, XLD((R(6)+0x34ull), 4));
    goto L_a37518;
L_a37503:
    x2_ = x6_;
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0xa3750eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a36cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(7));
    ST32((R(6)+0x20ull), 0x7f800000ull);
    goto L_a37518;
L_a37518:
    R(5) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x50ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_a37540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a37540:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0x38ull);
    ST32((R(1)+0x4ull), 0x7f800000ull);
    ST32((R(1)+0x20ull), 0x7f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(15) = 0x6db6db6db6db6db7ull;
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(6) = R(2);
    R(8) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x10ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(3) = R(8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a375ce; }
    goto L_a37591;
L_a37591:
    x0_ = XLD((R(2)), 4);
    goto L_a375a0;
L_a375a0:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(3)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a375c6; }
    goto L_a375b0;
L_a375b0:
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a375c9;
L_a375c6:
    R(1) = R(2);
    goto L_a375c9;
L_a375c9:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa375ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a375a0; }
    goto L_a375ce;
L_a375ce:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x10ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a375f7; }
    goto L_a375db;
L_a375db:
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_A(&F)) { goto L_a375f7; }
    goto L_a375e4;
L_a375e4:
    R(0) = (uint32_t)(0xffffffffull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a375f7:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(5) = (R(0)+0x1ull);
    STS64((R(4)+0x48ull), R(14));
    R(14) = R(0);
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a37634; }
    goto L_a37626;
L_a37626:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa37634ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_a37634;
L_a37634:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(3);
    ST64((R(7)+0x10ull), R(5));
    R(1) = (R(3)+0x1cull);
    R(4) -= 8; STS64(R(4), 0xa3764full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a37674; }
    goto L_a3765e;
L_a3765e:
    x0_ = XLD((R(6)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 8);
    XST((R(3)+0x10ull), x1_, 8);
    R(1) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_a37674;
L_a37674:
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a37690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_a37690:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(7) = LD64((R(1)+0x38ull));
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3776e; }
    goto L_a376af;
L_a376af:
    STS64((R(4)+0x50ull), R(5));
    R(5) = 0x6db6db6db6db6db7ull;
    STS64((R(4)+0x20ull), R(14));
    R(14) = 0x9249249249249249ull;
    STS64((R(4)+0x48ull), R(3));
    goto L_a376e0;
L_a376e0:
    x0_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3771b; }
    goto L_a376fb;
L_a376fb:
    x0_ = XLD((R(7)), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3771b; }
    goto L_a37715;
L_a37715:
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_a3775a;
L_a3771b:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(3) = (R(7)+0x1cull);
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(3);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa37742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD64((R(6)+0x48ull)), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x48ull), r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a3775a;
L_a3775a:
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0xa3775dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_a376e0; }
    goto L_a3775f;
L_a3775f:
    R(14) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x48ull));
    goto L_a3776e;
L_a3776e:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_a37780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_a37780:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS((R(4)+0x40ull), 4);
    ST32((R(2)), (uint64_t)(uint32_t)R(8));
    x0_ = x1_;
    R(10) = LD64((R(1)+0x38ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XSTS((R(4)), x6_, 16);
    x6_ = XLDS(0x1f6d8f0ull, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(8)), 4));
    XST((R(2)+0x4ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x1_, XLD((R(1)), 4));
    XST((R(2)+0x8ull), x1_, 4);
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, XLD((R(8)), 4));
    x3_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x3_, XLD((R(8)+0x4ull), 4));
    x4_ = XLD((R(8)+0xcull), 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    x2_ = x4_;
    x_MAXSS(&x6_, x0_);
    x_DIVSS(&x1_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x6_, XLD((R(1)+0x8ull), 4));
    x5_ = x1_;
    x_MULSS(&x5_, x1_);
    x0_ = x6_;
    XST((R(2)+0x14ull), x4_, 4);
    x_ADDSS(&x0_, x2_);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x0_, x1_);
    x1_ = x3_;
    x_ADDSS(&x1_, x3_);
    XST((R(2)+0xcull), x0_, 4);
    x0_ = XLDS(0x1f6e0e8ull, 4);
    x_ADDSS(&x1_, x3_);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x1_, x5_);
    XST((R(2)+0x10ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(8)+0xcull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a37861; }
    goto L_a3785f;
L_a3785f:
    if (CC_E(&F)) { goto L_a3786d; }
    goto L_a37861;
L_a37861:
    x1_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a37886; }
    goto L_a3786b;
L_a3786b:
    if (CC_NE(&F)) { goto L_a37886; }
    goto L_a3786d;
L_a3786d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0xcull), R(0));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_a37886:
    x0_ = XLDS(0x1f6e290ull, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a37895; }
    goto L_a37893;
L_a37893:
    if (CC_E(&F)) { goto L_a3789c; }
    goto L_a37895;
L_a37895:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a378ab; }
    goto L_a3789a;
L_a3789a:
    if (CC_NE(&F)) { goto L_a378ab; }
    goto L_a3789c;
L_a3789c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0xcull), R(0));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a378ab;
L_a378ab:
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_a378c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x11_ = c->x[11];
L_a378c0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x11_, 16);
    x11_ = x3_;
    if (CC_NE(&F)) { goto L_a37a1c; }
    goto L_a37904;
L_a37904:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37a13; }
    goto L_a3790f;
L_a3790f:
    x0_ = XLD((R(2)), 4);
    x_XORPS(&x8_, x8_);
    x7_ = XLD((R(8)), 4);
    x_SUBSS(&x7_, x0_);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a37933; }
    goto L_a37926;
L_a37926:
    if (CC_NE(&F)) { goto L_a37933; }
    goto L_a37928;
L_a37928:
    x_XORPS(&x5_, x5_);
    x_XORPS(&x6_, x6_);
    goto L_a379c8;
L_a37933:
    x1_ = x7_;
    x4_ = x7_;
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x2_ = x7_;
    x_MULSS(&x4_, XLD((R(8)+0x18ull), 4));
    x3_ = x7_;
    x_MULSS(&x2_, XLD((R(2)+0x2cull), 4));
    x8_ = x11_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0x24ull), 4));
    x_DIVSS(&x8_, x7_);
    x5_ = x0_;
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+0x14ull), 4));
    x_SHUFPS(&x5_, x5_, 225);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 198);
    x6_ = x0_;
    x_SHUFPS(&x6_, x6_, 225);
    memcpy(&x5_, &x2_, 4);
    memcpy(&x6_, &x4_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    x_SHUFPS(&x6_, x6_, 198);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+0x1cull), 4));
    memcpy(&x5_, &x3_, 4);
    x_MULSS(&x7_, XLD((R(8)+0x20ull), 4));
    memcpy(&x6_, &x0_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x7_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(5)+0xffffffffffffffa7ull), x5_, 16);
    XST((R(5)+0xffffffffffffffa7ull), x6_, 16);
    goto L_a379c8;
L_a379c8:
    x0_ = XLD((R(8)+0x4ull), 16);
    R(0) = (R(5)+0xffffffffffffffa7ull);
    R(9) = (R(5)+0xffffffffffffffb7ull);
    XST((R(5)+0xffffffffffffff97ull), x6_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffc7ull);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffff97ull);
    x0_ = XLD((R(2)+0x4ull), 16);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(4)+0x20ull), R(0));
    x1_ = x8_;
    XST((R(5)+0xffffffffffffffb7ull), x5_, 16);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa37a0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; F_a3fe70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    goto L_a37afa;
L_a37a13:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    goto L_a37a20;
L_a37a1c:
    x0_ = XLD((R(2)+0x48ull), 16);
    goto L_a37a20;
L_a37a20:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (R(5)+0xffffffffffffffd7ull);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    XSTS((R(4)+0xc0ull), x9_, 16);
    if (CC_E(&F)) { goto L_a37a43; }
    goto L_a37a3c;
L_a37a3c:
    x0_ = XLD((R(8)+0x38ull), 16);
    goto L_a37a4a;
L_a37a43:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    goto L_a37a4a;
L_a37a4a:
    x9_ = XLD((R(8)), 4);
    x_SUBSS(&x9_, XLD((R(2)), 4));
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a37a71; }
    goto L_a37a66;
L_a37a66:
    if (CC_NE(&F)) { goto L_a37a71; }
    goto L_a37a68;
L_a37a68:
    x0_ = XLD((R(2)+0x4ull), 16);
    goto L_a37af1;
L_a37a71:
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    x_SUBSS(&x11_, XLD((R(2)), 4));
    x1_ = XLD((R(1)), 16);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    x8_ = XLD((R(8)+0x14ull), 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    x6_ = XLD((R(2)+0x24ull), 16);
    R(9) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffd7ull);
    x0_ = XLD((R(8)+0x4ull), 16);
    R(8) = (R(5)+0xffffffffffffffe7ull);
    STS64((R(4)+0x20ull), R(0));
    x_DIVSS(&x11_, x9_);
    R(1) = (R(5)+0xfffffffffffffff7ull);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 16);
    x0_ = XLD((R(2)+0x4ull), 16);
    XST((R(5)+0xffffffffffffffd7ull), x1_, 16);
    x1_ = x11_;
    x_MULPS(&x8_, x9_);
    x_MULPS(&x6_, x9_);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    XST((R(5)+0xffffffffffffff97ull), x8_, 16);
    XST((R(5)+0xffffffffffffffa7ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0xa37aedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; F_a30af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    goto L_a37af1;
L_a37af1:
    x9_ = XLDS((R(4)+0xc0ull), 16);
    goto L_a37afa;
L_a37afa:
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    XST((R(6)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xa37b0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; F_a304a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x100ull);
    R(0) = R(6);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; return;
}

void F_a37b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a37b40:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0xa8ull)));
    R(6) = R(2);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = x2_;
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37b82; }
    goto L_a37b6f;
L_a37b6f:
    R(0) = LD64((R(1)+0x98ull));
    x0_ = XLD((R(0)+0x4ull), 16);
    XST((R(2)), x0_, 16);
    goto L_a37e29;
L_a37b82:
    x1_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_a37c49; }
    goto L_a37b90;
L_a37b90:
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a37c49; }
    goto L_a37b9e;
L_a37b9e:
    x3_ = XLD((R(1)+0xcull), 16);
    x_SUBSS(&x7_, x1_);
    XSTS((R(5)+0xffffffffffffffe7ull), x3_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffebull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 4);
    x2_ = XLDS((R(5)+0xfffffffffffffff3ull), 4);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x2_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x1_, XLD((R(1)+0x34ull), 4));
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x2_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, XLD((R(1)+0x3cull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, XLD((R(1)+0x40ull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x1_, XLD((R(1)+0x44ull), 4));
    x_SHUFPS(&x3_, x3_, 225);
    x_ADDSS(&x2_, XLD((R(1)+0x48ull), 4));
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(2)), x3_, 16);
    goto L_a37e29;
L_a37c49:
    R(4) -= 8; STS64(R(4), 0xa37c4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a36c70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a38042; }
    goto L_a37c56;
L_a37c56:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(3)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    STS64((R(4)+0xb8ull), R(7));
    STS64((R(4)+0xc0ull), R(14));
    R(14) = LD64((R(3)+0x98ull));
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    x8_ = XLD((R(1)+R(14)+0xffffffffffffffa8ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    x9_ = XLD((R(14)), 4);
    XSTS((R(4)+0x40ull), x10_, 16);
    if (CC_B(&F)) { goto L_a37e3c; }
    goto L_a37ca5;
L_a37ca5:
    R(0) = (uint32_t)(LD32((R(3)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37ce9; }
    goto L_a37cb0;
L_a37cb0:
    XST((R(3)+0x4ull), x8_, 4);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    ST32((R(3)+0x8ull), 0x7f800000ull);
    XST((R(3)+0x2cull), x0_, 16);
    XST((R(3)+0x1cull), x0_, 16);
    XST((R(3)+0xcull), x0_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(3)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(14)+0xffffffffffffffacull), 16);
    XST((R(3)+0x3cull), x0_, 16);
    goto L_a3800d;
L_a37ce9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37d7e; }
    goto L_a37cf2;
L_a37cf2:
    x10_ = x7_;
    x6_ = x8_;
    x_SUBSS(&x10_, x9_);
    x_SUBSS(&x6_, x9_);
    x0_ = x10_;
    x_DIVSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa37d11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x6_);
    R(0) = (R(5)+0x67ull);
    R(9) = (R(5)+0x7full);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(3);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x10_, x9_);
    x_MAXSS(&x10_, x9_);
    x_MINSS(&x10_, x8_);
    x2_ = x10_;
    R(4) -= 8; STS64(R(4), 0xa37d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x7full)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37d75; }
    goto L_a37d61;
L_a37d61:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37d75; }
    goto L_a37d68;
L_a37d68:
    x0_ = x7_;
    x_SUBSS(&x0_, x10_);
    goto L_a37ff9;
L_a37d75:
    x3_ = x10_;
    goto L_a38028;
L_a37d7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37d97; }
    goto L_a37d82;
L_a37d82:
    x2_ = x8_;
    x1_ = x9_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xa37d92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a302a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    goto L_a37dbc;
L_a37d97:
    x_SUBSS(&x7_, x9_);
    x_SUBSS(&x8_, x9_);
    x0_ = x7_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa37daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x_ADDSS(&x7_, x9_);
    goto L_a37dbc;
L_a37dbc:
    R(0) = (R(5)+0x67ull);
    x2_ = x7_;
    R(9) = (R(5)+0x7full);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa37dd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x7full)));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x3_ = x7_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa37df9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a378c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(0)), 16);
    goto L_a37dfc;
L_a37dfc:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(14) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0xb8ull));
    x10_ = XLDS((R(4)+0x40ull), 16);
    XST((R(6)), x0_, 16);
    goto L_a37e29;
L_a37e29:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(0) = R(6);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_a37e3c:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a37f0d; }
    goto L_a37e46;
L_a37e46:
    R(0) = (uint32_t)(LD32((R(3)+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37e8a; }
    goto L_a37e51;
L_a37e51:
    XST((R(3)+0x8ull), x9_, 4);
    x_XORPS(&x1_, x1_);
    x0_ = x7_;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x0_, XLDS(0x1f6e018ull, 4));
    ST32((R(3)), (uint64_t)(uint32_t)R(9));
    XST((R(3)+0x4ull), x0_, 4);
    XST((R(3)+0x2cull), x1_, 16);
    XST((R(3)+0x1cull), x1_, 16);
    XST((R(3)+0xcull), x1_, 16);
    x0_ = XLD((R(14)+0x4ull), 16);
    XST((R(3)+0x3cull), x0_, 16);
    goto L_a3800d;
L_a37e8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa37e8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37d7e; }
    goto L_a37e93;
L_a37e93:
    x6_ = x7_;
    x_SUBSS(&x8_, x9_);
    x_SUBSS(&x6_, x9_);
    x0_ = x6_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa37eadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, x8_);
    R(0) = (R(5)+0x67ull);
    R(9) = (R(5)+0x7full);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(3);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x6_, x9_);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa37ed6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x7full)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37f05; }
    goto L_a37ef2;
L_a37ef2:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a37f05; }
    goto L_a37ef9;
L_a37ef9:
    x0_ = x7_;
    x_SUBSS(&x0_, x6_);
    goto L_a37ff9;
L_a37f05:
    x3_ = x6_;
    goto L_a38028;
L_a37f0d:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a37f7d; }
    goto L_a37f18;
L_a37f18:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(7);
    rt_ucomi(&F, x7_.f[0], (XLD((R(0)+R(14)), 4)).f[0]);
    R(2) = (R(0)+R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_BE(&F)) { goto L_a37f61; }
    goto L_a37f2d;
L_a37f2d:
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a37f31;
L_a37f31:
    R(1) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a37f42; }
    goto L_a37f39;
L_a37f39:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_a37f53; }
    goto L_a37f42;
L_a37f42:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa37f4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37f31; }
    goto L_a37f51;
L_a37f51:
    goto L_a37f7d;
L_a37f53:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(1) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a37fd2;
L_a37f61:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a37f6b; }
    goto L_a37f66;
L_a37f66:
    rt_ucomi(&F, x7_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa37f69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37f53; }
    goto L_a37f6b;
L_a37f6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa37f7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37f61; }
    goto L_a37f7d;
L_a37f7d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a37fc3; }
    goto L_a37f85;
L_a37f85:
    goto L_a37f90;
L_a37f90:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(10) = (uint32_t)((R(2)+R(9)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(14)), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a37fb0; }
    goto L_a37fab;
L_a37fab:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_a37fbe;
L_a37fb0:
    R(0) = (uint32_t)(0xffffffffull);
    R(9) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_a37fbe;
L_a37fbe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa37fc1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37f90; }
    goto L_a37fc3;
L_a37fc3:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((R(9)+0xffffffffffffffffull));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a37fd2;
L_a37fd2:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38025; }
    goto L_a37fec;
L_a37fec:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38025; }
    goto L_a37ff3;
L_a37ff3:
    x_XORPS(&x0_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_a37ff9;
L_a37ff9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(2) = R(3);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3800dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a385c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a3800d;
L_a3800d:
    R(8) = (R(5)+0xffffffffffffffe7ull);
    x1_ = x7_;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3801cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3fba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa38020ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37dfc;
L_a38025:
    x3_ = x7_;
    goto L_a38028;
L_a38028:
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0xa38031ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a378c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(0)), 16);
    ST32((R(3)), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x4ull), 0x7f800000ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3803dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37dfc;
L_a38042:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)), R(9));
    ST64((R(2)+0x8ull), R(9));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3804cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a37e29;
}
