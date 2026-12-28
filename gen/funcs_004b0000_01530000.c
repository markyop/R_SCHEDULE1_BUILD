#define LIFTED 1
#include "rt.h"
void F_152fc10(CPU* __restrict);
void F_1530070(CPU* __restrict);
void F_15306d0(CPU* __restrict);
void F_1530740(CPU* __restrict);
void F_15307d0(CPU* __restrict);
void F_1530de0(CPU* __restrict);
void F_1530e10(CPU* __restrict);
void F_1530e40(CPU* __restrict);
void F_1530e70(CPU* __restrict);
void F_1530ea0(CPU* __restrict);
void F_1530ed0(CPU* __restrict);
void F_1531370(CPU* __restrict);
void F_15313c0(CPU* __restrict);
void F_1531440(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_1532940(CPU* __restrict);
void F_1532ce0(CPU* __restrict);
void F_1532d50(CPU* __restrict);
void F_1535de0(CPU* __restrict);
void F_1537610(CPU* __restrict);
void F_1cb88d0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1ccb90c(CPU* __restrict);
void F_1ccd224(CPU* __restrict);
void F_1cd45d4(CPU* __restrict);
void F_1cdb2ac(CPU* __restrict);
void F_601930(CPU* __restrict);
void F_601f30(CPU* __restrict);
void F_60c110(CPU* __restrict);
void F_60c290(CPU* __restrict);
void F_7fa230(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_81da20(CPU* __restrict);
void F_8e9300(CPU* __restrict);
void F_b33c10(CPU* __restrict);
void F_b3c250(CPU* __restrict);
void F_b3d8d0(CPU* __restrict);
void F_b41310(CPU* __restrict);
void F_b414d0(CPU* __restrict);
void F_b41c50(CPU* __restrict);
void F_b429f0(CPU* __restrict);
void F_e94dd0(CPU* __restrict);

void F_1530070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1530070:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x21ce5e0ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15300a3; }
    goto L_153008f;
L_153008f:
    R(1) = (uint32_t)(0x2dull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153009e; }
    goto L_1530098;
L_1530098:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = LD8((R(0)+0x1ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15300a3; }
    goto L_153009e;
L_153009e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15300b4; }
    goto L_15300a3;
L_15300a3:
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x15300adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cd45d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64(0x21ce5d8ull, R(0));
    goto L_15300b4;
L_15300b4:
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x15300beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cd45d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD64(0x21ce5d8ull), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15300d4; }
    goto L_15300c7;
L_15300c7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_15300d4:
    R(0) = LD64(0x21ce5e0ull);
    R(2) = 0x1dab61aull;
    STS64((R(4)+0xc8ull), R(3));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0xa0ull), R(12));
    STS64((R(4)+0x98ull), R(13));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(13) = 0xffffffffffffffffull;
    STS32((R(5)+0x2bull), 0x1ull);
    R(8) = R(13);
    STS8((R(5)+0x7ull), (uint64_t)(uint8_t)R(15));
    STS8((R(5)+0x1full), 0x18ull);
    STS8((R(5)+0x27ull), 0x1ull);
    goto L_1530120;
L_1530120:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530127ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530120; }
    goto L_1530129;
L_1530129:
    R(1) = (R(5)+0x7ull);
    STS64((R(4)+0x90ull), R(14));
    R(4) -= 8; STS64(R(4), 0x153013aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x27ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530153; }
    goto L_1530140;
L_1530140:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0x1full)));
    R(14) = (R(5)+0x7ull);
    R(3) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_153015b;
L_1530153:
    R(3) = LDS64((R(5)+0x17ull));
    R(14) = LDS64((R(5)+0x7ull));
    goto L_153015b;
L_153015b:
    STS64((R(4)+0xd0ull), R(6));
    STS64((R(4)+0xd8ull), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15301fc; }
    goto L_1530174;
L_1530174:
    R(8) = (R(14)+0xffffffffffffffffull);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(14)+0xffffffffffffffffull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15301fc; }
    goto L_1530184;
L_1530184:
    R(10) = 0x1e56d44ull;
    goto L_1530190;
L_1530190:
    R(2) = (uint32_t)(LD8((R(8))));
    R(0) = R(10);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x2full);
    goto L_15301a0;
L_15301a0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15302c6; }
    goto L_15301a8;
L_15301a8:
    R(1) = (uint32_t)(LD8((R(0)+0x1ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15301b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15301a0; }
    goto L_15301b3;
L_15301b3:
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15301fc; }
    goto L_15301bb;
L_15301bb:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(3)+0xffffffffffffffffull);
    if (CC_B(&F)) {
    R(2) = R(8);
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15301fc; }
    goto L_15301ce;
L_15301ce:
    goto L_15301d0;
L_15301d0:
    R(8) = (uint32_t)(LD8((R(2))));
    R(1) = R(10);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x2full);
    goto L_15301e0;
L_15301e0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15302e0; }
    goto L_15301e9;
L_15301e9:
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15301f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15301e0; }
    goto L_15301f4;
L_15301f4:
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15301faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15301d0; }
    goto L_15301fc;
L_15301fc:
    R(3) = R(15);
    R(14) = R(15);
    goto L_1530202;
L_1530202:
    R(1) = (R(5)+0xfffffffffffffff7ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(14));
    STS64((R(5)+0xffffffffffffffffull), R(3));
    R(4) -= 8; STS64(R(4), 0x1530213ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b3d8d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1530213;
L_1530213:
    R(4) -= 8; STS64(R(4), 0x1530218ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_152fc10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LDS8((R(5)+0x27ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530690; }
    goto L_1530226;
L_1530226:
    R(6) = LDS64((R(5)+0x7ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x2bull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530690; }
    goto L_153023e;
L_153023e:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530660; }
    goto L_153024b;
L_153024b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15305bf; }
    goto L_1530254;
L_1530254:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153056e; }
    goto L_1530261;
L_1530261:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153056e; }
    goto L_153026a;
L_153026a:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530590; }
    goto L_153027a;
L_153027a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x1530282ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530590; }
    goto L_153028e;
L_153028e:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530521; }
    goto L_153029b;
L_153029b:
    R(15) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15304cb; }
    goto L_15302a8;
L_15302a8:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15302b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15304d5;
L_15302c6:
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15302c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15301b3; }
    goto L_15302cf;
L_15302cf:
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15302d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530190; }
    goto L_15302db;
L_15302db:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15302dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15301fc;
L_15302e0:
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15302e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15301fc; }
    goto L_15302ec;
L_15302ec:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (R(3)+0xffffffffffffffffull);
    R(7) = 0x1e46c6cull;
    R(6) = (uint32_t)(0x2ull);
    if (CC_B(&F)) {
    R(8) = R(2);
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530351; }
    goto L_153030b;
L_153030b:
    goto L_1530310;
L_1530310:
    R(2) = (uint32_t)(LD8((R(8))));
    R(0) = R(10);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x2full);
    goto L_1530320;
L_1530320:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530344; }
    goto L_1530324;
L_1530324:
    R(1) = (uint32_t)(LD8((R(0)+0x1ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153032dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530320; }
    goto L_153032f;
L_153032f:
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530351; }
    goto L_1530337;
L_1530337:
    R(0) = (R(8)+0x1ull);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(3) = R(0);
    }
    goto L_1530368;
L_1530344:
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530347ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_153032f; }
    goto L_1530349;
L_1530349:
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153034full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530310; }
    goto L_1530351;
L_1530351:
    R(3) = R(15);
    goto L_1530354;
L_1530354:
    { uint64_t a_ = LD8((R(3)+R(7))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530365; }
    goto L_153035a;
L_153035a:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530360ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530354; }
    goto L_1530362;
L_1530362:
    R(3) = R(6);
    goto L_1530365;
L_1530365:
    R(14) = R(7);
    goto L_1530368;
L_1530368:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153036bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530202; }
    goto L_1530371;
L_1530371:
    R(2) = (R(3)+0xffffffffffffffffull);
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = (R(14)+0xffffffffffffffffull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15303e7; }
    goto L_1530381;
L_1530381:
    R(8) = (uint32_t)(LD8((R(2))));
    R(0) = R(10);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x2full);
    goto L_1530390;
L_1530390:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530424; }
    goto L_1530399;
L_1530399:
    R(1) = (uint32_t)(LD8((R(0)+0x1ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15303a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530390; }
    goto L_15303a4;
L_15303a4:
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15303e7; }
    goto L_15303ac;
L_15303ac:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (R(3)+0xffffffffffffffffull);
    if (CC_B(&F)) {
    R(8) = R(2);
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15303e7; }
    goto L_15303bf;
L_15303bf:
    goto L_15303c0;
L_15303c0:
    R(2) = (uint32_t)(LD8((R(8))));
    R(1) = R(10);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x2full);
    goto L_15303d0;
L_15303d0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153043b; }
    goto L_15303d4;
L_15303d4:
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15303ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303d0; }
    goto L_15303df;
L_15303df:
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15303e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303c0; }
    goto L_15303e7;
L_15303e7:
    R(6) = R(15);
    R(7) = R(15);
    goto L_15303ed;
L_15303ed:
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    STS64((R(5)+0xffffffffffffffdfull), R(6));
    R(4) -= 8; STS64(R(4), 0x15303feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b3c250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530400ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530202; }
    goto L_1530406;
L_1530406:
    R(1) = (R(5)+0xffffffffffffffe7ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(7));
    STS64((R(5)+0xffffffffffffffefull), R(6));
    R(4) -= 8; STS64(R(4), 0x1530417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b429f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530419ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530213; }
    goto L_153041f;
L_153041f:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153041full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530202;
L_1530424:
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530427ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303a4; }
    goto L_153042d;
L_153042d:
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530433ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530381; }
    goto L_1530439;
L_1530439:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530439ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303e7;
L_153043b:
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530441ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303e7; }
    goto L_1530443;
L_1530443:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(3)+0xffffffffffffffffull);
    if (CC_B(&F)) {
    R(2) = R(8);
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15304ab; }
    goto L_1530456;
L_1530456:
    goto L_1530460;
L_1530460:
    R(8) = (uint32_t)(LD8((R(2))));
    R(0) = R(10);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x2full);
    goto L_1530470;
L_1530470:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153049e; }
    goto L_1530475;
L_1530475:
    R(1) = (uint32_t)(LD8((R(0)+0x1ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153047eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530470; }
    goto L_1530480;
L_1530480:
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15304ab; }
    goto L_1530488;
L_1530488:
    R(0) = (R(2)+0x1ull);
    R(6) = R(3);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(14);
    if (CC_B(&F)) {
    R(6) = R(0);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1530499ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303ed;
L_153049e:
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15304a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530480; }
    goto L_15304a3;
L_15304a3:
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15304a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530460; }
    goto L_15304ab;
L_15304ab:
    R(0) = R(15);
    goto L_15304b0;
L_15304b0:
    { uint64_t a_ = LD8((R(0)+R(7))), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15304c3; }
    goto L_15304b6;
L_15304b6:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15304bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15304b0; }
    goto L_15304be;
L_15304be:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15304beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303ed;
L_15304c3:
    R(6) = R(0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15304c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15303ed;
L_15304cb:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15304d5;
L_15304d5:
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
    goto L_1530500;
L_1530500:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153051d; }
    goto L_1530517;
L_1530517:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153051bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1530500; }
    goto L_153051d;
L_153051d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1530588;
L_1530521:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_153056a; }
    goto L_153052d;
L_153052d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_153056a; }
    goto L_1530539;
L_1530539:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1530544ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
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
    goto L_1530588;
L_153056a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1530588;
L_153056e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530578ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1530588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1530588;
L_1530588:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530690; }
    goto L_1530590;
L_1530590:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x153059dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x67ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15305acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x15305baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1530690;
L_15305bf:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15305c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15305d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530690; }
    goto L_15305e1;
L_15305e1:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x67ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15305f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530660; }
    goto L_15305f8;
L_15305f8:
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_153064b; }
    goto L_1530603;
L_1530603:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x67ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x1530614ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = LDS64((R(5)+0x67ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530636; }
    goto L_1530621;
L_1530621:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530634ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1530690;
L_1530636:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1530690;
L_153064b:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x153065eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1530690;
L_1530660:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x153066bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153067f; }
    goto L_1530670;
L_1530670:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x153067dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1530690;
L_153067f:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530690; }
    goto L_1530688;
L_1530688:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1530690ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1530690;
L_1530690:
    R(14) = LDS64((R(4)+0x90ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(12) = LDS64((R(4)+0xa0ull));
    R(13) = LDS64((R(4)+0x98ull));
    R(7) = LDS64((R(4)+0xd8ull));
    R(6) = LDS64((R(4)+0xd0ull));
    R(3) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_15306d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_15306d0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64(0x21ce5d8ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530702; }
    goto L_15306de;
L_15306de:
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x15306e8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cd45d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x21ce5d8ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530702; }
    goto L_15306f4;
L_15306f4:
    { uint64_t a_ = LD8(0x21ce5e8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530702; }
    goto L_15306fd;
L_15306fd:
    R(4) -= 8; STS64(R(4), 0x1530702ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1ccd224(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1530702;
L_1530702:
    R(2) = LD64(0x21ce5e0ull);
    R(8) = (uint32_t)(0xbull);
    R(1) = LD64(0x21cbb60ull);
    ST64(0x21ce5d8ull, 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1530726ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64(0x21ce5e0ull, 0x0ull);
    ST8(0x21ce5e8ull, 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1530740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1530740:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64(0x21ce5d8ull);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(6) = R(2);
    R(5) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530781; }
    goto L_153076a;
L_153076a:
    R(1) = (uint32_t)((R(3)+0x1ull));
    R(4) -= 8; STS64(R(4), 0x1530772ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd45d4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64(0x21ce5d8ull, R(0));
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15307ad; }
    goto L_1530781;
L_1530781:
    R(4) -= 8; STS64(R(4), 0x1530786ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(6));
    R(8) = R(5);
    R(2) = R(3);
    R(1) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x153079cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1ccb90c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15307ad; }
    goto L_15307a1;
L_15307a1:
    R(1) = LD64(0x21ce5d8ull);
    R(4) -= 8; STS64(R(4), 0x15307adull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cdb2ac(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_15307ad;
L_15307ad:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_15307d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_15307d0:
    R(0) = R(4);
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x21ce5e9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    R(14) = R(2);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1530da0; }
    goto L_15307fe;
L_15307fe:
    { uint64_t a_ = LD8(0x21ce5eaull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530da0; }
    goto L_153080b;
L_153080b:
    ST64((R(0)+0x8ull), R(3));
    R(1) = (R(4)+0x68ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14298ull); R(4) -= 8; STS64(R(4), 0x1530826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = LDS64((R(4)+0x68ull));
    R(10) = 0x8888888888888889ull;
    R(1) = 0x701ce1722770000ull;
    R(0) = 0xd6bf94d5e57a42bdull;
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = (R(3)+R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(10);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x70ull), R(8));
    R(9) = (R(8)+R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x3cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = (R(9)+R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x3cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    STS64((R(4)+0x30ull), R(9));
    R(10) = R(2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((R(10)+R(10)*2));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = 0x396b06bcc8f862edull;
    STS64((R(4)+0x78ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x61ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0xfull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(0x51eb851full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(0) = (uint32_t)(0x51eb851full);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x0_ = XLDS(0x1f6f090ull, 16);
    x1_ = XLDS(0x1f6f0b0ull, 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)0x16dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS(0x1f6f0a0ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffe93ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000003ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_153098e; }
    goto L_1530987;
L_1530987:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_153098e;
L_153098e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15309cc; }
    goto L_1530992;
L_1530992:
    R(0) = (uint32_t)(0x51eb851full);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x64ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15309c5; }
    goto L_15309aa;
L_15309aa:
    R(0) = (uint32_t)(0x51eb851full);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x190ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15309cc; }
    goto L_15309c5;
L_15309c5:
    ST32((R(5)+0xffffffffffffffd4ull), 0x1dull);
    goto L_15309cc;
L_15309cc:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1530a0e; }
    goto L_15309d5;
L_15309d5:
    R(0) = (uint32_t)(0x1full);
    goto L_15309e0;
L_15309e0:
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x2aaaaaabull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(2)+R(2)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530a0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_15309e0; }
    goto L_1530a0e;
L_1530a0e:
    R(12) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1530a2b; }
    goto L_1530a18;
L_1530a18:
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xfffffffffffffff4ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1530a2b;
L_1530a2b:
    R(13) = (uint32_t)((R(8)+0x1ull));
    ST64((R(5)+0x48ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x1530a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1f0f028ull;
    { int64_t p_ = (int64_t)(int32_t)LDS32((R(4)+0x70ull)) * (int64_t)(int32_t)0x989680ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x68db8badull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1530a64;
L_1530a64:
    { uint64_t a_ = LD8((R(1)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530a79; }
    goto L_1530a6b;
L_1530a6b:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3bull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530a72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530a64; }
    goto L_1530a74;
L_1530a74:
    R(1) = (uint32_t)(0x3bull);
    goto L_1530a79;
L_1530a79:
    R(0) = LDS64((R(4)+0x78ull));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x58ull)));
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x48ull));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = 0x20f6fa0ull;
    ST32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(8));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(4)+0x40ull);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0xffffffffffffffc8ull), R(14));
    STS32((R(4)+0x64ull), 0x1ull);
    STS8((R(4)+0x40ull), 0x0ull);
    STS8((R(4)+0x58ull), 0x18ull);
    STS8((R(4)+0x60ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1530ae8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8e9300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (R(4)+0x40ull);
    R(0) = LD64(0x21ce5f0ull);
    if (CC_NE(&F)) {
    R(3) = LDS64((R(4)+0x40ull));
    }
    R(13) = LDS64((R(4)+0x100ull));
    R(12) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530b23; }
    goto L_1530b14;
L_1530b14:
    R(8) = R(6);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1530b1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530b31; }
    goto L_1530b23;
L_1530b23:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1530b31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1530740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1530b31;
L_1530b31:
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530cbc; }
    goto L_1530b3c;
L_1530b3c:
    R(6) = LDS64((R(4)+0x40ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x64ull)));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530cbc; }
    goto L_1530b56;
L_1530b56:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530d63; }
    goto L_1530b64;
L_1530b64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1530cda; }
    goto L_1530b6d;
L_1530b6d:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530c74; }
    goto L_1530b7b;
L_1530b7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530c74; }
    goto L_1530b84;
L_1530b84:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530c92; }
    goto L_1530b95;
L_1530b95:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x1530b9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530c92; }
    goto L_1530ba9;
L_1530ba9:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530c23; }
    goto L_1530bb2;
L_1530bb2:
    R(15) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530bd2; }
    goto L_1530bbb;
L_1530bbb:
    R(0) = LD64((R(0)));
    R(2) = R(15);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x1530bc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1530bdc;
L_1530bd2:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1530bdc;
L_1530bdc:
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
    goto L_1530c02;
L_1530c02:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530c1f; }
    goto L_1530c19;
L_1530c19:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530c1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530c02; }
    goto L_1530c1f;
L_1530c1f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1530c8e;
L_1530c23:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1530c70; }
    goto L_1530c2f;
L_1530c2f:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1530c70; }
    goto L_1530c3b;
L_1530c3b:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1530c46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    goto L_1530c8e;
L_1530c70:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1530c8e;
L_1530c74:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1530c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1530c8e;
L_1530c8e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530cbc; }
    goto L_1530c92;
L_1530c92:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1530c9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x58ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530caeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(0))));
    goto L_1530cb1;
L_1530cb1:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530cbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1530cbc;
L_1530cbc:
    R(3) = LDS64((R(4)+0x140ull));
    R(7) = LDS64((R(4)+0x110ull));
    goto L_1530ccc;
L_1530ccc:
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1530cda:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530ce4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1530cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530cf6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530cbc; }
    goto L_1530cf8;
L_1530cf8:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x58ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530d07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530d63; }
    goto L_1530d0f;
L_1530d0f:
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1530d56; }
    goto L_1530d1a;
L_1530d1a:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x48ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x1530d2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = LD64((R(5)+0x48ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530d49; }
    goto L_1530d3c;
L_1530d3c:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530d44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530cb1;
L_1530d49:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530d51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530cb1;
L_1530d56:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530d5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530cb1;
L_1530d63:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1530d6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530d85; }
    goto L_1530d73;
L_1530d73:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1530d80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530d80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530cbc;
L_1530d85:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530d8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530cbc; }
    goto L_1530d93;
L_1530d93:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1530d9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530d9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530cbc;
L_1530da0:
    R(0) = LD64(0x21ce5f0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530db6; }
    goto L_1530dac;
L_1530dac:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1530daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1530db0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1530ccc; }
    goto L_1530db6;
L_1530db6:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = R(6);
    R(1) = R(14);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_1530740(c); return;
}

void F_1530de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1530de0:
    STS64((R(4)+0x8ull), R(1));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = R(1);
    R(8) = (R(4)+0x38ull);
    R(1) = (uint32_t)(0x5ull);
    R(4) -= 8; STS64(R(4), 0x1530e0aull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_15307d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1530e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1530e10:
    STS64((R(4)+0x8ull), R(1));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = R(1);
    R(8) = (R(4)+0x38ull);
    R(1) = (uint32_t)(0x3ull);
    R(4) -= 8; STS64(R(4), 0x1530e3aull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_15307d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1530e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1530e40:
    STS64((R(4)+0x8ull), R(1));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = R(1);
    R(8) = (R(4)+0x38ull);
    R(1) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x1530e6aull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_15307d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1530e70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1530e70:
    STS64((R(4)+0x8ull), R(1));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = R(1);
    R(8) = (R(4)+0x38ull);
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1530e9aull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_15307d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1530ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1530ea0:
    STS64((R(4)+0x8ull), R(1));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = R(1);
    R(8) = (R(4)+0x38ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1530ec7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_15307d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1530ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1530ed0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = 0x1f0f120ull;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1530ef4;
L_1530ef4:
    R(3) = (uint32_t)(0x12ull);
    { uint64_t a_ = LD8((R(0)+R(7))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530f09; }
    goto L_1530eff;
L_1530eff:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1530f05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1530ef4; }
    goto L_1530f07;
L_1530f07:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1530f09;
L_1530f09:
    R(1) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1530f1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_b41310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15311a7; }
    goto L_1530f22;
L_1530f22:
    R(0) = R(14);
    goto L_1530f25;
L_1530f25:
    { uint64_t a_ = LD8((R(0)+R(7))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530f35; }
    goto L_1530f2b;
L_1530f2b:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1530f31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1530f25; }
    goto L_1530f33;
L_1530f33:
    goto L_1530f38;
L_1530f35:
    R(3) = R(0);
    goto L_1530f38;
L_1530f38:
    R(2) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1530f4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_b41c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(9) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(11) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(3) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffe8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530f73; }
    goto L_1530f65;
L_1530f65:
    R(2) = (uint32_t)(0x18ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1530f79;
L_1530f73:
    R(2) = R(9);
    R(0) = R(11);
    goto L_1530f79;
L_1530f79:
    R(8) = (R(2)+R(0));
    R(1) = 0x1e3aa50ull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1530fa6; }
    goto L_1530f89;
L_1530f89:
    goto L_1530f90;
L_1530f90:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530fde; }
    goto L_1530f97;
L_1530f97:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1530fe8; }
    goto L_1530f9b;
L_1530f9b:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1530fa4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1530f90; }
    goto L_1530fa6;
L_1530fa6:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1530fab;
L_1530fab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530fe8; }
    goto L_1530faf;
L_1530faf:
    ST64(0x20d0bb0ull, R(14));
    ST64(0x20d0bc8ull, R(14));
    ST64(0x20d0bb8ull, R(14));
    ST64(0x20d0bd0ull, R(14));
    ST64(0x20d0bc0ull, R(14));
    ST64(0x20d0bd8ull, R(14));
    goto L_153118f;
L_1530fde:
    R(2) = (uint32_t)(LD8((R(0))));
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1530fe6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1530fab;
L_1530fe8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1530ffc; }
    goto L_1530fee;
L_1530fee:
    R(2) = (uint32_t)(0x18ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1531002;
L_1530ffc:
    R(2) = R(9);
    R(0) = R(11);
    goto L_1531002;
L_1531002:
    R(8) = (R(2)+R(0));
    R(1) = 0x1f0f138ull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1531030; }
    goto L_1531012;
L_1531012:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15310ba; }
    goto L_153101d;
L_153101d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15310c7; }
    goto L_1531025;
L_1531025:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x153102eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1531012; }
    goto L_1531030;
L_1531030:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1531035;
L_1531035:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15310c7; }
    goto L_153103d;
L_153103d:
    ST32(0x20d0bb0ull, 0x1ull);
    ST32(0x20d0bc8ull, 0x1ull);
    ST32(0x20d0bb4ull, 0x1ull);
    ST32(0x20d0bccull, 0x1ull);
    ST32(0x20d0bb8ull, 0x1ull);
    ST32(0x20d0bd0ull, 0x1ull);
    ST32(0x20d0bbcull, 0x1ull);
    ST32(0x20d0bd4ull, 0x1ull);
    ST32(0x20d0bc0ull, 0x1ull);
    ST32(0x20d0bd8ull, 0x1ull);
    ST32(0x20d0bc4ull, 0x1ull);
    ST32(0x20d0bdcull, 0x1ull);
    goto L_153118f;
L_15310ba:
    R(2) = (uint32_t)(LD8((R(0))));
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x15310c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1531035;
L_15310c7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15310dc; }
    goto L_15310cd;
L_15310cd:
    R(9) = (uint32_t)(0x18ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_15310df;
L_15310dc:
    R(0) = R(11);
    goto L_15310df;
L_15310df:
    R(8) = (R(9)+R(0));
    R(1) = 0x1f0f100ull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_153110e; }
    goto L_15310ef;
L_15310ef:
    goto L_15310f0;
L_15310f0:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15311f2; }
    goto L_15310fb;
L_15310fb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153118f; }
    goto L_1531103;
L_1531103:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x153110cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_15310f0; }
    goto L_153110e;
L_153110e:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1531113;
L_1531113:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153118f; }
    goto L_1531117;
L_1531117:
    ST32(0x20d0bb0ull, 0x2ull);
    ST32(0x20d0bc8ull, 0x2ull);
    ST32(0x20d0bb4ull, 0x2ull);
    ST32(0x20d0bccull, 0x2ull);
    ST32(0x20d0bb8ull, 0x2ull);
    ST32(0x20d0bd0ull, 0x2ull);
    ST32(0x20d0bbcull, 0x2ull);
    ST32(0x20d0bd4ull, 0x2ull);
    ST32(0x20d0bc0ull, 0x2ull);
    ST32(0x20d0bd8ull, 0x2ull);
    ST32(0x20d0bc4ull, 0x2ull);
    ST32(0x20d0bdcull, 0x2ull);
    goto L_153118f;
L_153118f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15311a7; }
    goto L_1531194;
L_1531194:
    R(8) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff4ull)));
    R(2) = R(11);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x15311a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_15311a7;
L_15311a7:
    R(0) = R(14);
    R(7) = 0x1f0f108ull;
    goto L_15311b1;
L_15311b1:
    R(3) = (uint32_t)(0x14ull);
    { uint64_t a_ = LD8((R(0)+R(7))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15311c6; }
    goto L_15311bc;
L_15311bc:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x15311c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_15311b1; }
    goto L_15311c4;
L_15311c4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_15311c6;
L_15311c6:
    R(1) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15311d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_b41310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531342; }
    goto L_15311df;
L_15311df:
    R(0) = R(14);
    goto L_15311e2;
L_15311e2:
    { uint64_t a_ = LD8((R(0)+R(7))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15311ff; }
    goto L_15311e8;
L_15311e8:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x15311eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_15311e2; }
    goto L_15311f0;
L_15311f0:
    goto L_1531202;
L_15311f2:
    R(2) = (uint32_t)(LD8((R(0))));
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x15311faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1531113;
L_15311ff:
    R(3) = R(0);
    goto L_1531202;
L_1531202:
    R(2) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1531217ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_b414d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531339; }
    goto L_1531224;
L_1531224:
    R(10) = LDS64((R(5)+0xffffffffffffffd0ull));
    STS64((R(4)+0x80ull), R(6));
    { uint64_t a_ = R(10), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(6) = 0x4b0000ull;
    goto L_1531240;
L_1531240:
    R(3) = (uint32_t)(LD8((R(10)+0x8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(11) = R(14);
    goto L_1531250;
L_1531250:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_153129b; }
    goto L_1531256;
L_1531256:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(6)+R(0)*4+0x1081358ull)));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1531265ull: goto L_1531265;
    case 0x153126eull: goto L_153126e;
    case 0x1531277ull: goto L_1531277;
    case 0x1531280ull: goto L_1531280;
    case 0x1531289ull: goto L_1531289;
    case 0x1531292ull: goto L_1531292;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1531265:
    R(1) = 0x1efef68ull;
    goto L_15312a2;
L_153126e:
    R(1) = 0x1e4f25cull;
    goto L_15312a2;
L_1531277:
    R(1) = 0x1f0f018ull;
    goto L_15312a2;
L_1531280:
    R(1) = 0x1efef54ull;
    goto L_15312a2;
L_1531289:
    R(1) = 0x1e4bfacull;
    goto L_15312a2;
L_1531292:
    R(1) = 0x1efef60ull;
    goto L_15312a2;
L_153129b:
    R(1) = 0x1dab61aull;
    goto L_15312a2;
L_15312a2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15312b9; }
    goto L_15312a7;
L_15312a7:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(10))));
    R(2) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(10)+0xffffffffffffffe8ull);
    goto L_15312c1;
L_15312b9:
    R(2) = LD64((R(10)+0xfffffffffffffff8ull));
    R(0) = LD64((R(10)+0xffffffffffffffe8ull));
    goto L_15312c1;
L_15312c1:
    R(8) = (R(2)+R(0));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15312e6; }
    goto L_15312ca;
L_15312ca:
    goto L_15312d0;
L_15312d0:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531301; }
    goto L_15312d7;
L_15312d7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15312ef; }
    goto L_15312db;
L_15312db:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x15312e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_15312d0; }
    goto L_15312e6;
L_15312e6:
    R(2) = (uint32_t)(LD8((R(1))));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_15312eb;
L_15312eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153130b; }
    goto L_15312ef;
L_15312ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x15312f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1531250; }
    goto L_15312ff;
L_15312ff:
    goto L_1531323;
L_1531301:
    R(2) = (uint32_t)(LD8((R(0))));
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1531309ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_15312eb;
L_153130b:
    ST32((R(6)+R(11)*4+0x1c20bb0ull), 0x2ull);
    ST32((R(6)+R(11)*4+0x1c20bc8ull), 0x2ull);
    goto L_1531323;
L_1531323:
    { uint64_t a_ = R(10), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x153132bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1531240; }
    goto L_1531331;
L_1531331:
    R(6) = LDS64((R(4)+0x80ull));
    goto L_1531339;
L_1531339:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x1531342ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1531342;
L_1531342:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_1531370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1531370:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(7) = R(2);
    R(4) -= 8; STS64(R(4), 0x1531385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64(0x21ce5d0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(3));
    R(1) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x153139full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1ccb90c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21ce5d0ull);
    R(4) -= 8; STS64(R(4), 0x15313abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cdb2ac(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_15313c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_15313c0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = 0x21ba980ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14740ull); R(4) -= 8; STS64(R(4), 0x15313e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64(0x21ce5c8ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531423; }
    goto L_15313ef;
L_15313ef:
    R(0) = LD64((R(0)));
    STS64((R(4)+0x28ull), R(3));
    R(3) = LD64((R(0)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153141e; }
    goto L_15313ff;
L_15313ff:
    goto L_1531400;
L_1531400:
    R(2) = LDS64((R(4)+0x48ull));
    R(8) = (R(4)+0x50ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x10ull)); R(4) -= 8; STS64(R(4), 0x153140full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64(0x21ce5c8ull);
    R(3) = LD64((R(3)));
    { uint64_t a_ = R(3), b_ = LD64((R(0))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x153141cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1531400; }
    goto L_153141e;
L_153141e:
    R(3) = LDS64((R(4)+0x28ull));
    goto L_1531423;
L_1531423:
    R(1) = 0x21ba980ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14430ull); R(4) -= 8; STS64(R(4), 0x1531430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1531440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1531440:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(1);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x11ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1531468; }
    goto L_1531462;
L_1531462:
    R(6) = (uint32_t)((R(14)+0x4ull));
    goto L_153148e;
L_1531468:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x951ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531474; }
    goto L_153146f;
L_153146f:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_153148e;
L_1531474:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200002ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531482; }
    goto L_153147b;
L_153147b:
    R(6) = (uint32_t)(0x1ull);
    goto L_153148e;
L_1531482:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1280ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_153148e;
L_153148e:
    R(0) = LD64(0x21ba9d0ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531e71; }
    goto L_15314a2;
L_15314a2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x15314aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)(LD32(0x21ba9d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14820ull); R(4) -= 8; STS64(R(4), 0x15314bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)(LD32(0x21ba9d0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x15314c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64(0x21ba9d0ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531e71; }
    goto L_15314d8;
L_15314d8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x15314e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1531e3f; }
    goto L_15314e9;
L_15314e9:
    STS64((R(4)+0x140ull), R(3));
    STS64((R(4)+0x100ull), R(7));
    STS64((R(4)+0xf8ull), R(12));
    STS64((R(4)+0xf0ull), R(15));
    R(15) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531659; }
    goto L_1531519;
L_1531519:
    { uint64_t a_ = LD8((R(13)+0x48ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531659; }
    goto L_1531523;
L_1531523:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x38ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x1531534ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(2) = (uint32_t)(LD32(0x2199210ull));
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = 0x2198610ull;
    { uint64_t a_ = LDS64((R(5)+0x38ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64(0x2199218ull, R(0));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15315b2; }
    goto L_153155a;
L_153155a:
    goto L_1531560;
L_1531560:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    R(1) = (R(1)*8);
    R(0) = LD64((R(1)+R(15)+0x1ce8610ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15315ac; }
    goto L_153157b;
L_153157b:
    { uint64_t a_ = LD8((R(1)+R(15)+0x1ce8620ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531592; }
    goto L_1531585;
L_1531585:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1531590ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_15315a6;
L_1531592:
    R(1) = LD64((R(1)+R(15)+0x1ce8618ull));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x15315a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_15315a6;
L_15315a6:
    R(2) = (uint32_t)(LD32(0x2199210ull));
    goto L_15315ac;
L_15315ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15315b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531560; }
    goto L_15315b2;
L_15315b2:
    { uint64_t a_ = LD8(0x2199220ull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531652; }
    goto L_15315bf;
L_15315bf:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153164b; }
    goto L_15315ca;
L_15315ca:
    goto L_15315d0;
L_15315d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LD64((R(15)+R(1)*8+0x1ce8610ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531643; }
    goto L_15315e1;
L_15315e1:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1531638; }
    goto L_15315e9;
L_15315e9:
    goto L_15315f0;
L_15315f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(1)*8+0x1ce8610ull);
    R(1) = (R(9)+R(9)*2);
    R(0) = LD64((R(15)+R(1)*8+0x1ce8610ull));
    ST64((R(2)+R(15)), R(0));
    R(0) = LD64((R(15)+R(1)*8+0x1ce8618ull));
    ST64((R(2)+R(15)+0x8ull), R(0));
    R(0) = (uint32_t)(LD8((R(15)+R(1)*8+0x1ce8620ull)));
    ST8((R(2)+R(15)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)(LD32(0x2199210ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531636ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15315f0; }
    goto L_1531638;
L_1531638:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32(0x2199210ull, (uint64_t)(uint32_t)R(2));
    goto L_1531643;
L_1531643:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531649ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15315d0; }
    goto L_153164b;
L_153164b:
    ST8(0x2199220ull, (uint64_t)(uint8_t)R(14));
    goto L_1531652;
L_1531652:
    ST64(0x2199218ull, R(14));
    goto L_1531659;
L_1531659:
    R(0) = LD64(0x21ce5a8ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153166a; }
    goto L_1531665;
L_1531665:
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x153166aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_153166a;
L_153166a:
    R(8) = LD64((R(13)));
    R(12) = 0xffffffffffffffffull;
    R(3) = 0x1d92e70ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531973; }
    goto L_1531685;
L_1531685:
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(6));
    R(0) = R(12);
    STS8((R(5)+0xffffffffffffff98ull), 0x18ull);
    goto L_1531690;
L_1531690:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(8)+R(0))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531697ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531690; }
    goto L_1531699;
L_1531699:
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(13)+0x10ull));
    STS8((R(5)+0xffffffffffffffa0ull), 0x2ull);
    STS64((R(5)+0xffffffffffffff80ull), R(8));
    STS64((R(5)+0xffffffffffffff88ull), R(14));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15316f0; }
    goto L_15316b2;
L_15316b2:
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15316f0; }
    goto L_15316b7;
L_15316b7:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x15316c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(13)+0x10ull));
    R(8) = R(12);
    goto L_15316d0;
L_15316d0:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15316d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15316d0; }
    goto L_15316d9;
L_15316d9:
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x15316e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0xffffffffffffff80ull);
    if (CC_E(&F)) { goto L_15316f0; }
    goto L_15316ec;
L_15316ec:
    R(8) = LDS64((R(5)+0xffffffffffffff80ull));
    goto L_15316f0;
L_15316f0:
    R(2) = 0x1f0f0e0ull;
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1531701ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15313c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa0ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15318cf; }
    goto L_153170b;
L_153170b:
    R(6) = LDS64((R(5)+0xffffffffffffff80ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffa4ull)));
    R(15) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15318c8; }
    goto L_1531723;
L_1531723:
    { uint64_t a_ = LD8((R(15)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531768; }
    goto L_153172c;
L_153172c:
    R(2) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1531737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153174e; }
    goto L_153173c;
L_153173c:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1531749ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_15318c8;
L_153174e:
    { uint64_t a_ = LD8((R(15)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15318c8; }
    goto L_153175b;
L_153175b:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1531763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_15318c8;
L_1531768:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15318ea; }
    goto L_1531771;
L_1531771:
    { uint64_t a_ = LD64((R(15)+0x1840ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531880; }
    goto L_153177e;
L_153177e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531880; }
    goto L_1531787;
L_1531787:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153189e; }
    goto L_1531797;
L_1531797:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x153179full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153189e; }
    goto L_15317ab;
L_15317ab:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531831; }
    goto L_15317b4;
L_15317b4:
    R(0) = LD64((R(6)+0xfffffffffffffff0ull));
    STS64((R(5)+0x38ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15317dd; }
    goto L_15317c1;
L_15317c1:
    R(1) = LD64((R(7)));
    R(2) = R(0);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15317d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15317e7;
L_15317dd:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15317e7;
L_15317e7:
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    goto L_1531810;
L_1531810:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153182d; }
    goto L_1531827;
L_1531827:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153182bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531810; }
    goto L_153182d;
L_153182d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_153189a;
L_1531831:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_153187c; }
    goto L_153183d;
L_153183d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_153187c; }
    goto L_1531849;
L_1531849:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1531854ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_153189a;
L_153187c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_153189a;
L_1531880:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x153188aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x153189aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_153189a;
L_153189a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15318c8; }
    goto L_153189e;
L_153189e:
    R(1) = LD64((R(15)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x15318abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x38ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15318baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LD32((R(0))));
    goto L_15318bd;
L_15318bd:
    R(2) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15318c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_15318c8;
L_15318c8:
    R(3) = 0x1d92e70ull;
    goto L_15318cf;
L_15318cf:
    R(0) = (uint32_t)(LD32((R(13)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x404ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531986; }
    goto L_15318de;
L_15318de:
    R(2) = 0x1530e10ull;
    goto L_15319b1;
L_15318ea:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15318f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1531904ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531906ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15318c8; }
    goto L_1531908;
L_1531908:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x38ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1531917ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153191dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_153172c; }
    goto L_1531923;
L_1531923:
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1531966; }
    goto L_153192e;
L_153192e:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x38ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x153193full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = LDS64((R(5)+0x38ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531959; }
    goto L_153194c;
L_153194c:
    R(8) = (uint32_t)(LD32((R(15)+R(0)*8+0x3244ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531954ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15318bd;
L_1531959:
    R(8) = (uint32_t)(LD32((R(15)+R(0)*8+0x3248ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531961ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15318bd;
L_1531966:
    R(8) = (uint32_t)(LD32((R(15)+R(3)*4+0x278cull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x153196eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15318bd;
L_1531973:
    R(2) = 0x1f0f0f8ull;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1531981ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15313c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531981ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15318cf;
L_1531986:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x280ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153199a; }
    goto L_153198d;
L_153198d:
    R(0) = 0x1530e40ull;
    STS64((R(5)+0x38ull), R(0));
    goto L_15319b5;
L_153199a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200002ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = 0x1530ea0ull;
    R(0) = 0x1530e70ull;
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    goto L_15319b1;
L_15319b1:
    STS64((R(5)+0x38ull), R(2));
    goto L_15319b5;
L_15319b5:
    R(1) = LD64((R(13)));
    R(0) = R(12);
    STS32((R(4)+0x7cull), 0x1ull);
    STS8((R(4)+0x70ull), 0x18ull);
    goto L_15319d0;
L_15319d0:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x15319d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15319d0; }
    goto L_15319d9;
L_15319d9:
    STS64((R(4)+0x68ull), R(0));
    R(0) = R(14);
    STS8((R(4)+0x78ull), 0x2ull);
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(14));
    goto L_15319f0;
L_15319f0:
    R(6) = (uint32_t)(0x2ull);
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531a05; }
    goto L_15319fb;
L_15319fb:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531a01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_15319f0; }
    goto L_1531a03;
L_1531a03:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1531a05;
L_1531a05:
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(1) = 0x1d92e74ull;
    R(0) = R(14);
    STS64((R(5)+0xffffffffffffffa8ull), R(3));
    goto L_1531a20;
L_1531a20:
    R(15) = (uint32_t)(0x3ull);
    { uint64_t a_ = LD8((R(0)+R(1))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531a37; }
    goto L_1531a2c;
L_1531a2c:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531a32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531a20; }
    goto L_1531a34;
L_1531a34:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1531a37;
L_1531a37:
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    R(8) = (R(5)+0xffffffffffffffa8ull);
    R(1) = (R(4)+0x58ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(2) = (R(5)+0xffffffffffffffb8ull);
    R(4) -= 8; STS64(R(4), 0x1531a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LDS8((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531a71; }
    goto L_1531a5c;
L_1531a5c:
    R(2) = LDS64((R(4)+0x68ull));
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1531a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LDS8((R(4)+0x78ull)));
    goto L_1531a71;
L_1531a71:
    R(9) = LDS64((R(4)+0x58ull));
    R(0) = (R(4)+0x58ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = (uint32_t)(0x18ull);
    if (CC_NE(&F)) {
    R(0) = R(9);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531afb; }
    goto L_1531a8d;
L_1531a8d:
    R(3) = LDS64((R(4)+0x68ull));
    R(2) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531aa5; }
    goto L_1531a9e;
L_1531a9e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1531aa8;
L_1531aa5:
    R(1) = R(3);
    goto L_1531aa8;
L_1531aa8:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531b1b; }
    goto L_1531aad;
L_1531aad:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531ac0; }
    goto L_1531ab3;
L_1531ab3:
    R(3) = R(7);
    R(0) = (R(4)+0x58ull);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1531aed;
L_1531ac0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531add; }
    goto L_1531ac5;
L_1531ac5:
    R(2) = R(3);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1531ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LDS8((R(4)+0x78ull)));
    R(9) = LDS64((R(4)+0x58ull));
    goto L_1531add;
L_1531add:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531aea; }
    goto L_1531ae3;
L_1531ae3:
    R(0) = (R(4)+0x58ull);
    goto L_1531aed;
L_1531aea:
    R(0) = R(9);
    goto L_1531aed;
L_1531aed:
    { uint64_t a_ = LD8((R(3)+R(0)+0xffffffffffffffffull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = 0x1d92e70ull;
    if (CC_E(&F)) { goto L_1531b22; }
    goto L_1531afb;
L_1531afb:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x58ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1531b0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LDS8((R(4)+0x78ull)));
    R(9) = LDS64((R(4)+0x58ull));
    goto L_1531b22;
L_1531b1b:
    R(3) = 0x1d92e70ull;
    goto L_1531b22;
L_1531b22:
    R(1) = LD64((R(13)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531dc1; }
    goto L_1531b2f;
L_1531b2f:
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531dc1; }
    goto L_1531b38;
L_1531b38:
    R(0) = R(12);
    goto L_1531b40;
L_1531b40:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531b47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531b40; }
    goto L_1531b49;
L_1531b49:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531dc1; }
    goto L_1531b52;
L_1531b52:
    R(2) = (uint32_t)(LD32((R(13)+0x30ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531b73; }
    goto L_1531b5f;
L_1531b5f:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    R(10) = 0x4b0000ull;
    { uint64_t a_ = LD32((R(10)+R(0)*4+0x1c20bc8ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531b7f; }
    goto L_1531b73;
L_1531b73:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x300ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531dc1; }
    goto L_1531b7f;
L_1531b7f:
    STS32((R(4)+0x54ull), 0x1ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(7));
    goto L_1531b90;
L_1531b90:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(12))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531b97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531b90; }
    goto L_1531b99;
L_1531b99:
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    R(0) = R(14);
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(14));
    goto L_1531bb0;
L_1531bb0:
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531bc0; }
    goto L_1531bb6;
L_1531bb6:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531bbcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531bb0; }
    goto L_1531bbe;
L_1531bbe:
    goto L_1531bc3;
L_1531bc0:
    R(6) = R(0);
    goto L_1531bc3;
L_1531bc3:
    STS64((R(5)+0xffffffffffffffc8ull), R(3));
    R(0) = 0x1d92e74ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    goto L_1531bd2;
L_1531bd2:
    { uint64_t a_ = LD8((R(14)+R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531be3; }
    goto L_1531bd9;
L_1531bd9:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1531bdfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1531bd2; }
    goto L_1531be1;
L_1531be1:
    goto L_1531be6;
L_1531be3:
    R(15) = R(14);
    goto L_1531be6;
L_1531be6:
    R(8) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(15));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1531c00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b33c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531c1d; }
    goto L_1531c15;
L_1531c15:
    R(9) = R(7);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1531c20;
L_1531c1d:
    R(9) = R(8);
    goto L_1531c20;
L_1531c20:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531c93; }
    goto L_1531c25;
L_1531c25:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531c46; }
    goto L_1531c2a;
L_1531c2a:
    R(2) = R(8);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1531c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(2) = (uint32_t)(LDS8((R(4)+0x48ull)));
    R(8) = LDS64((R(4)+0x40ull));
    goto L_1531c46;
L_1531c46:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(4)+0x30ull);
    if (CC_NE(&F)) {
    R(0) = LDS64((R(4)+0x30ull));
    }
    { uint64_t a_ = LD8((R(0))), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531c93; }
    goto L_1531c59;
L_1531c59:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531c6f; }
    goto L_1531c5e;
L_1531c5e:
    R(0) = (uint64_t)(int64_t)(int8_t)((uint64_t)(uint8_t)R(2));
    R(8) = R(7);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(4)+0x30ull);
    goto L_1531c74;
L_1531c6f:
    R(2) = LDS64((R(4)+0x30ull));
    goto L_1531c74;
L_1531c74:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x30ull);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1531c84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(2) = (uint32_t)(LDS8((R(4)+0x48ull)));
    R(8) = LDS64((R(4)+0x40ull));
    goto L_1531c93;
L_1531c93:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531ca4; }
    goto L_1531c98;
L_1531c98:
    R(0) = (uint64_t)(int64_t)(int8_t)((uint64_t)(uint8_t)R(2));
    R(9) = R(7);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1531ca7;
L_1531ca4:
    R(9) = R(8);
    goto L_1531ca7;
L_1531ca7:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531cf0; }
    goto L_1531cac;
L_1531cac:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531ccd; }
    goto L_1531cb1;
L_1531cb1:
    R(2) = R(8);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1531cbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_60c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(2) = (uint32_t)(LDS8((R(4)+0x48ull)));
    R(8) = LDS64((R(4)+0x40ull));
    goto L_1531ccd;
L_1531ccd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531ce0; }
    goto L_1531cd2;
L_1531cd2:
    R(0) = (uint64_t)(int64_t)(int8_t)((uint64_t)(uint8_t)R(2));
    R(9) = (R(4)+0x30ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1531ce8;
L_1531ce0:
    R(9) = LDS64((R(4)+0x30ull));
    R(7) = R(8);
    goto L_1531ce8;
L_1531ce8:
    { uint64_t a_ = LD8((R(7)+R(9)+0xffffffffffffffffull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531d08; }
    goto L_1531cf0;
L_1531cf0:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x30ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1531d03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7fa230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LDS8((R(4)+0x50ull)));
    goto L_1531d08;
L_1531d08:
    { uint64_t a_ = LD32((R(13)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531d7a; }
    goto L_1531d0f;
L_1531d0f:
    R(8) = LD64((R(13)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531d7a; }
    goto L_1531d18;
L_1531d18:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531d7a; }
    goto L_1531d1e;
L_1531d1e:
    R(0) = (uint32_t)(LD32((R(13)+0x30ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531d7a; }
    goto L_1531d29;
L_1531d29:
    R(2) = 0x1f0f0a8ull;
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x1531d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb88d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531d75; }
    goto L_1531d3d;
L_1531d3d:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(4)+0x30ull);
    R(0) = (uint32_t)(LD32((R(13)+0x28ull)));
    R(2) = (R(4)+0x58ull);
    if (CC_NE(&F)) {
    R(8) = LDS64((R(4)+0x30ull));
    }
    R(1) = 0x1f0f0c0ull;
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(13)+0x20ull));
    if (CC_NE(&F)) {
    R(2) = LDS64((R(4)+0x58ull));
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1531d73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1531da2;
L_1531d75:
    R(1) = (uint32_t)(LDS8((R(4)+0x50ull)));
    goto L_1531d7a;
L_1531d7a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(4)+0x30ull);
    R(2) = (R(4)+0x58ull);
    if (CC_NE(&F)) {
    R(8) = LDS64((R(4)+0x30ull));
    }
    R(1) = 0x1f0f1bcull;
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = LDS64((R(4)+0x58ull));
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1531da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1531da2;
L_1531da2:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531dd8; }
    goto L_1531da9;
L_1531da9:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1531dbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1531dd8;
L_1531dc1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (R(4)+0x58ull);
    R(1) = 0x1d9261cull;
    if (CC_NE(&F)) {
    R(2) = R(9);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1531dd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1531dd8;
L_1531dd8:
    R(0) = LD64(0x21ce5b0ull);
    R(15) = LDS64((R(4)+0xf0ull));
    R(12) = LDS64((R(4)+0xf8ull));
    R(7) = LDS64((R(4)+0x100ull));
    R(3) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531e09; }
    goto L_1531e04;
L_1531e04:
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1531e09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1531e09;
L_1531e09:
    R(0) = LD64(0x21ce5c0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531e1a; }
    goto L_1531e15;
L_1531e15:
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1531e1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1531e1a;
L_1531e1a:
    { uint64_t a_ = LD8((R(13)+0x30ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531e22; }
    goto L_1531e21;
L_1531e21:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x1531e21ull, "int3"); return;
L_1531e22:
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531e3f; }
    goto L_1531e29;
L_1531e29:
    R(8) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(2) = LDS64((R(4)+0x58ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1531e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1531e3f;
L_1531e3f:
    R(0) = LD64(0x21ba9d0ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531e71; }
    goto L_1531e4c;
L_1531e4c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x1531e54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)(LD32(0x21ba9d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14820ull); R(4) -= 8; STS64(R(4), 0x1531e65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)(LD32(0x21ba9d0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x1531e71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1531e71;
L_1531e71:
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1531e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1531e80:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff40ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x30ull)));
    R(3) = R(1);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x11ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1531ea9; }
    goto L_1531ea0;
L_1531ea0:
    R(0) = 0x20d0bd8ull;
    goto L_1531ee3;
L_1531ea9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x951ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531eba; }
    goto L_1531eb1;
L_1531eb1:
    R(0) = 0x20d0bc8ull;
    goto L_1531ee3;
L_1531eba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x200002ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531ecb; }
    goto L_1531ec2;
L_1531ec2:
    R(0) = 0x20d0bccull;
    goto L_1531ee3;
L_1531ecb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1280ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = 0x20d0bd0ull;
    R(1) = 0x20d0bd4ull;
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    goto L_1531ee3;
L_1531ee3:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x12ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_1531ef1; }
    goto L_1531eef;
L_1531eef:
    R(1) = (uint32_t)(LD32((R(0))));
    goto L_1531ef1;
L_1531ef1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x16ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531f12; }
    goto L_1531efa;
L_1531efa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531f12; }
    goto L_1531efe;
L_1531efe:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1531f06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1531f12:
    STS64((R(4)+0x1a8ull), R(12));
    R(12) = 0xffffffffffffffffull;
    STS32((R(5)+0xffffffffffffffacull), 0x1ull);
    STS8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(13));
    STS8((R(5)+0xffffffffffffffa0ull), 0x18ull);
    STS8((R(5)+0xffffffffffffffa8ull), 0x1ull);
    STS32((R(5)+0xffffffffffffff84ull), 0x1ull);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x78ull), 0x18ull);
    STS8((R(5)+0xffffffffffffff80ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffd4ull), 0x1ull);
    STS8((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint8_t)R(13));
    STS8((R(5)+0xffffffffffffffc8ull), 0x18ull);
    STS8((R(5)+0xffffffffffffffd0ull), 0x1ull);
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0x30ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    XSTS((R(5)+0x50ull), x1_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    XSTS((R(5)+0x70ull), x1_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XSTS((R(5)+0x80ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532118; }
    goto L_1531f9e;
L_1531f9e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1532030; }
    goto L_1531fa7;
L_1531fa7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153215d; }
    goto L_1531fb0;
L_1531fb0:
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1531fc6; }
    goto L_1531fb7;
L_1531fb7:
    R(2) = 0x1dab61aull;
    STS32((R(5)+0x48ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x40ull), R(2));
    goto L_1531fc6;
L_1531fc6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0x1531fd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_e94dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1531fdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_601f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff80ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1531ffa; }
    goto L_1531fe4;
L_1531fe4:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x78ull)));
    R(2) = (R(4)+0x60ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1532004;
L_1531ffa:
    R(8) = LDS64((R(4)+0x70ull));
    R(2) = LDS64((R(4)+0x60ull));
    goto L_1532004;
L_1532004:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x153200dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xfffffffffffffff8ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532157; }
    goto L_1532017;
L_1532017:
    R(8) = (uint32_t)(LDS32((R(5)+0xfffffffffffffffcull)));
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x153202bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532157;
L_1532030:
    { uint64_t a_ = LD64(0x21ce5b8ull), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153215d; }
    goto L_153203d;
L_153203d:
    R(2) = LDS64((R(5)+0x40ull));
    R(8) = R(12);
    goto L_1532044;
L_1532044:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x153204bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1532044; }
    goto L_153204d;
L_153204d:
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1532056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(5)+0x20ull));
    R(0) = R(12);
    STS64((R(5)+0x10ull), R(1));
    goto L_1532061;
L_1532061:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1532068ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1532061; }
    goto L_153206a;
L_153206a:
    STS64((R(5)+0x18ull), R(0));
    R(9) = (R(5)+0xffffffffffffff88ull);
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(8) = (R(4)+0x60ull);
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(5)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (R(5)+0xffffffffffffffd8ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x54ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x50ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x4cull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x48ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ce5b8ull); R(4) -= 8; STS64(R(4), 0x15320baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS8((R(5))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15320d4; }
    goto L_15320c0;
L_15320c0:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xfffffffffffffff8ull)));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_15320dc;
L_15320d4:
    R(8) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffe0ull));
    goto L_15320dc;
L_15320dc:
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x15320e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffd0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(5)+0xffffffffffffffb0ull);
    if (CC_NE(&F)) {
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    }
    STS64((R(5)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdcull)));
    STS32((R(5)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS8((R(5))), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532157; }
    goto L_1532102;
L_1532102:
    R(8) = (uint32_t)(LDS32((R(5)+0x4ull)));
    R(2) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1532116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532157;
L_1532118:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1dab61aull;
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x153212bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532145; }
    goto L_1532131;
L_1532131:
    R(0) = (uint64_t)(int64_t)(int8_t)(LDS8((R(5)+0xffffffffffffffa0ull)));
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(8) = (uint32_t)(0x18ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_153214d;
L_1532145:
    R(8) = LDS64((R(5)+0xffffffffffffff98ull));
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    goto L_153214d;
L_153214d:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1532157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532157;
L_1532157:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff80ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532164; }
    goto L_153215d;
L_153215d:
    R(0) = (R(4)+0x60ull);
    goto L_1532169;
L_1532164:
    R(0) = LDS64((R(4)+0x60ull));
    goto L_1532169;
L_1532169:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (R(5)+0x20ull);
    STS64((R(5)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff88ull);
    if (CC_NE(&F)) {
    R(0) = LDS64((R(5)+0xffffffffffffff88ull));
    }
    STS64((R(4)+0x1b8ull), R(6));
    STS64((R(4)+0x1b0ull), R(7));
    STS64((R(4)+0x1a0ull), R(14));
    STS64((R(5)+0x38ull), R(0));
    STS64((R(4)+0x198ull), R(15));
    R(4) -= 8; STS64(R(4), 0x15321a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffd0ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532430; }
    goto L_15321b1;
L_15321b1:
    R(14) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffd4ull)));
    R(7) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532437; }
    goto L_15321c9;
L_15321c9:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532400; }
    goto L_15321d6;
L_15321d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1532353; }
    goto L_15321df;
L_15321df:
    { uint64_t a_ = LD64((R(7)+0x1840ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15322f2; }
    goto L_15321ec;
L_15321ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15322f2; }
    goto L_15321f5;
L_15321f5:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532314; }
    goto L_1532205;
L_1532205:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x153220dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532314; }
    goto L_1532219;
L_1532219:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15322a1; }
    goto L_1532222;
L_1532222:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532246; }
    goto L_153222b;
L_153222b:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x153223bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1532250;
L_1532246:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1532250;
L_1532250:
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_1532280;
L_1532280:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153229d; }
    goto L_1532297;
L_1532297:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x153229bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1532280; }
    goto L_153229d;
L_153229d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_153230c;
L_15322a1:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15322ee; }
    goto L_15322ad;
L_15322ad:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15322ee; }
    goto L_15322b9;
L_15322b9:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15322c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_153230c;
L_15322ee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_153230c;
L_15322f2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15322fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x153230cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_153230c;
L_153230c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532430; }
    goto L_1532314;
L_1532314:
    R(1) = LD64((R(7)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1532321ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153234a; }
    goto L_153232b;
L_153232b:
    R(2) = (R(5)+0xe0ull);
    goto L_1532332;
L_1532332:
    R(4) -= 8; STS64(R(4), 0x1532337ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x1532345ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532430;
L_153234a:
    R(2) = (R(5)+0xe8ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1532351ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1532332;
L_1532353:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x153235dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x153236dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532430; }
    goto L_1532375;
L_1532375:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xf0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532400; }
    goto L_153238f;
L_153238f:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15323eb; }
    goto L_153239a;
L_153239a:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0xe0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x15323aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(5)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(5)+0xe0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15323d6; }
    goto L_15323c1;
L_15323c1:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15323d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532430;
L_15323d6:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15323e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532430;
L_15323eb:
    R(8) = (uint32_t)(LD32((R(7)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15323feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532430;
L_1532400:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x153240bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153241f; }
    goto L_1532410;
L_1532410:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x153241dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1532430;
L_153241f:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532430; }
    goto L_1532428;
L_1532428:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1532430;
L_1532430:
    R(7) = LD64(0x21cbb60ull);
    goto L_1532437;
L_1532437:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff80ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15326ab; }
    goto L_1532441;
L_1532441:
    R(14) = LDS64((R(4)+0x60ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15326ab; }
    goto L_1532453;
L_1532453:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532674; }
    goto L_1532460;
L_1532460:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15325d0; }
    goto L_1532469;
L_1532469:
    { uint64_t a_ = LD64((R(7)+0x1840ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532572; }
    goto L_1532476;
L_1532476:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532572; }
    goto L_153247f;
L_153247f:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532594; }
    goto L_153248f;
L_153248f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x1532497ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532594; }
    goto L_15324a3;
L_15324a3:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532521; }
    goto L_15324ac;
L_15324ac:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15324d0; }
    goto L_15324b5;
L_15324b5:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15324c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15324da;
L_15324d0:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15324da;
L_15324da:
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_1532500;
L_1532500:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153251d; }
    goto L_1532517;
L_1532517:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x153251bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1532500; }
    goto L_153251d;
L_153251d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_153258c;
L_1532521:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_153256e; }
    goto L_153252d;
L_153252d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_153256e; }
    goto L_1532539;
L_1532539:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1532544ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_153258c;
L_153256e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_153258c;
L_1532572:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x153257cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x153258cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_153258c;
L_153258c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15326a4; }
    goto L_1532594;
L_1532594:
    R(1) = LD64((R(7)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x15325a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15325ca; }
    goto L_15325ab;
L_15325ab:
    R(2) = (R(5)+0xf8ull);
    goto L_15325b2;
L_15325b2:
    R(4) -= 8; STS64(R(4), 0x15325b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x15325c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15326a4;
L_15325ca:
    R(2) = (R(5)+0x8ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x15325ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_15325b2;
L_15325d0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15325daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15325eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15326a4; }
    goto L_15325f2;
L_15325f2:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xcull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532674; }
    goto L_1532609;
L_1532609:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_153265f; }
    goto L_1532614;
L_1532614:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x58ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x1532626ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153264a; }
    goto L_1532635;
L_1532635:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15326a4;
L_153264a:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x153265dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15326a4;
L_153265f:
    R(8) = (uint32_t)(LD32((R(7)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532672ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15326a4;
L_1532674:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x153267full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532693; }
    goto L_1532684;
L_1532684:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1532691ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15326a4;
L_1532693:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15326a4; }
    goto L_153269c;
L_153269c:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15326a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15326a4;
L_15326a4:
    R(7) = LD64(0x21cbb60ull);
    goto L_15326ab;
L_15326ab:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153290c; }
    goto L_15326b5;
L_15326b5:
    R(14) = LDS64((R(5)+0xffffffffffffff88ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153290c; }
    goto L_15326c6;
L_15326c6:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15328dc; }
    goto L_15326d3;
L_15326d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1532837; }
    goto L_15326dc;
L_15326dc:
    { uint64_t a_ = LD64((R(7)+0x1840ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15327e5; }
    goto L_15326e9;
L_15326e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15327e5; }
    goto L_15326f2;
L_15326f2:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532807; }
    goto L_1532702;
L_1532702:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x153270aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532807; }
    goto L_1532716;
L_1532716:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532796; }
    goto L_1532723;
L_1532723:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532747; }
    goto L_153272c;
L_153272c:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x153273cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1532751;
L_1532747:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1532751;
L_1532751:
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
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_1532775;
L_1532775:
    R(0) = LD64((R(6)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(6)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532792; }
    goto L_153278c;
L_153278c:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1532790ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1532775; }
    goto L_1532792;
L_1532792:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15327ff;
L_1532796:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15327e1; }
    goto L_15327a2;
L_15327a2:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15327e1; }
    goto L_15327ae;
L_15327ae:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15327b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), a_ = ATADD32((R(6)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15327ff;
L_15327e1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_15327ff;
L_15327e5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15327efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15327ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_15327ff;
L_15327ff:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153290c; }
    goto L_1532807;
L_1532807:
    R(1) = LD64((R(7)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1532814ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x1532832ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_153290c;
L_1532837:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532841ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1532851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_153290c; }
    goto L_1532859;
L_1532859:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532869ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15328dc; }
    goto L_1532871;
L_1532871:
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15328c7; }
    goto L_153287c;
L_153287c:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x58ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x153288eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+R(6)*2);
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15328b2; }
    goto L_153289d;
L_153289d:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15328b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_153290c;
L_15328b2:
    R(8) = (uint32_t)(LD32((R(7)+R(0)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15328c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_153290c;
L_15328c7:
    R(8) = (uint32_t)(LD32((R(7)+R(3)*4+0x278cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15328daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_153290c;
L_15328dc:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15328e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15328fb; }
    goto L_15328ec;
L_15328ec:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x15328f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_153290c;
L_15328fb:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_153290c; }
    goto L_1532904;
L_1532904:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x153290cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_153290c;
L_153290c:
    R(14) = LDS64((R(4)+0x1a0ull));
    R(6) = LDS64((R(4)+0x1b8ull));
    R(7) = LDS64((R(4)+0x1b0ull));
    R(15) = LDS64((R(4)+0x198ull));
    R(12) = LDS64((R(4)+0x1a8ull));
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1532940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_1532940:
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_1532948;
L_1532948:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532953; }
    goto L_153294f;
L_153294f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532958; }
    goto L_1532953;
L_1532953:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1532956ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1532948;
L_1532958:
    STS32((R(4)+0x54ull), 0x49ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS8((R(4)+0x48ull), 0x18ull);
    STS8((R(4)+0x50ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532cd4; }
    goto L_1532977;
L_1532977:
    STS64((R(4)+0x90ull), R(3));
    STS64((R(4)+0x68ull), R(7));
    goto L_1532984;
L_1532984:
    R(0) = (uint32_t)(LD8((R(1))));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15329a3; }
    goto L_153298e;
L_153298e:
    goto L_1532990;
L_1532990:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15329a3; }
    goto L_1532994;
L_1532994:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15329a3; }
    goto L_1532998;
L_1532998:
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x15329a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1532990; }
    goto L_15329a3;
L_15329a3:
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15329b8; }
    goto L_15329b1;
L_15329b1:
    R(3) = (R(1)+0x3ffull);
    goto L_15329b8;
L_15329b8:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15329c8; }
    goto L_15329bf;
L_15329bf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15329c8; }
    goto L_15329c3;
L_15329c3:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_15329cb;
L_15329c8:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15329cb;
L_15329cb:
    R(2) = R(1);
    R(8) = R(3);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x15329deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (R(4)+0x30ull);
    R(1) = 0x1e573e0ull;
    if (CC_NE(&F)) {
    R(2) = LDS64((R(4)+0x30ull));
    }
    R(4) -= 8; STS64(R(4), 0x15329faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1530de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532a12; }
    goto L_1532a02;
L_1532a02:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532a0d; }
    goto L_1532a09;
L_1532a09:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532a12; }
    goto L_1532a0d;
L_1532a0d:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1532a10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1532a02;
L_1532a12:
    { uint64_t a_ = LD8((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1532a15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1532984; }
    goto L_1532a1b;
L_1532a1b:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532cc7; }
    goto L_1532a26;
L_1532a26:
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x54ull)));
    STS64((R(4)+0x70ull), R(6));
    R(6) = LDS64((R(4)+0x30ull));
    STS64((R(4)+0x60ull), R(14));
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532cbd; }
    goto L_1532a4a;
L_1532a4a:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532c8c; }
    goto L_1532a58;
L_1532a58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1532bd7; }
    goto L_1532a61;
L_1532a61:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532b82; }
    goto L_1532a6f;
L_1532a6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532b82; }
    goto L_1532a78;
L_1532a78:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532ba4; }
    goto L_1532a89;
L_1532a89:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x1532a91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532ba4; }
    goto L_1532a9d;
L_1532a9d:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532b31; }
    goto L_1532aaa;
L_1532aaa:
    STS64((R(4)+0x98ull), R(5));
    R(5) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532ad6; }
    goto L_1532abb;
L_1532abb:
    R(1) = LD64((R(0)));
    R(2) = R(5);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1532acbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1532ae0;
L_1532ad6:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1532ae0;
L_1532ae0:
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
    R(5) = LDS64((R(4)+0x98ull));
    goto L_1532b10;
L_1532b10:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532b2d; }
    goto L_1532b27;
L_1532b27:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1532b2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1532b10; }
    goto L_1532b2d;
L_1532b2d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1532b9c;
L_1532b31:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1532b7e; }
    goto L_1532b3d;
L_1532b3d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1532b7e; }
    goto L_1532b49;
L_1532b49:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1532b54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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
    goto L_1532b9c;
L_1532b7e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1532b9c;
L_1532b82:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532b8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1532b9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1532b9c;
L_1532b9c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532cbd; }
    goto L_1532ba4;
L_1532ba4:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1532bb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x88ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532bc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x1532bd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1532cbd;
L_1532bd7:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532be1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1532bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532cbd; }
    goto L_1532bf9;
L_1532bf9:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x88ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532c0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532c8c; }
    goto L_1532c14;
L_1532c14:
    R(7) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1532c77; }
    goto L_1532c1f;
L_1532c1f:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x80ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x1532c38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = LDS64((R(4)+0x80ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532c62; }
    goto L_1532c4d;
L_1532c4d:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532c60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1532cbd;
L_1532c62:
    R(8) = (uint32_t)(LD32((R(14)+R(0)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532c75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1532cbd;
L_1532c77:
    R(8) = (uint32_t)(LD32((R(14)+R(3)*4+0x278cull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532c8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1532cbd;
L_1532c8c:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1532c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532cab; }
    goto L_1532c9c;
L_1532c9c:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1532ca9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1532cbd;
L_1532cab:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1532cbd; }
    goto L_1532cb5;
L_1532cb5:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1532cbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1532cbd;
L_1532cbd:
    R(6) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0x60ull));
    goto L_1532cc7;
L_1532cc7:
    R(3) = LDS64((R(4)+0x90ull));
    R(7) = LDS64((R(4)+0x68ull));
    goto L_1532cd4;
L_1532cd4:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1532ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1532ce0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532cf9; }
    goto L_1532ce7;
L_1532ce7:
    R(1) = (uint32_t)(0x400ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x12ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1532cf9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532d10; }
    goto L_1532cfe;
L_1532cfe:
    R(1) = (uint32_t)(0x200ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x12ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1532d10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1532d26; }
    goto L_1532d14;
L_1532d14:
    R(1) = (uint32_t)(0x100ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x12ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1532d26:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x200000ull);
    R(8) = (uint32_t)(0x20000ull);
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x12ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1532d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1532d50:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 16);
    R(9) = R(1);
    x1_ = XLD((R(2)), 16);
    x_XORPS(&x3_, x3_);
    x5_ = XLD((R(2)), 16);
    x2_ = XLDS(0x1f6f800ull, 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_PSHUFD(&x0_, x4_, 255);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x_MULPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x_PSHUFD(&x0_, x7_, 210);
    XSTS((R(4)+0x10ull), x1_, 16);
    x_MULPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x_PSHUFD(&x6_, x1_, 201);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_MULPS(&x4_, x7_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x_MULPS(&x5_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1535a16; }
    goto L_1532deb;
L_1532deb:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4+0x1085dacull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    switch (R(0)) {
    case 0x1532e01ull: goto L_1532e01;
    case 0x15335dbull: goto L_15335db;
    case 0x1533dc5ull: goto L_1533dc5;
    case 0x15345bfull: goto L_15345bf;
    case 0x1534dbdull: goto L_1534dbd;
    case 0x1535588ull: goto L_1535588;
    default: c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(0))(c); return;
    }
L_1532e01:
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x6_);
    x_ADDPS(&x0_, x4_);
    x_PSHUFD(&x8_, x0_, 85);
    x0_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1533296; }
    goto L_1532e38;
L_1532e38:
    x3_ = XLDS(0x1f70010ull, 16);
    x1_ = x4_;
    x8_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x3_, x6_);
    x9_ = XLDS(0x1f6fa80ull, 16);
    x0_ = x3_;
    x14_ = XLDS(0x1f6fb00ull, 16);
    x2_ = x5_;
    x12_ = XLDS(0x1f6f810ull, 16);
    x13_ = XLDS(0x1f6f560ull, 16);
    x15_ = XLDS(0x1f70110ull, 16);
    x1_.q[0] = x4_.q[1];
    x_ADDSS(&x0_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(4)), x0_, 16);
    x_PSHUFD(&x0_, x5_, 255);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x2_, x1_);
    x1_ = x5_;
    x1_.q[0] = x5_.q[1];
    x_SUBSS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKHPS(&x1_, x5_);
    x_ADDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x2_, 0);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 85);
    x_ADDSS(&x0_, x4_);
    x_UNPCKHPS(&x1_, x1_);
    x_SUBPS(&x1_, x5_);
    x_PSHUFD(&x11_, x0_, 0);
    x_PSHUFD(&x0_, x1_, 85);
    x4_ = x11_;
    x_SUBSS(&x0_, x5_);
    x1_ = x14_;
    x_PSHUFD(&x10_, x0_, 0);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_DIVPS(&x4_, x10_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PXOR(&x9_, x0_);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x2_ = XLDS(0x1f70130ull, 16);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x0_ = x13_;
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x_MULPS(&x2_, x6_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x12_);
    x3_ = x1_;
    x_MULPS(&x3_, x6_);
    x4_ = x3_;
    x_MULPS(&x4_, x6_);
    x5_ = x4_;
    x_MULPS(&x5_, x6_);
    x_MULPS(&x4_, XLDS(0x1f6f4f0ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x15_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x2_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x11_);
    x11_ = XLDS(0x1f6fb90ull, 16);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x7_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x7_ = XLDS(0x1f6fa80ull, 16);
    x_ORPS(&x9_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x11_, x9_);
    x1_ = x8_;
    x_SUBPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_ANDPS(&x11_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x11_, x10_);
    x_PXOR(&x11_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PXOR(&x7_, x0_);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x6_, x2_);
    x_ORPS(&x6_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x2_ = x1_;
    x_MULPS(&x2_, x5_);
    x10_ = XLDS(0x1f6f4f0ull, 16);
    x4_ = x5_;
    x_MULPS(&x4_, XLDS(0x1f70130ull, 16));
    x3_ = x2_;
    x9_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x9_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x0_, x13_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x4_, x12_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x5_, x3_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x4_, x1_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_ADDPS(&x4_, x2_);
    x2_ = XLDS((R(4)), 16);
    x_DIVPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_RCPPS(&x1_, x2_);
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x8_);
    x_ANDNPS(&x8_, x6_);
    x6_ = XLDS(0x1f70130ull, 16);
    x_ORPS(&x7_, x8_);
    x8_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x9_, x7_);
    x7_ = XLDS(0x1f6f970ull, 16);
    x_CMPPS(&x7_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x2_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_PXOR(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x14_, x0_);
    x_MULPS(&x3_, x14_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x5_, x1_);
    x_ORPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x6_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x6_, x12_);
    x1_ = x0_;
    x_MULPS(&x13_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x6_, x13_);
    x2_ = x1_;
    x_MULPS(&x15_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x6_, x15_);
    x3_ = x2_;
    x_MULPS(&x10_, x2_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x6_, x10_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, x0_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS((R(4)), 16));
    x_MULPS(&x3_, x4_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_UNPCKHPS(&x11_, x11_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x6_, x3_);
    x3_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x8_, x5_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x5_);
    x_ORPS(&x8_, x7_);
    x_SUBPS(&x3_, x8_);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x8_);
    x_ORPS(&x3_, x1_);
    x_PXOR(&x3_, x0_);
    x_UNPCKLPS(&x3_, x9_);
    x_SHUFPS(&x3_, x11_, 204);
    x_PSHUFD(&x0_, x3_, 134);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_1533296:
    x_MAXPS(&x8_, XLDS(0x1f70220ull, 16));
    x5_ = XLDS(0x1f6f970ull, 16);
    x3_ = x4_;
    x13_ = XLDS(0x1f6fb00ull, 16);
    x_PSHUFD(&x0_, x1_, 170);
    x_MINPS(&x8_, x5_);
    x_UNPCKLPS(&x4_, x4_);
    memcpy(&x4_, &x0_, 4);
    x6_.q[0] = x6_.q[1];
    memcpy(&x3_, &x6_, 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x3_.q[1] = x4_.q[0];
    x4_ = XLDS(0x1f6fb80ull, 16);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 255);
    x2_ = x3_;
    x_MULSS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x2_, 85);
    x_ADDSS(&x1_, x0_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x0_ = XLDS(0x1f6f9e0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 16);
    x_PSHUFD(&x0_, x1_, 78);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, x8_);
    x8_ = x5_;
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x0_, x4_);
    x_PAND(&x7_, x4_);
    x_PXOR(&x7_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x5_;
    x_MULPS(&x1_, XLDS(0x1f70130ull, 16));
    x2_ = x0_;
    x_MULPS(&x0_, XLDS(0x1f6f560ull, 16));
    x_ADDPS(&x1_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x1_, x0_);
    x3_ = x2_;
    x_MULPS(&x2_, XLDS(0x1f70110ull, 16));
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLDS((R(4)), 16), 0);
    x4_ = x3_;
    x_MULPS(&x3_, XLDS(0x1f6f4f0ull, 16));
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x0_ = x4_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x8_);
    x_ANDNPS(&x8_, x6_);
    x_ORPS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x8_, XLDS((R(4)+0x20ull), 16));
    x_PXOR(&x0_, x7_);
    x7_ = XLDS(0x1f6fa80ull, 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_DIVPS(&x2_, x8_);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x2_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_PXOR(&x7_, x0_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x3_, x13_);
    x13_ = XLDS((R(4)+0x30ull), 16);
    { XMM t_ = x13_; x_PSRAD(&t_, immx(31)); x13_ = t_; }
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x13_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x13_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x3_ = x5_;
    x_MULPS(&x3_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x2_ = x1_;
    x_MULPS(&x2_, x5_);
    x4_ = x2_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x0_, XLDS(0x1f6f560ull, 16));
    x_MULPS(&x1_, XLDS(0x1f70110ull, 16));
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x_ADDPS(&x3_, x0_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = x4_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x3_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x13_);
    x_ANDNPS(&x13_, x6_);
    x_ORPS(&x7_, x13_);
    x_SUBPS(&x0_, x7_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x0_, x8_);
    x_PXOR(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x3_, XLDS((R(4)+0x10ull), 16));
    x_UNPCKHPS(&x0_, x0_);
    x_SHUFPS(&x3_, x0_, 204);
    x_PSHUFD(&x0_, x3_, 134);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_15335db:
    x_PSHUFD(&x0_, x1_, 170);
    x_SUBSS(&x0_, x4_);
    x_PSHUFD(&x8_, x0_, 0);
    x0_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1533a74; }
    goto L_1533613;
L_1533613:
    x8_ = XLDS(0x1f6f970ull, 16);
    x1_ = x4_;
    x13_ = XLDS(0x1f70130ull, 16);
    x0_ = x6_;
    x15_ = XLDS(0x1f6f560ull, 16);
    x2_ = x5_;
    x14_ = XLDS(0x1f6f810ull, 16);
    x12_ = XLDS(0x1f70110ull, 16);
    x1_.q[0] = x4_.q[1];
    x_ADDSS(&x0_, x1_);
    x2_.q[0] = x5_.q[1];
    x_UNPCKHPS(&x6_, x6_);
    x_ADDPS(&x6_, x4_);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(4)), x0_, 16);
    x0_ = x5_;
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x11_, x6_, 85);
    x4_ = x11_;
    x_PSHUFD(&x1_, x0_, 85);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x1_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_PSHUFD(&x0_, x1_, 0);
    x1_ = x5_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x_UNPCKHPS(&x1_, x5_);
    x_ADDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x5_, 85);
    x1_.q[0] = x1_.q[1];
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_PSHUFD(&x10_, x1_, 0);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_DIVPS(&x4_, x10_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x9_ = x4_;
    x_PAND(&x9_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x3_ = x13_;
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x0_ = x15_;
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x_MULPS(&x3_, x6_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x14_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x0_);
    x4_ = x2_;
    x_MULPS(&x12_, x2_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x3_, x12_);
    x5_ = x4_;
    x_MULPS(&x5_, x6_);
    x0_ = XLDS(0x1f6f4f0ull, 16);
    x_MULPS(&x0_, x4_);
    x_PAND(&x11_, XLDS(0x1f70010ull, 16));
    x12_ = XLDS(0x1f6fb90ull, 16);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_ADDPS(&x3_, x0_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, x6_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_ADDPS(&x3_, x0_);
    x0_ = x12_;
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x5_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_ORPS(&x9_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x0_, x9_);
    x1_ = x8_;
    x_SUBPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_ANDPS(&x0_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x0_, x10_);
    x_PXOR(&x0_, x11_);
    x11_ = XLDS(0x1f6fb00ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_PAND(&x7_, x4_);
    x_PXOR(&x7_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x2_ = x1_;
    x_MULPS(&x2_, x5_);
    x4_ = x2_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x1_, XLDS(0x1f70110ull, 16));
    x3_ = x13_;
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x_MULPS(&x0_, x15_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x14_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x2_);
    x2_ = XLDS((R(4)), 16);
    x_DIVPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x8_);
    x_ANDNPS(&x8_, x6_);
    x_ORPS(&x7_, x8_);
    x8_ = XLDS(0x1f70010ull, 16);
    x_PXOR(&x0_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_PAND(&x7_, x2_);
    x_PXOR(&x7_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x1_, x0_, 1);
    XSTS((R(4)+0x30ull), x1_, 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x_RCPPS(&x1_, x2_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x11_, x0_);
    x_MULPS(&x3_, x11_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x10_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x10_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x3_ = x5_;
    x_MULPS(&x3_, x13_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x14_);
    x1_ = x0_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x3_, x0_);
    x2_ = x1_;
    x_MULPS(&x1_, XLDS(0x1f70110ull, 16));
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x1_);
    x4_ = x2_;
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x3_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x3_, XLDS((R(4)), 16));
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x10_);
    x_ANDNPS(&x10_, x6_);
    x_ORPS(&x7_, x10_);
    x_SUBPS(&x12_, x7_);
    x_ANDPS(&x12_, x0_);
    x_ANDNPS(&x0_, x7_);
    x_ORPS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x3_, x12_);
    x_UNPCKLPS(&x3_, x8_);
    goto L_1533a5e;
L_1533a5e:
    x_UNPCKHPS(&x0_, x0_);
    x_SHUFPS(&x3_, x0_, 204);
    x_PSHUFD(&x0_, x3_, 73);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_1533a74:
    x_MAXPS(&x8_, XLDS(0x1f70220ull, 16));
    x5_ = XLDS(0x1f6f970ull, 16);
    x3_ = x4_;
    x13_ = XLDS(0x1f6fb00ull, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    x_PSHUFD(&x0_, x1_, 170);
    x_MINPS(&x8_, x5_);
    x_UNPCKLPS(&x4_, x4_);
    memcpy(&x4_, &x0_, 4);
    x6_.q[0] = x6_.q[1];
    memcpy(&x3_, &x6_, 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x3_.q[1] = x4_.q[0];
    x4_ = XLDS(0x1f6fb80ull, 16);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 255);
    x2_ = x3_;
    x_MULSS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x2_, 85);
    x_ADDSS(&x1_, x0_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x0_ = XLDS(0x1f6f9e0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)), x7_, 16);
    x_PSHUFD(&x0_, x1_, 78);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, x8_);
    x8_ = x5_;
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x0_, x4_);
    x_PAND(&x9_, x4_);
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x3_ = XLDS(0x1f70130ull, 16);
    x11_ = XLDS(0x1f6f560ull, 16);
    x14_ = XLDS(0x1f70110ull, 16);
    x0_ = x11_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x6_);
    x1_ = x14_;
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f4f0ull, 16);
    x_MULPS(&x1_, x2_);
    x4_ = x2_;
    x_PSHUFD(&x2_, XLDS((R(4)), 16), 0);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x0_, x4_);
    x5_ = x4_;
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, x6_);
    x6_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x5_);
    x_MULPS(&x7_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_ORPS(&x9_, x8_);
    x_PXOR(&x9_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_XORPS(&x7_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x_DIVPS(&x2_, x9_);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_PAND(&x6_, x2_);
    x_PXOR(&x6_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x1_, x0_, 1);
    XSTS((R(4)+0x40ull), x1_, 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x_RCPPS(&x1_, x2_);
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x3_, x13_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x5_, x3_);
    x_ORPS(&x5_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x12_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_MULPS(&x1_, x4_);
    x2_ = x1_;
    x_MULPS(&x2_, x4_);
    x8_ = XLDS(0x1f70130ull, 16);
    x3_ = x2_;
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x_MULPS(&x11_, x0_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x8_, x4_);
    x_MULPS(&x14_, x1_);
    x0_ = x3_;
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_ADDPS(&x8_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x8_, x11_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x8_, x14_);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x8_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x8_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x3_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x5_, x8_);
    x_SUBPS(&x6_, x5_);
    x_ANDPS(&x6_, x12_);
    x_ANDNPS(&x12_, x5_);
    x_ORPS(&x6_, x12_);
    x_SUBPS(&x0_, x6_);
    x_ANDPS(&x0_, x9_);
    x_ANDNPS(&x9_, x6_);
    x_ORPS(&x0_, x9_);
    x_PXOR(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x3_, x7_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1533dc0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1533a5e;
L_1533dc5:
    x_PSHUFD(&x0_, x1_, 170);
    x_ADDSS(&x0_, x4_);
    x_PSHUFD(&x8_, x0_, 0);
    x0_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1534260; }
    goto L_1533dfd;
L_1533dfd:
    x3_ = XLDS(0x1f70010ull, 16);
    x2_ = x5_;
    x8_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x3_, x6_);
    x9_ = XLDS(0x1f6fa80ull, 16);
    x0_ = x3_;
    x_UNPCKHPS(&x0_, x3_);
    x1_ = x5_;
    x_ADDPS(&x0_, x4_);
    x14_ = XLDS(0x1f6f560ull, 16);
    x13_ = XLDS(0x1f6f810ull, 16);
    x12_ = XLDS(0x1f70110ull, 16);
    x15_ = XLDS(0x1f6f4f0ull, 16);
    x_UNPCKHPS(&x2_, x5_);
    x_PSHUFD(&x0_, x0_, 85);
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)), x0_, 16);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x3_, x4_);
    x_PSHUFD(&x0_, x5_, 85);
    x1_.q[0] = x1_.q[1];
    x_SUBSS(&x1_, x5_);
    x_PSHUFD(&x11_, x3_, 0);
    x4_ = x11_;
    x_SUBSS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 0);
    x1_ = XLDS(0x1f6fb00ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x5_;
    x0_.q[0] = x5_.q[1];
    x_ADDPS(&x0_, x5_);
    x_SUBPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_PSHUFD(&x0_, x0_, 85);
    x_SUBSS(&x0_, x5_);
    x_PSHUFD(&x10_, x0_, 0);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_DIVPS(&x4_, x10_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x9_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x3_ = XLDS(0x1f70130ull, 16);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x0_ = x14_;
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x_MULPS(&x3_, x6_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x13_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x0_);
    x4_ = x2_;
    x_MULPS(&x4_, x6_);
    x5_ = x4_;
    x_MULPS(&x5_, x6_);
    x1_ = XLDS(0x1f700e0ull, 16);
    x_PAND(&x11_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x12_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x15_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x3_, x12_);
    x12_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x15_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x15_ = x12_;
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x5_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x9_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x1_ = x8_;
    x_SUBPS(&x15_, x9_);
    x_SUBPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_ANDPS(&x15_, x10_);
    x_ANDNPS(&x10_, x9_);
    x9_ = XLDS(0x1f70010ull, 16);
    x_ORPS(&x15_, x10_);
    x_RSQRTPS(&x0_, x1_);
    x_PXOR(&x15_, x11_);
    x11_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_PAND(&x9_, x4_);
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x2_ = x1_;
    x_MULPS(&x2_, x6_);
    x3_ = x2_;
    x_MULPS(&x3_, x6_);
    x5_ = x3_;
    x_MULPS(&x5_, x6_);
    x4_ = XLDS(0x1f70130ull, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f70110ull, 16);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS((R(4)), 16);
    x_DIVPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x4_, x13_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, x6_);
    x6_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x7_, x4_);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x7_ = XLDS(0x1f70130ull, 16);
    x_ORPS(&x9_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_PXOR(&x9_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_PAND(&x6_, x2_);
    x_PXOR(&x6_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x1_, x2_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x11_, x0_);
    x_MULPS(&x3_, x11_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x5_, x3_);
    x_ORPS(&x5_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x7_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x13_);
    x1_ = x0_;
    x_MULPS(&x14_, x0_);
    x0_ = XLDS(0x1f70110ull, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x14_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x7_, x0_);
    x3_ = x2_;
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x7_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x3_, x4_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_UNPCKHPS(&x15_, x15_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x7_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x3_, XLDS((R(4)), 16));
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x6_, x5_);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x5_);
    x_ORPS(&x6_, x8_);
    x_SUBPS(&x12_, x6_);
    x_ANDPS(&x12_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x12_, x0_);
    x_PXOR(&x3_, x12_);
    x_UNPCKLPS(&x3_, x9_);
    x_SHUFPS(&x3_, x15_, 204);
    x_PSHUFD(&x0_, x3_, 97);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_1534260:
    x_MAXPS(&x8_, XLDS(0x1f70220ull, 16));
    x5_ = XLDS(0x1f6f970ull, 16);
    x3_ = x4_;
    x11_ = XLDS(0x1f6fb00ull, 16);
    x_PSHUFD(&x0_, x1_, 170);
    x_UNPCKHPS(&x3_, x4_);
    memcpy(&x3_, &x6_, 4);
    x_UNPCKLPS(&x4_, x4_);
    memcpy(&x4_, &x0_, 4);
    x_MINPS(&x8_, x5_);
    x3_.q[1] = x4_.q[0];
    x_PSHUFD(&x0_, x3_, 255);
    x1_ = x3_;
    x_MULSS(&x1_, x0_);
    x2_ = x3_;
    x_UNPCKHPS(&x2_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    XSTS((R(4)+0x10ull), x8_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    x_ADDSS(&x1_, x0_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x3_, XLDS(0x1f6f9e0ull, 16));
    x_MULSS(&x7_, x1_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x0_, x3_);
    x3_ = XLDS(0x1f6fb80ull, 16);
    XSTS((R(4)), x7_, 16);
    x7_ = XLDS(0x1f6fb10ull, 16);
    x_PSHUFD(&x1_, x0_, 78);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fa80ull, 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x3_, x8_);
    x8_ = x5_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x2_, x3_);
    x0_ = x3_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x11_;
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x7_, x2_);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x7_, x1_);
    x0_ = x7_;
    x_CMPPS(&x0_, x7_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x7_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x3_ = XLDS(0x1f70130ull, 16);
    x10_ = XLDS(0x1f6f560ull, 16);
    x12_ = XLDS(0x1f70110ull, 16);
    x0_ = x10_;
    x13_ = XLDS(0x1f6f4f0ull, 16);
    x14_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x6_);
    x1_ = x12_;
    x_ADDPS(&x3_, x0_);
    x0_ = x13_;
    x_MULPS(&x1_, x2_);
    x4_ = x2_;
    x2_ = XLDS((R(4)+0x10ull), 16);
    x_PAND(&x2_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_MULPS(&x0_, x4_);
    x5_ = x4_;
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x5_);
    x_MULPS(&x7_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x0_, x7_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x7_);
    x7_ = XLDS(0x1f6fa80ull, 16);
    x_ORPS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x2_);
    x_ADDPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x_PSHUFD(&x2_, XLDS((R(4)), 16), 0);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_DIVPS(&x2_, x8_);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x3_, x0_, 1);
    XSTS((R(4)+0x40ull), x3_, 16);
    x0_ = x2_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_PXOR(&x7_, x0_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x0_ = x2_;
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x11_, x0_);
    x_MULPS(&x3_, x11_);
    x11_ = XLDS((R(4)+0x40ull), 16);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x5_, x3_);
    x_ORPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x11_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x6_ = XLDS(0x1f70130ull, 16);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x6_, XLDS(0x1f6f810ull, 16));
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x1_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_ADDPS(&x6_, x10_);
    x2_ = x1_;
    x_MULPS(&x12_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x6_, x12_);
    x3_ = x2_;
    x_MULPS(&x13_, x2_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x6_, x13_);
    x_MULPS(&x14_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x6_, x14_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x6_, x3_);
    x3_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x7_, x5_);
    x_ANDPS(&x7_, x11_);
    x_ANDNPS(&x11_, x5_);
    x_ORPS(&x7_, x11_);
    x_SUBPS(&x3_, x7_);
    x_ANDPS(&x3_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x3_, x8_);
    x_PXOR(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKHPS(&x0_, x0_);
    x_UNPCKLPS(&x3_, x1_);
    x_SHUFPS(&x3_, x0_, 204);
    x_PSHUFD(&x0_, x3_, 97);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_15345bf:
    x0_ = x6_;
    x1_ = x4_;
    x1_.q[0] = x4_.q[1];
    x_SUBSS(&x0_, x1_);
    x_PSHUFD(&x8_, x0_, 0);
    x0_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1534a5d; }
    goto L_15345fa;
L_15345fa:
    x7_ = XLDS(0x1f6f970ull, 16);
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x6_);
    x1_ = x5_;
    x_ADDPS(&x0_, x4_);
    x8_ = XLDS(0x1f6fa80ull, 16);
    x14_ = XLDS(0x1f6fb00ull, 16);
    x3_ = x5_;
    x11_ = XLDS(0x1f6f810ull, 16);
    x12_ = XLDS(0x1f6f560ull, 16);
    x15_ = XLDS(0x1f70110ull, 16);
    x13_ = XLDS(0x1f6f4f0ull, 16);
    x_PSHUFD(&x0_, x0_, 85);
    XSTS((R(4)), x0_, 16);
    x3_.q[0] = x5_.q[1];
    x_PSHUFD(&x0_, x5_, 255);
    x_ADDSS(&x1_, x0_);
    x_PSHUFD(&x2_, x5_, 85);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x1_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    x_ADDSS(&x0_, x4_);
    x_PSHUFD(&x9_, x0_, 0);
    x0_ = x5_;
    x_ADDPS(&x0_, x3_);
    x4_ = x9_;
    x_PSHUFD(&x1_, x0_, 85);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x1_, x3_);
    x_PSHUFD(&x10_, x1_, 0);
    x1_ = x14_;
    x_DIVPS(&x4_, x10_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x7_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x4_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_PXOR(&x8_, x0_);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x6_, x2_);
    x_ORPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x2_ = x5_;
    x_MULPS(&x2_, XLDS(0x1f70130ull, 16));
    x4_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x11_);
    x3_ = x0_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x2_, x0_);
    x1_ = x3_;
    x_MULPS(&x3_, x15_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x13_, x1_);
    x1_ = XLDS(0x1f700e0ull, 16);
    x_ADDPS(&x2_, x13_);
    x13_ = XLDS(0x1f6fb90ull, 16);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x9_);
    x_MULPS(&x1_, x4_);
    x9_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x5_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_SUBPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x6_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x8_, x6_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x8_, x7_);
    x_SUBPS(&x13_, x8_);
    x_ANDPS(&x13_, x10_);
    x_ANDNPS(&x10_, x8_);
    x8_ = XLDS(0x1f6fa80ull, 16);
    x_ORPS(&x13_, x10_);
    x_PXOR(&x13_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x9_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    x0_ = x9_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x9_);
    x4_ = XLDS(0x1f70130ull, 16);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x_MULPS(&x4_, x6_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, x11_);
    x2_ = x1_;
    x_MULPS(&x2_, x6_);
    x3_ = x2_;
    x_MULPS(&x3_, x6_);
    x5_ = x3_;
    x_MULPS(&x5_, x6_);
    x10_ = XLDS(0x1f6f4f0ull, 16);
    x0_ = x12_;
    x_MULPS(&x0_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x2_);
    x2_ = XLDS((R(4)), 16);
    x_DIVPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, x6_);
    x6_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x7_, x4_);
    x_SUBPS(&x8_, x7_);
    x_ANDPS(&x8_, x9_);
    x_ANDNPS(&x9_, x7_);
    x7_ = XLDS(0x1f70130ull, 16);
    x_ORPS(&x8_, x9_);
    x9_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_XORPS(&x6_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x1_, x2_);
    x0_ = x2_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x9_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x0_ = x2_;
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x14_, x0_);
    x_MULPS(&x3_, x14_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x5_, x1_);
    x_ORPS(&x5_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x8_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x7_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x11_);
    x1_ = x0_;
    x_MULPS(&x12_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x12_);
    x2_ = x1_;
    x_MULPS(&x15_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x7_, x15_);
    x3_ = x2_;
    x_MULPS(&x10_, x2_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x7_, x10_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x1_ = XLDS((R(4)), 16);
    x_PAND(&x1_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x3_, x4_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_UNPCKHPS(&x13_, x13_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x7_, x3_);
    x3_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x9_, x5_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x5_);
    x_ORPS(&x9_, x8_);
    x_SUBPS(&x3_, x9_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x9_);
    x_ORPS(&x3_, x0_);
    x_PXOR(&x3_, x1_);
    x_UNPCKLPS(&x3_, x6_);
    x_SHUFPS(&x3_, x13_, 204);
    x_PSHUFD(&x0_, x3_, 146);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_1534a5d:
    x_MAXPS(&x8_, XLDS(0x1f70220ull, 16));
    x5_ = XLDS(0x1f6f970ull, 16);
    x3_ = x4_;
    x12_ = XLDS(0x1f6fb00ull, 16);
    x9_ = x5_;
    x_UNPCKHPS(&x3_, x4_);
    memcpy(&x3_, &x6_, 4);
    x_UNPCKLPS(&x4_, x4_);
    x_MINPS(&x8_, x5_);
    x_PSHUFD(&x0_, x6_, 85);
    memcpy(&x4_, &x0_, 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x3_.q[1] = x4_.q[0];
    x4_ = XLDS(0x1f6fb80ull, 16);
    x1_ = x3_;
    x_PSHUFD(&x0_, x3_, 255);
    x2_ = x3_;
    x_MULSS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    x_PSHUFD(&x0_, x2_, 85);
    x_ADDSS(&x1_, x0_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x3_, XLDS(0x1f6f9e0ull, 16));
    x_MULSS(&x7_, x1_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)), x7_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, x8_);
    x8_ = XLDS(0x1f6fa80ull, 16);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x9_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x4_);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_PXOR(&x8_, x0_);
    x_RCPPS(&x3_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x7_, x3_);
    x_ORPS(&x7_, x0_);
    x0_ = x9_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x9_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x11_ = XLDS(0x1f6f560ull, 16);
    x3_ = x6_;
    x_MULPS(&x3_, XLDS(0x1f70130ull, 16));
    x2_ = x6_;
    x13_ = XLDS(0x1f70110ull, 16);
    x4_ = x6_;
    x14_ = XLDS(0x1f6f4f0ull, 16);
    x5_ = x6_;
    x15_ = XLDS(0x1f700e0ull, 16);
    x0_ = x11_;
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x1_ = x13_;
    x_ADDPS(&x3_, x0_);
    x0_ = x14_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x3_, x1_);
    x1_ = x15_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x6_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x6_);
    x6_ = XLDS(0x1f70010ull, 16);
    x_MULPS(&x7_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x8_, x7_);
    x_ANDPS(&x8_, x9_);
    x_ANDNPS(&x9_, x7_);
    x_ORPS(&x8_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x_PXOR(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_XORPS(&x6_, x8_);
    x8_ = XLDS(0x1f6fa80ull, 16);
    x_DIVPS(&x2_, x9_);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x3_, x0_, 1);
    XSTS((R(4)+0x40ull), x3_, 16);
    x0_ = x2_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_PXOR(&x8_, x0_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x3_, x12_);
    x12_ = XLDS((R(4)+0x40ull), 16);
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x5_, x3_);
    x_ORPS(&x5_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x12_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x7_ = XLDS(0x1f70130ull, 16);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x7_, XLDS(0x1f6f810ull, 16));
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x1_, x4_);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_ADDPS(&x7_, x11_);
    x2_ = x1_;
    x_MULPS(&x13_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x7_, x13_);
    x3_ = x2_;
    x_MULPS(&x14_, x2_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x7_, x14_);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x7_, x15_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x7_, x3_);
    x3_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x8_, x5_);
    x_ANDPS(&x8_, x12_);
    x_ANDNPS(&x12_, x5_);
    x_ORPS(&x8_, x12_);
    x_SUBPS(&x3_, x8_);
    x_ANDPS(&x3_, x9_);
    x_ANDNPS(&x9_, x8_);
    x_ORPS(&x3_, x9_);
    x_PXOR(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKHPS(&x0_, x0_);
    x_UNPCKLPS(&x3_, x6_);
    x_SHUFPS(&x3_, x0_, 204);
    x_PSHUFD(&x0_, x3_, 146);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_1534dbd:
    x0_ = x6_;
    x1_ = x4_;
    x1_.q[0] = x4_.q[1];
    x_ADDSS(&x0_, x1_);
    x_PSHUFD(&x8_, x0_, 0);
    x0_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1535248; }
    goto L_1534df8;
L_1534df8:
    x2_ = XLDS(0x1f70010ull, 16);
    x3_ = x5_;
    x7_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x6_);
    x13_ = XLDS(0x1f6fb00ull, 16);
    x1_ = x5_;
    x11_ = XLDS(0x1f6f810ull, 16);
    x12_ = XLDS(0x1f6f560ull, 16);
    x14_ = XLDS(0x1f70110ull, 16);
    x15_ = XLDS(0x1f70010ull, 16);
    x_PSHUFD(&x0_, x2_, 85);
    x8_ = x15_;
    x_ADDSS(&x0_, x4_);
    x3_.q[0] = x5_.q[1];
    x_ADDPS(&x1_, x3_);
    x_UNPCKHPS(&x2_, x2_);
    x_ADDPS(&x2_, x4_);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(4)), x0_, 16);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x5_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x10_, x2_, 85);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x4_ = x10_;
    x_PSHUFD(&x0_, x1_, 85);
    x_SUBSS(&x0_, x5_);
    x_PSHUFD(&x1_, x5_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 255);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_SUBSS(&x5_, x1_);
    x1_ = x13_;
    x_SUBSS(&x5_, x3_);
    x_PSHUFD(&x9_, x5_, 0);
    x_DIVPS(&x4_, x9_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_PAND(&x8_, x4_);
    x_PXOR(&x8_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x7_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x6_, x2_);
    x_ORPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x1_ = x5_;
    x_MULPS(&x1_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x1_, x11_);
    x2_ = x0_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x1_, x0_);
    x3_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x1_, x2_);
    x4_ = x3_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x3_, XLDS(0x1f6f4f0ull, 16));
    x0_ = x4_;
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_PAND(&x15_, x10_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x4_, x5_);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_ADDPS(&x1_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x6_, x1_);
    x_SUBPS(&x8_, x6_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x8_, x7_);
    x_SUBPS(&x0_, x8_);
    x_ANDPS(&x0_, x9_);
    x_ANDNPS(&x9_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_ORPS(&x0_, x9_);
    x9_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x15_, x0_);
    x1_ = x8_;
    x_SUBPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x9_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x7_, x3_);
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x2_ = x6_;
    x_MULPS(&x1_, x6_);
    x3_ = x6_;
    x5_ = x6_;
    x4_ = x6_;
    x_MULPS(&x5_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x5_, x11_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x4_, x3_);
    x10_ = XLDS(0x1f6f4f0ull, 16);
    x0_ = x12_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, x2_);
    x2_ = XLDS((R(4)), 16);
    x_DIVPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x6_, x4_);
    x0_ = x10_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x5_, x1_);
    x1_ = XLDS(0x1f700e0ull, 16);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x5_, x6_);
    x6_ = XLDS(0x1f70130ull, 16);
    x_MULPS(&x7_, x5_);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x7_ = XLDS(0x1f6f970ull, 16);
    x_ORPS(&x9_, x8_);
    x8_ = XLDS(0x1f6fa80ull, 16);
    x_PXOR(&x9_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x7_, x0_, 1);
    x_RCPPS(&x1_, x2_);
    x0_ = x2_;
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x3_, x13_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x5_, x3_);
    x_ORPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x6_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x6_, x11_);
    x1_ = x0_;
    x_MULPS(&x12_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x6_, x12_);
    x2_ = x1_;
    x_MULPS(&x14_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x6_, x14_);
    x3_ = x2_;
    x_MULPS(&x10_, x2_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x6_, x10_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x6_, x3_);
    x3_ = XLDS(0x1f6fb90ull, 16);
    x2_ = XLDS((R(4)), 16);
    x_PAND(&x2_, XLDS(0x1f70010ull, 16));
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x6_);
    x_UNPCKHPS(&x15_, x15_);
    x_SUBPS(&x8_, x5_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x5_);
    x_ORPS(&x8_, x7_);
    x_SUBPS(&x3_, x8_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x8_);
    x_ORPS(&x3_, x0_);
    x_PXOR(&x3_, x2_);
    x_UNPCKLPS(&x3_, x9_);
    x_SHUFPS(&x3_, x15_, 204);
    x_PSHUFD(&x0_, x3_, 24);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_1535248:
    x_MAXPS(&x8_, XLDS(0x1f70220ull, 16));
    x5_ = XLDS(0x1f6f970ull, 16);
    x3_ = x4_;
    x13_ = XLDS(0x1f6fb00ull, 16);
    x_UNPCKHPS(&x3_, x4_);
    memcpy(&x3_, &x6_, 4);
    x6_.q[0] = x6_.q[1];
    memcpy(&x4_, &x6_, 4);
    x3_.q[1] = x4_.q[0];
    x4_ = XLDS(0x1f6fb80ull, 16);
    x1_ = x3_;
    x_MINPS(&x8_, x5_);
    x_PSHUFD(&x0_, x3_, 255);
    x2_ = x3_;
    x_MULSS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    XSTS((R(4)+0x10ull), x8_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    x_ADDSS(&x1_, x0_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x0_ = XLDS(0x1f6f9e0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 16);
    x_PSHUFD(&x0_, x1_, 78);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, x8_);
    x8_ = x5_;
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x0_, x4_);
    x_PAND(&x7_, x4_);
    x_PXOR(&x7_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x6_, x2_);
    x_ORPS(&x6_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x15_ = XLDS(0x1f700e0ull, 16);
    x2_ = x0_;
    x_MULPS(&x0_, XLDS(0x1f6f560ull, 16));
    x1_ = x5_;
    x_MULPS(&x1_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x1_, XLDS(0x1f6f810ull, 16));
    x3_ = x2_;
    x_MULPS(&x2_, XLDS(0x1f70110ull, 16));
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x1_, x0_);
    x4_ = x3_;
    x_MULPS(&x3_, XLDS(0x1f6f4f0ull, 16));
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x2_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x1_, x3_);
    x0_ = x4_;
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x0_, x15_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x8_);
    x_ANDNPS(&x8_, x6_);
    x_ORPS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x_PXOR(&x0_, x7_);
    x7_ = XLDS(0x1f6fa80ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_DIVPS(&x2_, x8_);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x2_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_PXOR(&x7_, x0_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x3_, x13_);
    x13_ = XLDS((R(4)+0x40ull), 16);
    { XMM t_ = x13_; x_PSRAD(&t_, immx(31)); x13_ = t_; }
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x13_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x13_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x4_ = x5_;
    x_MULPS(&x4_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1f6f810ull, 16));
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x2_ = x1_;
    x_MULPS(&x2_, x5_);
    x3_ = x2_;
    x_MULPS(&x3_, x5_);
    x_MULPS(&x0_, XLDS(0x1f6f560ull, 16));
    x_MULPS(&x1_, XLDS(0x1f70110ull, 16));
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x15_, x3_);
    x_PSHUFD(&x0_, XLDS((R(4)), 16), 0);
    x_MULPS(&x5_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x4_, x1_);
    x_PAND(&x3_, x0_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x4_, x15_);
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x13_);
    x_ANDNPS(&x13_, x6_);
    x_ORPS(&x7_, x13_);
    x_SUBPS(&x0_, x7_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x7_);
    x_ORPS(&x0_, x8_);
    x_PXOR(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x_UNPCKHPS(&x0_, x0_);
    x_SHUFPS(&x3_, x0_, 204);
    x_PSHUFD(&x0_, x3_, 24);
    XST((R(9)), x0_, 16);
    goto L_1535a1a;
L_1535588:
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x6_);
    x_SUBPS(&x0_, x4_);
    x_PSHUFD(&x8_, x0_, 85);
    x0_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1535a5e; }
    goto L_15355bf;
L_15355bf:
    x8_ = XLDS(0x1f6f970ull, 16);
    x2_ = x5_;
    x12_ = XLDS(0x1f70130ull, 16);
    x14_ = XLDS(0x1f6f560ull, 16);
    x13_ = XLDS(0x1f6f810ull, 16);
    x9_ = XLDS(0x1f70010ull, 16);
    x15_ = XLDS(0x1f70110ull, 16);
    x11_ = XLDS(0x1f6f4f0ull, 16);
    x_PSHUFD(&x0_, x1_, 170);
    x1_ = x5_;
    x_ADDSS(&x0_, x4_);
    x_UNPCKHPS(&x1_, x5_);
    x_ADDPS(&x1_, x5_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x6_, x4_);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_UNPCKHPS(&x1_, x1_);
    x_SUBPS(&x1_, x5_);
    x_PSHUFD(&x4_, x6_, 0);
    XSTS((R(4)+0x20ull), x4_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    x_SUBSS(&x0_, x5_);
    x_PSHUFD(&x1_, x5_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(4)), x0_, 16);
    x_PSHUFD(&x0_, x5_, 255);
    x_ADDSS(&x2_, x0_);
    x5_.q[0] = x5_.q[1];
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBSS(&x2_, x5_);
    x_PSHUFD(&x10_, x2_, 0);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_DIVPS(&x4_, x10_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    x_PAND(&x9_, x4_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_PXOR(&x9_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x0_ = x4_;
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x3_ = x12_;
    x_ORPS(&x7_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x8_);
    x_ORPS(&x7_, x0_);
    x0_ = x14_;
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x_MULPS(&x3_, x6_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x13_);
    x2_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x6_);
    x1_ = x15_;
    x_ADDPS(&x3_, x0_);
    x4_ = x2_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x3_, x1_);
    x5_ = x4_;
    x_MULPS(&x5_, x6_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_PAND(&x1_, XLDS(0x1f70010ull, 16));
    x2_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x11_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x11_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x11_ = XLDS(0x1f6fb90ull, 16);
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_ADDPS(&x3_, x5_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x9_, x7_);
    x_ANDPS(&x9_, x8_);
    x_ANDNPS(&x8_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_ORPS(&x9_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x0_, x9_);
    x_ANDPS(&x0_, x10_);
    x_ANDNPS(&x10_, x9_);
    x9_ = XLDS(0x1f6fb00ull, 16);
    x_ORPS(&x0_, x10_);
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x1_ = x8_;
    x_SUBPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_MULPS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x0_, x4_);
    x_PAND(&x7_, x4_);
    x_PXOR(&x7_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x8_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x6_, x2_);
    x_ORPS(&x6_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x2_ = x1_;
    x_MULPS(&x2_, x5_);
    x4_ = x2_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x3_ = x5_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x3_, x13_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6fa80ull, 16);
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_DIVPS(&x2_, XLDS((R(4)), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x8_);
    x_ANDNPS(&x8_, x6_);
    x_ORPS(&x7_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_PXOR(&x0_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x7_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, x2_);
    { XMM t_ = x8_; x_PSRAD(&t_, immx(31)); x8_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x3_, x9_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x8_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x8_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x4_ = x5_;
    x_MULPS(&x4_, x12_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x13_);
    x1_ = x0_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x2_ = x1_;
    x_MULPS(&x1_, x15_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x4_, x1_);
    x3_ = x2_;
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x5_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x3_, XLDS((R(4)+0x30ull), 16));
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x0_, x6_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x6_);
    x_ORPS(&x0_, x8_);
    x_SUBPS(&x11_, x0_);
    x_ANDPS(&x11_, x1_);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ORPS(&x11_, x1_);
    x_PXOR(&x3_, x11_);
    x_UNPCKLPS(&x3_, x7_);
    goto L_1535a0f;
L_1535a0f:
    x_UNPCKHPS(&x0_, x0_);
    x_SHUFPS(&x3_, x0_, 204);
    goto L_1535a16;
L_1535a16:
    XST((R(9)), x3_, 16);
    goto L_1535a1a;
L_1535a1a:
    x13_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0xf8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(9);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1535a5e:
    x_MAXPS(&x8_, XLDS(0x1f70220ull, 16));
    x5_ = XLDS(0x1f6f970ull, 16);
    x3_ = x4_;
    x15_ = XLDS(0x1f6fb00ull, 16);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x9_ = x5_;
    memcpy(&x3_, &x0_, 4);
    x_UNPCKHPS(&x4_, x4_);
    memcpy(&x4_, &x6_, 4);
    x3_.q[1] = x4_.q[0];
    x4_ = XLDS(0x1f6fb80ull, 16);
    x1_ = x3_;
    x_MINPS(&x8_, x5_);
    x_PSHUFD(&x0_, x3_, 255);
    x2_ = x3_;
    x_MULSS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, x3_);
    XSTS((R(4)+0x10ull), x8_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    x_ADDSS(&x1_, x0_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x0_ = XLDS(0x1f6f9e0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)), x7_, 16);
    x_PSHUFD(&x0_, x1_, 78);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x4_, x1_);
    x1_ = x15_;
    x_MULPS(&x4_, x0_);
    x_MULPS(&x4_, x8_);
    x8_ = XLDS(0x1f70010ull, 16);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    x_PAND(&x8_, x4_);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_PXOR(&x8_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x9_, x0_, 1);
    x0_ = x4_;
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x0_);
    x0_ = x9_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x9_);
    x_ORPS(&x7_, x0_);
    x6_ = x7_;
    x_MULPS(&x6_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x3_ = XLDS(0x1f70130ull, 16);
    x2_ = x1_;
    x0_ = XLDS(0x1f6f560ull, 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f70110ull, 16);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x1_, x2_);
    x4_ = x2_;
    x_PSHUFD(&x2_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x4_, x6_);
    x0_ = XLDS(0x1f6f4f0ull, 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x5_ = x4_;
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x5_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x5_);
    x_MULPS(&x7_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x8_, x7_);
    x_ANDPS(&x8_, x9_);
    x_ANDNPS(&x9_, x7_);
    x7_ = XLDS(0x1f70010ull, 16);
    x_ORPS(&x8_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x0_, x8_);
    x_ADDPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x8_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x8_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x_DIVPS(&x2_, x9_);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_PAND(&x7_, x2_);
    x_PXOR(&x7_, XLDS(0x1f6fa80ull, 16));
    x_CMPPS(&x1_, x0_, 1);
    XSTS((R(4)+0x40ull), x1_, 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x_RCPPS(&x1_, x2_);
    { XMM t_ = x14_; x_PSRAD(&t_, immx(31)); x14_ = t_; }
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x15_, x0_);
    x_MULPS(&x3_, x15_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x14_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x2_ = x1_;
    x_MULPS(&x2_, x5_);
    x4_ = x2_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x3_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, XLDS(0x1f6f560ull, 16));
    x_MULPS(&x1_, XLDS(0x1f70110ull, 16));
    x_ADDPS(&x3_, XLDS(0x1f6f810ull, 16));
    x_MULPS(&x2_, XLDS(0x1f6f4f0ull, 16));
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)), 16), 0);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x6_, x3_);
    x3_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x3_, x0_);
    x0_ = XLDS(0x1f6fb90ull, 16);
    x_SUBPS(&x7_, x6_);
    x_ANDPS(&x7_, x14_);
    x_ANDNPS(&x14_, x6_);
    x_ORPS(&x7_, x14_);
    x_SUBPS(&x0_, x7_);
    x_ANDPS(&x0_, x9_);
    x_ANDNPS(&x9_, x7_);
    x_ORPS(&x0_, x9_);
    x_PXOR(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x3_, x8_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1535d97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1535a0f;
}

void F_1535de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1535de0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x4a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x20ull), 16);
    R(10) = R(1);
    x4_ = XLD((R(2)), 16);
    R(9) = (uint32_t)(0x5ull);
    x_UNPCKHPS(&x4_, XLD((R(2)+0x10ull), 16));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(2)+0x20ull), 16);
    x2_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x2_, XLD((R(2)+0x10ull), 16));
    x_UNPCKHPS(&x0_, x0_);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x0_, XLD((R(2)+0x10ull), 16));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6fbc0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6f840ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLDS(0x1f6e8c0ull, 16);
    x_UNPCKLPS(&x3_, x3_);
    x3_.q[0] = x0_.q[1];
    x0_ = XLD((R(2)+0x20ull), 16);
    x_UNPCKLPS(&x0_, x0_);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PSHUFD(&x1_, x0_, 170);
    x_PSHUFD(&x14_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x14_, x3_);
    x_ADDPS(&x14_, x1_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PSHUFD(&x1_, x0_, 170);
    x_PSHUFD(&x11_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x11_, x3_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(2)), 16);
    x_PSHUFD(&x10_, x0_, 170);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x10_, x4_);
    x_MULPS(&x1_, x3_);
    x3_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLDS(0x1f6fa00ull, 16));
    XSTS((R(4)), x0_, 16);
    goto L_1535f10;
L_1535f10:
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x2_ = x11_;
    x5_ = XLDS(0x1f6fb80ull, 16);
    memcpy(&x2_, &x10_, 4);
    x8_ = XLDS(0x1f6e8b0ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x7_ = XLDS(0x1f6e890ull, 16);
    x6_ = XLDS(0x1f6e990ull, 16);
    x_PSHUFD(&x0_, x10_, 85);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 85);
    x1_ = x2_;
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 170);
    x2_ = x1_;
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = x1_;
    x_UNPCKHPS(&x0_, x3_);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x2_, x0_, 204);
    x0_ = x12_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x3_);
    x_MULPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x3_ = x1_;
    x_ANDNPS(&x1_, XLDS(0x1f6f7c0ull, 16));
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f920ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x9_, x1_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x9_);
    x_MULPS(&x5_, x3_);
    x3_ = x13_;
    x3_.q[1] = x13_.q[0];
    x_PSHUFD(&x0_, x5_, 245);
    x2_ = x5_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x13_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x5_, 113);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x12_, x13_, 210);
    x13_ = XLDS(0x1f6fa00ull, 16);
    x0_ = x13_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x12_, x0_);
    x9_ = x6_;
    x_PSHUFD(&x4_, x5_, 142);
    x6_ = XLDS(0x1f6e9a0ull, 16);
    x1_ = x7_;
    x_PSHUFD(&x3_, x5_, 219);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x0_);
    x8_ = x15_;
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x9_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x1_, x2_);
    x_MULPS(&x8_, x3_);
    x_PSHUFD(&x0_, x5_, 85);
    x7_ = x9_;
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x8_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x3_);
    x3_ = x9_;
    x_MULPS(&x6_, x4_);
    x_UNPCKHPS(&x3_, x8_);
    x_UNPCKLPS(&x7_, x8_);
    x_PSHUFD(&x5_, x14_, 0);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x4_, x11_, 0);
    x_ADDPS(&x6_, XLDS(0x1f6e800ull, 16));
    x1_ = x6_;
    x0_ = x6_;
    x_UNPCKLPS(&x1_, x6_);
    x_UNPCKHPS(&x0_, x6_);
    x2_ = x1_;
    x3_.q[1] = x0_.q[0];
    x2_.q[0] = x7_.q[1];
    x7_.q[1] = x1_.q[0];
    x_MULPS(&x5_, x7_);
    x_MULPS(&x4_, x7_);
    x_PSHUFD(&x1_, x14_, 170);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, x11_, 170);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x6_, 85);
    x_PSHUFD(&x1_, x10_, 170);
    x_MULPS(&x3_, x1_);
    x1_ = x5_;
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_ADDPS(&x7_, x2_);
    x_PSHUFD(&x2_, x6_, 170);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x6_, x6_, 0);
    x_PSHUFD(&x2_, x8_, 170);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x6_, x3_);
    x3_ = x4_;
    x_MULPS(&x3_, x0_);
    x1_ = x5_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x10_, x8_, 0);
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x10_, x7_);
    x_PSHUFD(&x11_, x9_, 0);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x11_, x7_);
    x_ADDPS(&x10_, x3_);
    x3_ = x6_;
    x_UNPCKHPS(&x3_, x6_);
    x_ADDPS(&x11_, x5_);
    x5_ = XLDS(0x1f6fb80ull, 16);
    x_PSHUFD(&x0_, x10_, 85);
    memcpy(&x3_, &x0_, 4);
    x0_ = x10_;
    x0_.q[0] = x10_.q[1];
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x3_, 85);
    x1_ = x3_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULSS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 170);
    x3_ = x1_;
    x_PSHUFD(&x2_, x0_, 0);
    x0_ = x1_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x3_, x1_);
    x_SHUFPS(&x3_, x0_, 204);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS(0x1f6fbc0ull, 16));
    x_MULPS(&x2_, x2_);
    x_MULPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, XLDS(0x1f6f7c0ull, 16));
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f850ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x5_, x0_);
    x_MULPS(&x5_, x3_);
    x3_ = x12_;
    x3_.q[1] = x12_.q[0];
    x_PSHUFD(&x0_, x5_, 245);
    x2_ = x5_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x12_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PAND(&x13_, XLDS(0x1f70010ull, 16));
    x8_ = x15_;
    x9_ = XLDS(0x1f6e410ull, 16);
    x7_ = XLDS(0x1f6e9a0ull, 16);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x4_, x5_, 142);
    x_PSHUFD(&x1_, x5_, 170);
    x_MULPS(&x1_, XLDS(0x1f6e890ull, 16));
    x_SUBPS(&x12_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x5_, 113);
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x5_, 219);
    x_SUBPS(&x12_, x0_);
    x_PSHUFD(&x0_, x12_, 210);
    x_PXOR(&x13_, x0_);
    x_PSHUFD(&x12_, x11_, 0);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x0_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_ADDPS(&x9_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x8_, x3_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x8_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x3_);
    x3_ = x9_;
    x_MULPS(&x7_, x4_);
    x4_ = x9_;
    x_UNPCKLPS(&x3_, x8_);
    x_UNPCKHPS(&x4_, x8_);
    x_PSHUFD(&x5_, x10_, 0);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x7_, XLDS(0x1f6e800ull, 16));
    x1_ = x7_;
    x0_ = x7_;
    x_UNPCKLPS(&x1_, x7_);
    x2_ = x1_;
    x_UNPCKHPS(&x0_, x7_);
    x4_.q[1] = x0_.q[0];
    x2_.q[0] = x3_.q[1];
    x3_.q[1] = x1_.q[0];
    x_PSHUFD(&x1_, x6_, 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x6_, x6_, 0);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x3_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x12_, x3_);
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_ADDPS(&x12_, x1_);
    x_PSHUFD(&x1_, x7_, 170);
    x_MULPS(&x1_, x6_);
    x2_ = x5_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULPS(&x2_, x0_);
    x10_ = x12_;
    x11_ = x12_;
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x0_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_ADDPS(&x10_, x2_);
    x2_ = x6_;
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x11_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x12_, x0_);
    x0_ = x10_;
    x0_.q[0] = x10_.q[1];
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x12_, x5_);
    x5_ = XLDS(0x1f6fb80ull, 16);
    x4_ = x12_;
    x_UNPCKLPS(&x4_, x12_);
    memcpy(&x4_, &x0_, 4);
    x4_.q[1] = x10_.q[0];
    x_PSHUFD(&x0_, x4_, 85);
    x2_ = x4_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x2_);
    x_PSHUFD(&x3_, x1_, 0);
    x_PSHUFD(&x1_, x4_, 170);
    x2_ = x1_;
    x0_ = x1_;
    x_UNPCKHPS(&x0_, x3_);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x2_, x0_, 204);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS(0x1f6fbc0ull, 16));
    x_MULPS(&x3_, x3_);
    x_MULPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x3_ = x1_;
    x_ANDNPS(&x1_, XLDS(0x1f6f7c0ull, 16));
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f860ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x1_);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x1_ = x13_;
    x7_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x5_, x3_);
    x3_ = x13_;
    x3_.q[1] = x13_.q[0];
    x_PSHUFD(&x6_, x10_, 0);
    x_PSHUFD(&x0_, x5_, 245);
    x2_ = x5_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x13_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x4_, x5_, 142);
    x_PSHUFD(&x9_, x5_, 85);
    x_MULPS(&x9_, XLDS(0x1f6e990ull, 16));
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x5_, 113);
    x_PSHUFD(&x1_, x5_, 0);
    x_MULPS(&x1_, XLDS(0x1f6e8b0ull, 16));
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x9_, x2_);
    x_PSHUFD(&x0_, x3_, 99);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x3_, x5_, 219);
    x_PSHUFD(&x2_, x5_, 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    x_PSHUFD(&x0_, x13_, 210);
    x13_ = XLDS((R(4)), 16);
    x_PXOR(&x13_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x0_, XLDS(0x1f6e890ull, 16));
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x9_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x0_, x3_);
    x3_ = x9_;
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_ADDPS(&x8_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x5_, x11_, 0);
    x_UNPCKLPS(&x3_, x8_);
    x_MULPS(&x1_, x4_);
    x4_ = x9_;
    x_UNPCKHPS(&x4_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = x7_;
    x0_ = x7_;
    x_UNPCKLPS(&x1_, x7_);
    x2_ = x1_;
    x_UNPCKHPS(&x0_, x7_);
    x4_.q[1] = x0_.q[0];
    x2_.q[0] = x3_.q[1];
    x3_.q[1] = x1_.q[0];
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x10_, x12_, 0);
    x12_ = XLDS(0x1f6fbc0ull, 16);
    x_MULPS(&x10_, x3_);
    x3_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x14_, x7_, 0);
    x_PSHUFD(&x2_, x8_, 170);
    x_ADDPS(&x10_, x1_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x7_, 170);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x14_, x10_);
    x11_ = x10_;
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_ADDPS(&x14_, x1_);
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ADDPS(&x11_, x2_);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x10_, x5_);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15367b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1535f10; }
    goto L_15367bf;
L_15367bf:
    x1_ = XLDS(0x1f6e890ull, 16);
    x14_ = XLD((R(2)), 16);
    x_PSHUFD(&x2_, x13_, 113);
    x_PSHUFD(&x3_, x13_, 219);
    x_PSHUFD(&x0_, x13_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x4_, x13_, 142);
    x_PSHUFD(&x0_, x13_, 0);
    x_MULPS(&x0_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x5_, x13_, 170);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x5_, x15_);
    x_PSHUFD(&x6_, x13_, 85);
    x_MULPS(&x6_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x5_, x3_);
    XSTS((R(4)), x13_, 16);
    x_MULPS(&x6_, x2_);
    x2_ = XLD((R(2)+0x10ull), 16);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x0_, x13_, 85);
    x_MULPS(&x0_, XLDS(0x1f6e980ull, 16));
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x5_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, XLDS(0x1f6e410ull, 16));
    x_PSHUFD(&x8_, x5_, 0);
    x_MULPS(&x8_, XLD((R(2)), 16));
    x_PSHUFD(&x3_, x13_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x3_, x4_);
    x4_ = XLDS(0x1f70450ull, 16);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, XLDS(0x1f6e800ull, 16));
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_MULPS(&x14_, x0_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(2)+0x20ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x6_, 170);
    x_MULPS(&x1_, XLD((R(2)+0x20ull), 16));
    x_ADDPS(&x14_, x2_);
    x_PSHUFD(&x2_, x5_, 170);
    x_MULPS(&x2_, XLD((R(2)+0x20ull), 16));
    x_PSHUFD(&x5_, x6_, 0);
    x_MULPS(&x5_, XLD((R(2)), 16));
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_ADDPS(&x8_, x2_);
    x2_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x3_ = x0_;
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 0);
    x_ANDPS(&x2_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    x2_ = x4_;
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_ANDPS(&x1_, x4_);
    x_PSHUFD(&x15_, x0_, 78);
    x_ADDPS(&x15_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x13_, x0_, 78);
    x12_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x13_, x0_);
    x2_ = x4_;
    x_PSHUFD(&x1_, x3_, 0);
    x3_ = XLDS(0x1f6f770ull, 16);
    x_ANDPS(&x1_, x4_);
    x0_ = x14_;
    x_XORPS(&x9_, x9_);
    x_MULPS(&x0_, x14_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x1_ = x12_;
    x_XORPS(&x1_, x5_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x10_, x0_, 78);
    x_ADDPS(&x10_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x13_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x9_, x0_);
    x0_ = x9_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x7_ = x0_;
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x7_, x5_);
    x5_ = XLDS((R(4)), 16);
    x_ORPS(&x7_, x0_);
    x_PSHUFD(&x2_, x5_, 175);
    x4_ = x5_;
    x0_ = x9_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x11_ = x0_;
    x4_.q[1] = x5_.q[0];
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x11_, x8_);
    x_ORPS(&x11_, x0_);
    x1_ = x5_;
    x0_ = x9_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, XLDS(0x1f6f840ull, 16));
    x_ORPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = x9_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_MULPS(&x2_, x3_);
    x6_ = x1_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_ANDNPS(&x6_, x15_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x4_, x12_);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x13_;
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x6_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, x10_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x8_ = XLDS(0x1f6f750ull, 16);
    x3_ = x4_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_XORPS(&x5_, x5_);
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x5_, x0_);
    x3_.q[1] = x4_.q[0];
    x_PSHUFD(&x2_, x4_, 175);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDPS(&x0_, x14_);
    x_ANDNPS(&x1_, x7_);
    x_ORPS(&x1_, x0_);
    x0_ = x12_;
    x_XORPS(&x0_, x7_);
    XSTS((R(4)), x1_, 16);
    x1_ = x5_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x7_ = x1_;
    x_ANDNPS(&x1_, x14_);
    x_ANDPS(&x7_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ORPS(&x7_, x1_);
    x1_ = XLDS(0x1f6f760ull, 16);
    x_ANDPS(&x1_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x_ANDNPS(&x0_, XLDS(0x1f6f840ull, 16));
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, x1_, 210);
    x_PSHUFD(&x0_, x0_, 30);
    x_MULPS(&x1_, x4_);
    x4_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x4_, x12_);
    x_XORPS(&x12_, x11_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x1_ = x5_;
    x_PXOR(&x4_, x0_);
    x_ANDNPS(&x1_, x10_);
    x0_ = x9_;
    x_ANDPS(&x5_, x6_);
    x_ANDPS(&x0_, x15_);
    x_ORPS(&x1_, x5_);
    x_ANDNPS(&x9_, x13_);
    x10_ = x7_;
    x_ORPS(&x0_, x9_);
    x_CMPPS(&x0_, x1_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x10_, x0_);
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x10_, x0_);
    x0_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ANDNPS(&x9_, x7_);
    x_ANDPS(&x0_, x12_);
    x_ANDPS(&x8_, x1_);
    x_ORPS(&x9_, x0_);
    x_ANDNPS(&x1_, XLDS(0x1f6f840ull, 16));
    x11_ = XLDS((R(4)), 16);
    x_ORPS(&x8_, x1_);
    x15_ = XLDS(0x1f6f2b0ull, 16);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_PSHUFD(&x2_, x4_, 175);
    x_XORPS(&x13_, x13_);
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x0_, x8_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x8_, 210);
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x1_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x1_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x1_, x0_);
    x0_ = x11_;
    memcpy(&x0_, &x11_, 4);
    XSTS((R(4)+0x10ull), x1_, 16);
    x_PSHUFD(&x5_, x0_, 85);
    x_PSHUFD(&x4_, x0_, 0);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x3_ = x4_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_CMPPS(&x4_, x13_, 1);
    { XMM t_ = x4_; x_PSRLD(&t_, immx(31)); x4_ = t_; }
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_MAXPS(&x2_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ANDPS(&x5_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_XORPS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    x0_ = x1_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x2_ = x0_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x0_, x1_);
    x3_ = x2_;
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKHPS(&x2_, x0_);
    x_SHUFPS(&x3_, x2_, 204);
    x_MULPS(&x3_, XLDS(0x1f6f920ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x12_ = XLDS(0x1f6fb80ull, 16);
    x6_ = XLDS(0x1f6e920ull, 16);
    x8_ = XLDS(0x1f6e410ull, 16);
    x7_ = XLDS(0x1f6e8c0ull, 16);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6e890ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x12_, x1_);
    x1_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x12_, x3_);
    x_PXOR(&x6_, x12_);
    x_PSHUFD(&x3_, x6_, 113);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x4_, x6_, 219);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x5_, x6_, 142);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x6_, 0);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 0);
    x_ADDPS(&x7_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x4_);
    x4_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x3_ = x7_;
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, x9_, 85);
    x_ADDPS(&x4_, XLDS(0x1f6e800ull, 16));
    x2_ = x4_;
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x9_ = x8_;
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_ADDPS(&x9_, x2_);
    x_PSHUFD(&x2_, x10_, 170);
    x10_ = x8_;
    x_MULPS(&x1_, x2_);
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x11_, 85);
    x_PSHUFD(&x11_, x11_, 0);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x11_, x8_);
    x_ADDPS(&x10_, x3_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x11_, x1_);
    x0_ = x11_;
    x4_ = XLDS(0x1f6ffe0ull, 16);
    x_XORPS(&x6_, x6_);
    x_UNPCKHPS(&x0_, x11_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    memcpy(&x0_, &x11_, 4);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x5_, x0_, 0);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ANDPS(&x4_, x5_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_CMPPS(&x5_, x13_, 1);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(31)); x5_ = t_; }
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_SQRTPS(&x3_, x0_);
    x_CMPPS(&x1_, x3_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x_XORPS(&x1_, x1_);
    x_MAXPS(&x3_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    x_ADDPS(&x4_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x6_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ANDPS(&x6_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    x0_ = x1_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x2_ = x0_;
    x_ANDNPS(&x0_, x6_);
    x_ANDPS(&x2_, x4_);
    x_ORPS(&x2_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x6_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_ORPS(&x0_, x1_);
    x3_ = x2_;
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKHPS(&x2_, x0_);
    x_SHUFPS(&x3_, x2_, 204);
    x_MULPS(&x3_, XLDS(0x1f6f880ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = x12_;
    x_MULPS(&x4_, x3_);
    x3_ = x12_;
    x3_.q[1] = x12_.q[0];
    x_PSHUFD(&x0_, x4_, 245);
    x2_ = x4_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x12_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x14_ = XLDS(0x1f6e920ull, 16);
    x7_ = XLDS(0x1f70010ull, 16);
    x5_ = x14_;
    x_PAND(&x7_, XLDS(0x1f6fa00ull, 16));
    x_PXOR(&x5_, x4_);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x5_, 113);
    x_PSHUFD(&x4_, x5_, 142);
    x_SUBPS(&x12_, x0_);
    x_PSHUFD(&x6_, x5_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x5_, 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    x_SUBPS(&x12_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x5_, 219);
    x_MULPS(&x6_, x3_);
    x_SUBPS(&x12_, x0_);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x12_, 210);
    x_PXOR(&x7_, x0_);
    x_PSHUFD(&x12_, x5_, 85);
    x_MULPS(&x12_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x0_, XLDS(0x1f6e890ull, 16));
    x_MULPS(&x12_, x1_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x12_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x0_, XLDS(0x1f6e8b0ull, 16));
    x_ADDPS(&x12_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x8_ = x12_;
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_ADDPS(&x6_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x4_);
    x4_ = XLDS(0x1f6e800ull, 16);
    x3_ = x6_;
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x2_, x9_, 170);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x10_, 85);
    x1_ = x4_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x10_, 170);
    x_ADDPS(&x3_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x8_, x3_);
    x3_ = x6_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x10_ = x12_;
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x1_, x11_, 170);
    x_MULPS(&x4_, x1_);
    x_ADDPS(&x10_, x3_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x6_, x4_);
    x1_ = x10_;
    x_PSHUFD(&x0_, x10_, 85);
    x_UNPCKHPS(&x1_, x10_);
    memcpy(&x1_, &x0_, 4);
    x_PSHUFD(&x2_, x1_, 85);
    x_ADDPS(&x12_, x6_);
    x_PSHUFD(&x4_, x1_, 0);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x11_ = XLDS(0x1f6ffe0ull, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_XORPS(&x5_, x5_);
    x_XORPS(&x6_, x6_);
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_SQRTPS(&x3_, x0_);
    x_CMPPS(&x1_, x3_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x_MAXPS(&x3_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x5_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x_ANDPS(&x5_, x2_);
    x2_ = x4_;
    x_ANDPS(&x2_, x11_);
    x_ADDPS(&x2_, x3_);
    x_CMPPS(&x4_, x13_, 1);
    { XMM t_ = x4_; x_PSRLD(&t_, immx(31)); x4_ = t_; }
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    x4_ = XLDS(0x1f6fb80ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x6_, x0_);
    x0_ = x6_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x5_);
    x3_ = x1_;
    x_UNPCKLPS(&x3_, x1_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x0_, x6_);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x_MULPS(&x3_, XLDS(0x1f6f850ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x4_, x3_);
    x3_ = x7_;
    x3_.q[1] = x7_.q[0];
    x_PSHUFD(&x0_, x4_, 245);
    x1_ = x4_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x2_, x4_, 210);
    x_MULPS(&x2_, x7_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x15_ = XLDS(0x1f6e990ull, 16);
    x_PXOR(&x14_, x4_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x9_ = x15_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x1_ = XLDS(0x1f6e890ull, 16);
    x13_ = XLDS(0x1f6e8c0ull, 16);
    x_PSHUFD(&x7_, x2_, 210);
    x6_ = x13_;
    x_PXOR(&x7_, x0_);
    x_PSHUFD(&x2_, x14_, 113);
    x_PSHUFD(&x3_, x14_, 219);
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x4_, x14_, 142);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x9_, x2_);
    x_PSHUFD(&x0_, x14_, 0);
    x_PSHUFD(&x5_, x14_, 0);
    x_MULPS(&x5_, XLDS(0x1f6e9a0ull, 16));
    x_ADDPS(&x9_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x9_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x8_, 85);
    x_PSHUFD(&x0_, x14_, 170);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x0_, XLDS(0x1f6e980ull, 16));
    x_MULPS(&x6_, x3_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x3_, x8_, 0);
    x_PSHUFD(&x1_, x8_, 170);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x8_, x7_, 85);
    x_ADDPS(&x6_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x8_, x15_);
    x_ADDPS(&x5_, XLDS(0x1f6e800ull, 16));
    x_MULPS(&x2_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x2_);
    x2_ = x9_;
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x10_ = XLDS(0x1f6e890ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x12_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x1_, x12_, 85);
    x12_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x6_, x1_);
    x_UNPCKHPS(&x3_, x3_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x5_, x6_);
    x_PSHUFD(&x1_, x7_, 113);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x9_, x5_);
    x_UNPCKLPS(&x9_, x2_);
    x_SHUFPS(&x9_, x3_, 204);
    x_PSHUFD(&x3_, x7_, 142);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x7_, 219);
    x_ADDPS(&x8_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_ADDPS(&x8_, XLDS(0x1f6e410ull, 16));
    x4_ = XLDS((R(4)+0x10ull), 16);
    x_ANDPS(&x11_, x9_);
    x_CMPPS(&x11_, XLDS(0x1f6f340ull, 16), 1);
    x_MULPS(&x0_, x12_);
    x_PSHUFD(&x5_, x7_, 170);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x6_, x7_, 0);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x1_, x4_, 113);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x3_, x4_, 142);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, XLDS(0x1f6e980ull, 16));
    x_PSHUFD(&x7_, x4_, 0);
    x_ADDPS(&x5_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x7_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x4_, 219);
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x6_, x0_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_ADDPS(&x6_, XLDS(0x1f6e800ull, 16));
    x_MULPS(&x15_, x0_);
    x_MULPS(&x10_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x4_ = x8_;
    x_MULPS(&x0_, XLDS(0x1f6e980ull, 16));
    x_UNPCKHPS(&x4_, x5_);
    x_MULPS(&x13_, x2_);
    x_MULPS(&x0_, x2_);
    x_RCPPS(&x2_, x9_);
    x_ADDPS(&x7_, x0_);
    x_UNPCKLPS(&x8_, x5_);
    x_MULPS(&x15_, x1_);
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x6_);
    x4_.q[1] = x0_.q[0];
    x0_ = x2_;
    x_ADDPS(&x7_, XLDS(0x1f6e800ull, 16));
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x15_, x10_);
    x_MULPS(&x12_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x15_, XLDS(0x1f6e410ull, 16));
    x_SUBPS(&x3_, x0_);
    x_UNPCKLPS(&x6_, x6_);
    x_ADDPS(&x13_, x12_);
    x5_ = x6_;
    x5_.q[0] = x8_.q[1];
    x8_.q[1] = x6_.q[0];
    x_MULPS(&x3_, x2_);
    x_ADDPS(&x13_, XLDS(0x1f6e4f0ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x3_, x0_);
    x_ANDNPS(&x11_, x3_);
    x3_ = x13_;
    x_MULPS(&x4_, x11_);
    x_MULPS(&x8_, x11_);
    x_MULPS(&x5_, x11_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x2_, x4_, 170);
    R(11) = (R(4)+0x4a8ull);
    x_PSHUFD(&x0_, x4_, 0);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x4_ = x15_;
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x1_ = x7_;
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(0) = R(10);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x2_, x5_, 170);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x0_, x5_, 85);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x2_ = x15_;
    x_ADDPS(&x4_, x3_);
    x3_ = x13_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x1_, x8_, 170);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x0_, x8_, 0);
    x_ADDPS(&x2_, x3_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULPS(&x15_, x0_);
    x_ADDPS(&x13_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDPS(&x15_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(10)), x15_, 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XST((R(10)+0x10ull), x2_, 16);
    XST((R(10)+0x20ull), x4_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1537610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1537610:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x4a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x20ull), 16);
    R(10) = R(1);
    x5_ = XLD((R(2)), 16);
    R(9) = (uint32_t)(0x5ull);
    x_UNPCKHPS(&x5_, XLD((R(2)+0x10ull), 16));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(2)+0x20ull), 16);
    x3_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x3_, XLD((R(2)+0x10ull), 16));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_UNPCKHPS(&x0_, x0_);
    x5_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x0_, XLD((R(2)+0x10ull), 16));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_UNPCKLPS(&x4_, x4_);
    x4_.q[0] = x0_.q[1];
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x15_ = XLDS(0x1f6fa00ull, 16);
    x13_ = XLDS(0x1f6f840ull, 16);
    x_UNPCKLPS(&x0_, x0_);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PSHUFD(&x1_, x0_, 170);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x2_, x0_, 85);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x12_, x0_, 0);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x12_, x3_);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x11_, x0_, 0);
    x_PSHUFD(&x1_, x0_, 170);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x11_, x3_);
    x_ADDPS(&x12_, x2_);
    x_PSHUFD(&x2_, x0_, 85);
    x0_ = XLD((R(2)), 16);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x10_, x0_, 0);
    x_MULPS(&x10_, x3_);
    x3_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    x_MULPS(&x1_, x4_);
    x4_ = XLDS(0x1f70010ull, 16);
    x_ADDPS(&x11_, x2_);
    x14_ = x4_;
    x_PSHUFD(&x2_, x0_, 170);
    x_PAND(&x14_, x15_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x10_, x2_);
    goto L_1537738;
L_1537730:
    x4_ = XLDS(0x1f70010ull, 16);
    goto L_1537738;
L_1537738:
    x6_ = XLDS(0x1f6fb80ull, 16);
    x2_ = x11_;
    x9_ = XLDS(0x1f6f6c0ull, 16);
    memcpy(&x2_, &x10_, 4);
    x8_ = XLDS(0x1f6e410ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x7_ = XLDS(0x1f6e9a0ull, 16);
    x5_ = x6_;
    x_PSHUFD(&x0_, x10_, 85);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 85);
    x1_ = x2_;
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 170);
    x2_ = x1_;
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = x1_;
    x_UNPCKHPS(&x0_, x3_);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x2_, x0_, 204);
    x0_ = XLDS(0x1f6fbc0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x3_);
    x_MULPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x3_ = x1_;
    x_ANDNPS(&x1_, XLDS(0x1f6f7c0ull, 16));
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f920ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x9_, x1_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x9_);
    x_MULPS(&x5_, x3_);
    x3_ = x13_;
    x3_.q[1] = x13_.q[0];
    x_PSHUFD(&x0_, x5_, 245);
    x2_ = x5_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x13_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x5_, 113);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x13_, x0_);
    x0_ = x15_;
    x_PAND(&x0_, x4_);
    x_PSHUFD(&x4_, x5_, 142);
    x_PSHUFD(&x13_, x13_, 210);
    x_PXOR(&x13_, x0_);
    x1_ = XLDS(0x1f6e890ull, 16);
    x6_ = x7_;
    x9_ = XLDS(0x1f6e990ull, 16);
    x_PSHUFD(&x3_, x5_, 219);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_ADDPS(&x9_, x8_);
    x8_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x7_ = x9_;
    x_MULPS(&x8_, x3_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x8_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x3_);
    x3_ = x9_;
    x_MULPS(&x6_, x4_);
    x_UNPCKHPS(&x3_, x8_);
    x_UNPCKLPS(&x7_, x8_);
    x_PSHUFD(&x5_, x12_, 0);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x4_, x11_, 0);
    x_ADDPS(&x6_, XLDS(0x1f6e800ull, 16));
    x1_ = x6_;
    x0_ = x6_;
    x_UNPCKLPS(&x1_, x6_);
    x2_ = x1_;
    x_UNPCKHPS(&x0_, x6_);
    x3_.q[1] = x0_.q[0];
    x2_.q[0] = x7_.q[1];
    x7_.q[1] = x1_.q[0];
    x_MULPS(&x5_, x7_);
    x_MULPS(&x4_, x7_);
    x_PSHUFD(&x1_, x12_, 170);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, x11_, 170);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x6_, 85);
    x_PSHUFD(&x1_, x10_, 170);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x10_, x6_, 0);
    x3_ = x4_;
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x0_, x8_, 85);
    x1_ = x5_;
    x_ADDPS(&x7_, x2_);
    x_PSHUFD(&x2_, x6_, 170);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x8_, 170);
    x_MULPS(&x10_, x7_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x10_, x3_);
    x3_ = x4_;
    x_MULPS(&x3_, x0_);
    x6_ = XLDS(0x1f6fb80ull, 16);
    x1_ = x5_;
    x_MULPS(&x1_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x11_, x8_, 0);
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x11_, x7_);
    x_PSHUFD(&x12_, x9_, 0);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x12_, x7_);
    x_ADDPS(&x11_, x3_);
    x3_ = x10_;
    x_UNPCKHPS(&x3_, x10_);
    x_ADDPS(&x12_, x5_);
    x_PSHUFD(&x0_, x11_, 85);
    memcpy(&x3_, &x0_, 4);
    x0_ = x11_;
    x0_.q[0] = x11_.q[1];
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x3_, 85);
    x1_ = x3_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULSS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 170);
    x3_ = x1_;
    x_PSHUFD(&x2_, x0_, 0);
    x0_ = x1_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x3_, x1_);
    x_SHUFPS(&x3_, x0_, 204);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS(0x1f6fbc0ull, 16));
    x_MULPS(&x2_, x2_);
    x_MULPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, XLDS(0x1f6f7c0ull, 16));
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f850ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x13_;
    x_MULPS(&x6_, x0_);
    x_MULPS(&x6_, x3_);
    x3_ = x13_;
    x3_.q[1] = x13_.q[0];
    x_PSHUFD(&x0_, x6_, 245);
    x2_ = x6_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x13_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 210);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x7_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x5_, x6_, 142);
    x_PSHUFD(&x4_, x6_, 219);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x1_, x6_, 170);
    x_MULPS(&x1_, XLDS(0x1f6e890ull, 16));
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x6_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x3_, x6_, 113);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x13_, 210);
    x13_ = x15_;
    x_PAND(&x13_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x13_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_ADDPS(&x9_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x3_ = x9_;
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x1_, x4_);
    x4_ = x9_;
    x_UNPCKLPS(&x3_, x8_);
    x_MULPS(&x7_, x5_);
    x_UNPCKHPS(&x4_, x8_);
    x_PSHUFD(&x6_, x10_, 0);
    x_PSHUFD(&x5_, x11_, 0);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x7_, XLDS(0x1f6e800ull, 16));
    x1_ = x7_;
    x0_ = x7_;
    x_UNPCKLPS(&x1_, x7_);
    x2_ = x1_;
    x_UNPCKHPS(&x0_, x7_);
    x4_.q[1] = x0_.q[0];
    x2_.q[0] = x3_.q[1];
    x3_.q[1] = x1_.q[0];
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x12_, 170);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, x12_, 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x12_, x12_, 0);
    x_MULPS(&x12_, x3_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_ADDPS(&x12_, x1_);
    x_PSHUFD(&x1_, x7_, 170);
    x_MULPS(&x1_, x6_);
    x2_ = x5_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULPS(&x2_, x0_);
    x10_ = x12_;
    x11_ = x12_;
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x0_, x8_, 170);
    x_PSHUFD(&x1_, x8_, 85);
    x_ADDPS(&x10_, x2_);
    x2_ = x6_;
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x11_, x2_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x12_, x0_);
    x0_ = x10_;
    x0_.q[0] = x10_.q[1];
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x12_, x5_);
    x5_ = XLDS(0x1f6fb80ull, 16);
    x4_ = x12_;
    x_UNPCKLPS(&x4_, x12_);
    memcpy(&x4_, &x0_, 4);
    x4_.q[1] = x10_.q[0];
    x_PSHUFD(&x0_, x4_, 85);
    x2_ = x4_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x2_);
    x_PSHUFD(&x3_, x1_, 0);
    x_PSHUFD(&x1_, x4_, 170);
    x2_ = x1_;
    x0_ = x1_;
    x_UNPCKHPS(&x0_, x3_);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x2_, x0_, 204);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS(0x1f6fbc0ull, 16));
    x_MULPS(&x3_, x3_);
    x_MULPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x3_ = x1_;
    x_ANDNPS(&x1_, XLDS(0x1f6f7c0ull, 16));
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, XLDS(0x1f6f860ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x1_);
    x7_ = XLDS(0x1f6e800ull, 16);
    x1_ = x13_;
    x_MULPS(&x5_, x3_);
    x3_ = x13_;
    x3_.q[1] = x13_.q[0];
    x_PSHUFD(&x6_, x10_, 0);
    x_PSHUFD(&x0_, x5_, 245);
    x2_ = x5_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x13_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x13_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x5_, 113);
    x_PSHUFD(&x4_, x5_, 142);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x9_, x5_, 85);
    x_MULPS(&x9_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x8_, x5_, 170);
    x_MULPS(&x8_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x9_, x1_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x13_, x0_);
    x_PSHUFD(&x3_, x5_, 219);
    x_MULPS(&x8_, x3_);
    x_PSHUFD(&x2_, x5_, 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    x_PSHUFD(&x0_, x13_, 210);
    x13_ = x14_;
    x_PXOR(&x13_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x0_, XLDS(0x1f6e890ull, 16));
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x0_, XLDS(0x1f6e8b0ull, 16));
    x_ADDPS(&x9_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x3_ = x9_;
    x_ADDPS(&x8_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x5_, x11_, 0);
    x_ADDPS(&x8_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x4_);
    x4_ = x9_;
    x_UNPCKLPS(&x3_, x8_);
    x_ADDPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x8_);
    x_ADDPS(&x7_, x1_);
    x1_ = x7_;
    x0_ = x7_;
    x_UNPCKLPS(&x1_, x7_);
    x2_ = x1_;
    x_UNPCKHPS(&x0_, x7_);
    x4_.q[1] = x0_.q[0];
    x2_.q[0] = x3_.q[1];
    x3_.q[1] = x1_.q[0];
    x_PSHUFD(&x1_, x10_, 85);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x6_, x1_);
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x12_, 85);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x10_, x12_, 0);
    x_MULPS(&x10_, x3_);
    x3_ = XLDS(0x1f6fb00ull, 16);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x0_, x6_);
    x_PSHUFD(&x12_, x7_, 0);
    x_PSHUFD(&x11_, x8_, 0);
    x_ADDPS(&x10_, x1_);
    x_PSHUFD(&x1_, x7_, 85);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x12_, x10_);
    x_MULPS(&x11_, x10_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x12_, x1_);
    x_PSHUFD(&x1_, x8_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x11_, x1_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x10_, x5_);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1537fdcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1537730; }
    goto L_1537fe2;
L_1537fe2:
    x14_ = XLD((R(2)), 16);
    x_PSHUFD(&x1_, x13_, 113);
    x_PSHUFD(&x4_, x13_, 142);
    x_PSHUFD(&x2_, x13_, 219);
    x_PSHUFD(&x0_, x13_, 170);
    x_MULPS(&x0_, XLDS(0x1f6e890ull, 16));
    x_PSHUFD(&x6_, x13_, 85);
    x_MULPS(&x6_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x5_, x13_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x3_, x13_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e9a0ull, 16));
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x13_, 0);
    x_MULPS(&x0_, XLDS(0x1f6e8b0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x3_, x4_);
    x4_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x1_);
    XSTS((R(4)), x13_, 16);
    x_ADDPS(&x5_, x0_);
    x_PSHUFD(&x0_, x13_, 85);
    x_MULPS(&x0_, XLDS(0x1f6e980ull, 16));
    x_ADDPS(&x5_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(2)+0x10ull), 16);
    x_PSHUFD(&x7_, x5_, 0);
    x_MULPS(&x7_, XLD((R(2)), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, XLDS(0x1f6e800ull, 16));
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_MULPS(&x14_, x0_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PSHUFD(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(2)+0x20ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x6_, 170);
    x_MULPS(&x1_, XLD((R(2)+0x20ull), 16));
    x_ADDPS(&x14_, x2_);
    x_PSHUFD(&x2_, x5_, 170);
    x_MULPS(&x2_, XLD((R(2)+0x20ull), 16));
    x_PSHUFD(&x5_, x6_, 0);
    x_MULPS(&x5_, XLD((R(2)), 16));
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_ADDPS(&x7_, x2_);
    x2_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x3_ = x0_;
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x0_, 0);
    x_ANDPS(&x2_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    x2_ = x4_;
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_ANDPS(&x1_, x4_);
    x_PSHUFD(&x15_, x0_, 78);
    x_ADDPS(&x15_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x13_, x0_, 78);
    x_ADDPS(&x13_, x0_);
    x8_ = XLDS(0x1f70010ull, 16);
    x2_ = x4_;
    x_PSHUFD(&x1_, x3_, 0);
    x0_ = x14_;
    x3_ = XLDS(0x1f6f770ull, 16);
    x_ANDPS(&x1_, x4_);
    x_MULPS(&x0_, x14_);
    x_XORPS(&x10_, x10_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x1_ = x8_;
    x_XORPS(&x1_, x5_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x11_, x0_, 78);
    x_ADDPS(&x11_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x13_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x10_, x0_);
    x0_ = x10_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x6_, x5_);
    x5_ = XLDS((R(4)), 16);
    x_ORPS(&x6_, x0_);
    x_PSHUFD(&x2_, x5_, 175);
    x4_ = x5_;
    x0_ = x10_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    x4_.q[1] = x5_.q[0];
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x9_, x7_);
    x_ORPS(&x9_, x0_);
    x1_ = x5_;
    x0_ = x10_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, XLDS(0x1f6f840ull, 16));
    x_ORPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = x10_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_MULPS(&x2_, x3_);
    x7_ = x1_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_ANDNPS(&x7_, x15_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x4_, x8_);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x13_;
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x7_, x0_);
    x0_ = x7_;
    x_CMPPS(&x0_, x11_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x3_ = x4_;
    x12_ = XLDS(0x1f6f750ull, 16);
    x_XORPS(&x8_, x6_);
    x3_.q[1] = x4_.q[0];
    x_XORPS(&x5_, x5_);
    x_PSUBD(&x5_, x0_);
    x_PSHUFD(&x2_, x4_, 175);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDPS(&x0_, x14_);
    x_ANDNPS(&x1_, x6_);
    x_ORPS(&x1_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    XSTS((R(4)), x1_, 16);
    x1_ = XLDS(0x1f6f760ull, 16);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x6_, x14_);
    x_ORPS(&x6_, x0_);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x1_, x0_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x_ANDNPS(&x0_, XLDS(0x1f6f840ull, 16));
    x_ORPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x0_, x1_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x1_, 210);
    x_MULPS(&x1_, x4_);
    x4_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x4_, XLDS(0x1f70010ull, 16));
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x1_ = x5_;
    x_PXOR(&x4_, x0_);
    x_ANDPS(&x1_, x7_);
    x0_ = x10_;
    x_PSHUFD(&x2_, x4_, 175);
    x_ANDPS(&x0_, x15_);
    x_ANDNPS(&x10_, x13_);
    x_ORPS(&x0_, x10_);
    x_ANDNPS(&x5_, x11_);
    x_ORPS(&x1_, x5_);
    x3_ = x4_;
    x_CMPPS(&x0_, x1_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x3_.q[1] = x4_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    x0_ = x1_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x12_, x1_);
    x_ANDNPS(&x1_, XLDS(0x1f6f840ull, 16));
    x10_ = x0_;
    x_ANDNPS(&x0_, x9_);
    x_ORPS(&x12_, x1_);
    x_ANDPS(&x10_, x6_);
    x_MULPS(&x2_, x12_);
    x_ORPS(&x10_, x0_);
    x_PSHUFD(&x0_, x12_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x12_, 136);
    x_MULPS(&x0_, x4_);
    x15_ = XLDS(0x1f6f2b0ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_PSHUFD(&x0_, x0_, 30);
    x_XORPS(&x13_, x13_);
    x_PSHUFD(&x1_, x12_, 210);
    x12_ = XLDS((R(4)), 16);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x1_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x1_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x1_, x0_);
    x0_ = x12_;
    memcpy(&x0_, &x12_, 4);
    XSTS((R(4)+0x10ull), x1_, 16);
    x_PSHUFD(&x5_, x0_, 85);
    x_PSHUFD(&x4_, x0_, 0);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x3_ = x4_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_CMPPS(&x4_, x13_, 1);
    { XMM t_ = x4_; x_PSRLD(&t_, immx(31)); x4_ = t_; }
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    x_MAXPS(&x2_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ANDPS(&x5_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_XORPS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    x0_ = x1_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x2_ = x0_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x0_, x1_);
    x3_ = x2_;
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKHPS(&x2_, x0_);
    x_SHUFPS(&x3_, x2_, 204);
    x_MULPS(&x3_, XLDS(0x1f6f920ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x11_ = XLDS(0x1f6fb80ull, 16);
    x7_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x11_, x0_);
    x2_ = XLDS(0x1f6e890ull, 16);
    x8_ = XLDS(0x1f6e410ull, 16);
    x5_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x11_, x1_);
    x1_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x11_, x3_);
    x_PXOR(&x7_, x11_);
    x_PSHUFD(&x3_, x7_, 113);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x4_, x7_, 219);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x6_, x7_, 142);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x7_, 0);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x2_, x10_, 170);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x9_ = x8_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_ADDPS(&x5_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x1_, x4_);
    x4_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x3_ = x5_;
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x6_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x12_, 170);
    x_ADDPS(&x4_, XLDS(0x1f6e800ull, 16));
    x_MULPS(&x0_, x4_);
    x1_ = x4_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x12_, 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x12_, 0);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x9_, x3_);
    x_ADDPS(&x1_, x2_);
    x0_ = x1_;
    x_UNPCKHPS(&x0_, x1_);
    memcpy(&x0_, &x1_, 4);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x5_, x0_, 0);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_SQRTPS(&x3_, x0_);
    x_CMPPS(&x1_, x3_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x8_ = XLDS(0x1f6ffe0ull, 16);
    x_XORPS(&x6_, x6_);
    x14_ = XLDS(0x1f6fb80ull, 16);
    x_PSUBD(&x6_, x0_);
    x12_ = XLDS(0x1f70010ull, 16);
    x4_ = x8_;
    x10_ = XLDS(0x1f6e920ull, 16);
    x_ANDPS(&x4_, x5_);
    x_MAXPS(&x3_, x15_);
    x_CMPPS(&x5_, x13_, 1);
    x_ADDPS(&x4_, x3_);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(31)); x5_ = t_; }
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    x7_ = x12_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x5_ = x10_;
    x_ANDPS(&x6_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x1_, x0_);
    x0_ = x1_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x2_ = x0_;
    x_ANDNPS(&x0_, x6_);
    x_ANDPS(&x2_, x4_);
    x_ORPS(&x2_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x6_);
    x_ORPS(&x0_, x1_);
    x3_ = x2_;
    x_UNPCKLPS(&x3_, x2_);
    x4_ = x14_;
    x_UNPCKHPS(&x2_, x0_);
    x_SHUFPS(&x3_, x2_, 204);
    x_MULPS(&x3_, XLDS(0x1f6f880ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = x11_;
    x_MULPS(&x4_, x3_);
    x3_ = x11_;
    x3_.q[1] = x11_.q[0];
    x_PSHUFD(&x0_, x4_, 245);
    x2_ = x4_;
    x_MULPS(&x3_, x0_);
    x_PXOR(&x5_, x4_);
    x_PSHUFD(&x0_, x11_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x1_, x5_, 113);
    x_PSHUFD(&x4_, x5_, 142);
    x_SUBPS(&x11_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x11_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x11_, x0_);
    x_PSHUFD(&x0_, x11_, 210);
    x11_ = XLDS(0x1f6fa00ull, 16);
    x_PAND(&x7_, x11_);
    x_PXOR(&x7_, x0_);
    x_PSHUFD(&x2_, x5_, 219);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x0_, XLDS(0x1f6e890ull, 16));
    x_PSHUFD(&x6_, x5_, 85);
    x_MULPS(&x6_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x3_, x5_, 170);
    x_MULPS(&x3_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x3_, x2_);
    x_ADDPS(&x6_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x0_, XLDS(0x1f6e8b0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e980ull, 16));
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_XORPS(&x5_, x5_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x3_, XLDS(0x1f6e4f0ull, 16));
    x2_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x2_, x4_);
    x4_ = XLDS(0x1f6e800ull, 16);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x9_, 170);
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x4_, x1_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x0_, x6_, 85);
    x_UNPCKHPS(&x6_, x6_);
    memcpy(&x6_, &x0_, 4);
    x_PSHUFD(&x4_, x6_, 0);
    x_PSHUFD(&x2_, x6_, 85);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ANDPS(&x8_, x4_);
    x_XORPS(&x6_, x6_);
    x_CMPPS(&x4_, x13_, 1);
    { XMM t_ = x4_; x_PSRLD(&t_, immx(31)); x4_ = t_; }
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_SQRTPS(&x3_, x0_);
    x_CMPPS(&x1_, x3_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x_MAXPS(&x3_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    x_ADDPS(&x8_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x5_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x_ANDPS(&x5_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x6_, x0_);
    x0_ = x6_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x1_, x8_);
    x_ORPS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x6_, x8_);
    x_PXOR(&x10_, XLDS((R(4)+0x10ull), 16));
    R(11) = (R(4)+0x4a8ull);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ORPS(&x0_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x3_ = x1_;
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(0) = R(10);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x_MULPS(&x3_, XLDS(0x1f6f850ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x14_, x0_);
    x_MULPS(&x14_, x1_);
    x_MULPS(&x14_, x3_);
    x3_ = x7_;
    x3_.q[1] = x7_.q[0];
    x_PSHUFD(&x0_, x14_, 245);
    x1_ = x14_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 136);
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x2_, x14_, 210);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_MULPS(&x2_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x0_ = x11_;
    x_PAND(&x0_, x12_);
    x_PAND(&x11_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_PSHUFD(&x4_, x2_, 210);
    x_PXOR(&x4_, x0_);
    x_PSHUFD(&x0_, x10_, 245);
    x3_ = x4_;
    x_PSHUFD(&x2_, x4_, 175);
    x3_.q[1] = x4_.q[0];
    x1_ = x4_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 210);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x11_, x0_);
    XST((R(10)), x11_, 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
