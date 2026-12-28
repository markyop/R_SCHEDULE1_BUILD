#define LIFTED 1
#include "rt.h"
void F_123ec30(CPU* __restrict);
void F_1276580(CPU* __restrict);
void F_1276c80(CPU* __restrict);
void F_12881f0(CPU* __restrict);
void F_12882c0(CPU* __restrict);
void F_1288440(CPU* __restrict);
void F_12884c0(CPU* __restrict);
void F_1288660(CPU* __restrict);
void F_1288860(CPU* __restrict);
void F_1288ae0(CPU* __restrict);
void F_1288ce0(CPU* __restrict);
void F_1288f00(CPU* __restrict);
void F_12891a0(CPU* __restrict);
void F_12894f0(CPU* __restrict);
void F_1289560(CPU* __restrict);
void F_1289800(CPU* __restrict);
void F_12898d0(CPU* __restrict);
void F_12898dc(CPU* __restrict);
void F_12898f0(CPU* __restrict);
void F_1289a70(CPU* __restrict);
void F_1289e30(CPU* __restrict);
void F_128a210(CPU* __restrict);
void F_128b630(CPU* __restrict);
void F_128b7f0(CPU* __restrict);
void F_128bac0(CPU* __restrict);
void F_128bd60(CPU* __restrict);
void F_128c420(CPU* __restrict);
void F_128cce0(CPU* __restrict);
void F_128ce50(CPU* __restrict);
void F_128d390(CPU* __restrict);
void F_128d450(CPU* __restrict);
void F_128d530(CPU* __restrict);
void F_128d790(CPU* __restrict);
void F_128d880(CPU* __restrict);
void F_128d910(CPU* __restrict);
void F_128dcb0(CPU* __restrict);
void F_128e610(CPU* __restrict);
void F_128e780(CPU* __restrict);
void F_128eb90(CPU* __restrict);
void F_128ed10(CPU* __restrict);
void F_128f1b0(CPU* __restrict);
void F_128f730(CPU* __restrict);
void F_128fd00(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_604f60(CPU* __restrict);
void F_7e79b0(CPU* __restrict);
void F_7e8d50(CPU* __restrict);
void F_7e9b10(CPU* __restrict);
void F_7eb240(CPU* __restrict);
void F_7eb2c0(CPU* __restrict);
void F_7eb410(CPU* __restrict);
void F_7ed970(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_826d40(CPU* __restrict);
void F_8ffbd0(CPU* __restrict);
void F_9b3d40(CPU* __restrict);
void F_a99970(CPU* __restrict);
void F_a9a570(CPU* __restrict);
void F_ca5f60(CPU* __restrict);
void F_ca6110(CPU* __restrict);
void F_ca6330(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);
void F_ca7d20(CPU* __restrict);

void F_12881f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_12881f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS8((R(4)+0x20ull), 0x1ull);
    R(7) = R(1);
    R(9) = (R(4)+0x40ull);
    R(1) = R(3);
    R(8) = 0x1ef6d50ull;
    R(2) = 0x1ef7170ull;
    R(4) -= 8; STS64(R(4), 0x1288220ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288250; }
    goto L_1288224;
L_1288224:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1288236; }
    goto L_1288229;
L_1288229:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288234ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1288248;
L_1288236:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288248; }
    goto L_1288240;
L_1288240:
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1288248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1288248;
L_1288248:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1288250;
L_1288250:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e32535ull;
    R(1) = R(3);
    R(2) = 0x1ef7000ull;
    R(4) -= 8; STS64(R(4), 0x1288270ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12882b2; }
    goto L_1288274;
L_1288274:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1288297; }
    goto L_1288279;
L_1288279:
    R(2) = (R(7)+0x8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288285ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1288f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_ca7c80(c); return;
L_1288297:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12882aa; }
    goto L_12882a1;
L_12882a1:
    R(2) = R(3);
    R(1) = (R(7)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x12882aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_12882aa;
L_12882aa:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12882b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12882b2;
L_12882b2:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12882c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_12882c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x12882e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(3), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_12882fc; }
    goto L_12882f5;
L_12882f5:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(3)), R(1));
    goto L_1288313;
L_12882fc:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128830full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1288313;
L_1288313:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x128831full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_8ffbd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(14) = LD64((R(6)+0x8ull));
    R(15) = (uint32_t)(0xfffffffcull);
    R(5) = LD64((R(6)+0x18ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128840d; }
    goto L_128833d;
L_128833d:
    goto L_1288340;
L_1288340:
    R(0) = LD64((R(3)));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1288358; }
    goto L_128834d;
L_128834d:
    R(0) = (uint32_t)(LD32((R(0))));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)), R(1));
    goto L_128836f;
L_1288358:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128836bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_128836f;
L_128836f:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x128837aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_12894f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LD64((R(14)));
    R(6) = LD64((R(14)+0x10ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12883ee; }
    goto L_128838d;
L_128838d:
    goto L_1288390;
L_1288390:
    R(1) = LD64((R(3)));
    R(0) = (R(1)+0x8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_12883a9; }
    goto L_128839d;
L_128839d:
    R(0) = LD64((R(1)));
    ST64((R(7)), R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_12883ba;
L_12883a9:
    R(8) = (uint32_t)(0x8ull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12883baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12883ba;
L_12883ba:
    R(1) = LD64((R(3)));
    R(2) = (R(7)+0x8ull);
    R(0) = (R(1)+0x8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_12883d7; }
    goto L_12883cb;
L_12883cb:
    R(0) = LD64((R(1)));
    ST64((R(2)), R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_12883e5;
L_12883d7:
    R(8) = (uint32_t)(0x8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12883e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12883e5;
L_12883e5:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x12883ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1288390; }
    goto L_12883ee;
L_12883ee:
    R(1) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1288407ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1288340; }
    goto L_128840d;
L_128840d:
    R(1) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)), R(1));
    R(3) = LDS64((R(4)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1288440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_1288440:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(7) = R(1);
    R(6) = LD64((R(1)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_128846d; }
    goto L_1288465;
L_1288465:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x128846dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_9b3d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    goto L_128846d;
L_128846d:
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_12884a5; }
    goto L_1288476;
L_1288476:
    R(0) = LD64((R(7)));
    R(1) = (R(6)+R(6)*4);
    R(0) = (R(0)+R(1)*8);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_12884a5; }
    goto L_1288486;
L_1288486:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128849b; }
    goto L_128848b;
L_128848b:
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    ST64((R(0)+0x20ull), R(1));
    goto L_128849b;
L_128849b:
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x12884a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_1288486; }
    goto L_12884a5;
L_12884a5:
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

void F_12884c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_12884c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x48ull));
    R(3) = (R(2)+0x38ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(5));
    STS64((R(4)+0x28ull), R(7));
    R(7) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    STS64((R(4)+0x20ull), R(14));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12884fd; }
    goto L_12884f2;
L_12884f2:
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288510;
L_12884fd:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288510;
L_1288510:
    R(14) = LD64((R(7)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128861a; }
    goto L_128852a;
L_128852a:
    STS64((R(4)+0x30ull), R(6));
    goto L_1288530;
L_1288530:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(14)+0x10ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288550; }
    goto L_1288545;
L_1288545:
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288563;
L_1288550:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288563ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288563;
L_1288563:
    R(7) = LD64((R(14)));
    R(6) = LD64((R(14)+0x10ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12885e4; }
    goto L_1288576;
L_1288576:
    goto L_1288580;
L_1288580:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_128859c; }
    goto L_128858d;
L_128858d:
    R(1) = LD64((R(3)));
    R(0) = LD64((R(7)));
    ST64((R(1)), R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_12885ad;
L_128859c:
    R(8) = (uint32_t)(0x8ull);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12885adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12885ad;
L_12885ad:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(7)+0x8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_12885cd; }
    goto L_12885be;
L_12885be:
    R(1) = LD64((R(3)));
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_12885db;
L_12885cd:
    R(8) = (uint32_t)(0x8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12885dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_12885db;
L_12885db:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x12885e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1288580; }
    goto L_12885e4;
L_12885e4:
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
    if (CC_E(&F)) { goto L_1288608; }
    goto L_12885f3;
L_12885f3:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x58ull);
    R(1) = R(3);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1288608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288608;
L_1288608:
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x128860full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1288530; }
    goto L_1288615;
L_1288615:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_128861a;
L_128861a:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x60ull));
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128864d; }
    goto L_1288638;
L_1288638:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x128864dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_128864d;
L_128864d:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1288660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1288660:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(8) = 0x1ef6d40ull;
    R(9) = R(2);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1d9335cull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1288696ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3))));
    R(9) = (R(4)+0x58ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1ef71d0ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12886bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12886daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = (R(3)+0x4ull);
    R(8) = 0x1e32201ull;
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e59898ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12886feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x128871dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(3)+0x8ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1e3223eull;
    R(1) = R(7);
    R(2) = 0x1ef71e0ull;
    R(4) -= 8; STS64(R(4), 0x128873bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x128875aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(3)+0xcull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1e3223eull;
    R(1) = R(7);
    R(2) = 0x1e444a8ull;
    R(4) -= 8; STS64(R(4), 0x1288778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288797ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(3)+0x10ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1e3223eull;
    R(1) = R(7);
    R(2) = 0x1ef71a0ull;
    R(4) -= 8; STS64(R(4), 0x12887b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12887d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(3)+0x14ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1e3223eull;
    R(2) = 0x1ef71b8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12887f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288811ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(3)+0x18ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x1ef71f8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7e79b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(3)+0x20ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x1ef7208ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x128883dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7e79b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_ca6110(c); return;
}

void F_1288860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1288860:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(9) = (R(11)+0x18ull);
    R(6) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0x1288891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288ad9; }
    goto L_1288899;
L_1288899:
    R(2) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(6);
    STS64((R(4)+0x70ull), R(5));
    STS64((R(4)+0x68ull), R(14));
    R(4) -= 8; STS64(R(4), 0x12888b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1288440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(6)+0x10ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)));
    R(5) = (R(0)+R(1)*8);
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288a9c; }
    goto L_12888d2;
L_12888d2:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1ef6d40ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(15));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12888fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0xc0ull));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(1)));
    R(1) = LD64((R(7)+0xc8ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1288a1d; }
    goto L_128892b;
L_128892b:
    R(3) = LD64((R(7)+0xc0ull));
    R(6) = LD64((R(6)));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288a08; }
    goto L_1288942;
L_1288942:
    R(0) = LD64((R(7)+0xc8ull));
    R(1) = LD64((R(7)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0x20ull), R(0));
    R(8) = LD64((R(7)+0xc0ull));
    R(9) = LD64((R(8)+0x8ull));
    R(10) = LD64((R(8)+0x10ull));
    R(2) = R(10);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(9)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(2)+0x20ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12889c1; }
    goto L_1288996;
L_1288996:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12889c1; }
    goto L_12889a4;
L_12889a4:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_12889d4;
L_12889c1:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(14));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_12889d4;
L_12889d4:
    x0_ = XLD((R(0)), 16);
    R(2) = R(7);
    R(1) = R(6);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x12889fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12891a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1288a02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1288942; }
    goto L_1288a08;
L_1288a08:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1288a1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1288a8f;
L_1288a1d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288a25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(6)));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288a8f; }
    goto L_1288a2d;
L_1288a2d:
    goto L_1288a30;
L_1288a30:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ef6d40ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x1288a53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288a86; }
    goto L_1288a57;
L_1288a57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1288a69; }
    goto L_1288a5c;
L_1288a5c:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288a67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12891a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1288a7e;
L_1288a69:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1288a7e; }
    goto L_1288a76;
L_1288a76:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1288a7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1288a7e;
L_1288a7e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288a86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1288a86;
L_1288a86:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1288a8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1288a30; }
    goto L_1288a8f;
L_1288a8f:
    R(3) = LDS64((R(4)+0x90ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_1288a9c;
L_1288a9c:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(5) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_1288ac5; }
    goto L_1288aab;
L_1288aab:
    R(0) = LD64((R(7)+0x100ull));
    R(14) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(14) = (R(14)+0xfffffffffffffffdull);
    R(14) = (R(0)+R(14)*8);
    goto L_1288ac5;
L_1288ac5:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1288ad4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x68ull));
    goto L_1288ad9;
L_1288ad9:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1288ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1288ae0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x48ull));
    R(3) = (R(2)+0x38ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(1);
    R(1) = (uint32_t)(LD32((R(1))));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288b14; }
    goto L_1288b09;
L_1288b09:
    R(0) = LD64((R(3)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288b27;
L_1288b14:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288b27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288b27;
L_1288b27:
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(2) = (R(7)+0x4ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288b4b; }
    goto L_1288b3e;
L_1288b3e:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288b59;
L_1288b4b:
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288b59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288b59;
L_1288b59:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(7)+0x8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288b77; }
    goto L_1288b6a;
L_1288b6a:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288b85;
L_1288b77:
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288b85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288b85;
L_1288b85:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(7)+0xcull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288ba3; }
    goto L_1288b96;
L_1288b96:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288bb1;
L_1288ba3:
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288bb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288bb1;
L_1288bb1:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(7)+0x10ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288bcf; }
    goto L_1288bc2;
L_1288bc2:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288bdd;
L_1288bcf:
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288bddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288bdd;
L_1288bdd:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(7)+0x14ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288bfb; }
    goto L_1288bee;
L_1288bee:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288c09;
L_1288bfb:
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288c09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288c09;
L_1288c09:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288c24; }
    goto L_1288c16;
L_1288c16:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288c36;
L_1288c24:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(7)+0x18ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288c36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288c36;
L_1288c36:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(7)+0x1cull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288c54; }
    goto L_1288c47;
L_1288c47:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288c62;
L_1288c54:
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288c62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288c62;
L_1288c62:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288c7d; }
    goto L_1288c6f;
L_1288c6f:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    goto L_1288c8f;
L_1288c7d:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(7)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1288c8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1288c8f;
L_1288c8f:
    R(0) = LD64((R(3)+0x10ull));
    R(2) = (R(7)+0x24ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1288cbb; }
    goto L_1288ca0;
L_1288ca0:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1288cbb:
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_a9a570(c); return;
}

void F_1288ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1288ce0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(8) = 0x1e286b4ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1e286b4ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1288d16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(9) = (R(4)+0x60ull);
    R(8) = LD64((R(7)+0x50ull));
    R(2) = 0x1e28770ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(8), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x3ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(8)+0x3ull), r_);
    }
    R(8) = 0x1e3223eull;
    R(4) -= 8; STS64(R(4), 0x1288d49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288d68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(9) = R(3);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1e32535ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x1288d85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x1e286b4ull;
    R(2) = 0x1e286b4ull;
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1288dabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(9) = (R(4)+0x50ull);
    R(1) = LD64((R(7)+0x50ull));
    R(8) = 0x1e3223eull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = 0x1e28770ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x3ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(1)+0x3ull), r_);
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288dddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(8) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(8)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288dfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(9) = (R(4)+0x30ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1ef6d30ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x1288e1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(9) = (R(4)+0x30ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1e3248eull;
    R(1) = R(7);
    R(2) = 0x1ec8388ull;
    R(4) -= 8; STS64(R(4), 0x1288e3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288e5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(9) = (R(4)+0x38ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = 0x1e3248eull;
    R(2) = 0x1ec8374ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288e98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288ea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0xffffffffull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288ebfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288ec7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0xffffffffull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288eeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1288f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1288f00:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(9) = (R(11)+0x18ull);
    R(14) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0x1288f32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128918c; }
    goto L_1288f3a;
L_1288f3a:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(14);
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x60ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1288f54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_8ffbd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64((R(14)+0x10ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128914f; }
    goto L_1288f70;
L_1288f70:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1e32535ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(12));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1288f9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0xc0ull));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(1)));
    R(1) = LD64((R(7)+0xc8ull));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12890d3; }
    goto L_1288fc9;
L_1288fc9:
    R(3) = LD64((R(7)+0xc0ull));
    STS64((R(4)+0xa8ull), R(5));
    R(5) = LD64((R(14)));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12890b6; }
    goto L_1288fe8;
L_1288fe8:
    goto L_1288ff0;
L_1288ff0:
    R(0) = LD64((R(7)+0xc8ull));
    R(1) = LD64((R(7)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(12), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0x20ull), R(0));
    R(8) = LD64((R(7)+0xc0ull));
    R(9) = LD64((R(8)+0x8ull));
    R(10) = LD64((R(8)+0x10ull));
    R(2) = R(10);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(9)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(2)+0x20ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_128906f; }
    goto L_1289044;
L_1289044:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128906f; }
    goto L_1289052;
L_1289052:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_1289082;
L_128906f:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(15));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_1289082;
L_1289082:
    x0_ = XLD((R(0)), 16);
    R(2) = R(5);
    R(1) = R(7);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x12890a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1289560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12890b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1288ff0; }
    goto L_12890b6;
L_12890b6:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x12890c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = LDS64((R(4)+0xa8ull));
    goto L_1289142;
L_12890d3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12890dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(14)));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289142; }
    goto L_12890e3;
L_12890e3:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e32535ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x1289106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289139; }
    goto L_128910a;
L_128910a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_128911c; }
    goto L_128910f;
L_128910f:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x128911aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1289560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1289131;
L_128911c:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289131; }
    goto L_1289129;
L_1289129:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1289131ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1289131;
L_1289131:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1289139ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1289139;
L_1289139:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1289140ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12890e3; }
    goto L_1289142;
L_1289142:
    R(3) = LDS64((R(4)+0x90ull));
    R(12) = LDS64((R(4)+0x68ull));
    goto L_128914f;
L_128914f:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(6) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_1289178; }
    goto L_128915e;
L_128915e:
    R(0) = LD64((R(7)+0x100ull));
    R(15) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(15) = (R(15)+0xfffffffffffffffdull);
    R(15) = (R(0)+R(15)*8);
    goto L_1289178;
L_1289178:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1289187ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0x60ull));
    goto L_128918c;
L_128918c:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12891a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_12891a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(9) = (R(4)+0x50ull);
    R(3) = R(2);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(7) = R(1);
    STS8((R(4)+0x20ull), 0x0ull);
    R(1) = R(3);
    R(8) = 0x1e3223eull;
    R(2) = 0x1ef71d0ull;
    R(4) -= 8; STS64(R(4), 0x12891dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289292; }
    goto L_12891e3;
L_12891e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1289276; }
    goto L_12891ec;
L_12891ec:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_128922b; }
    goto L_1289214;
L_1289214:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_128922b; }
    goto L_128921e;
L_128921e:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    goto L_1289243;
L_128922b:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x128923full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1289243;
L_1289243:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128928a; }
    goto L_128924d;
L_128924d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_128928a;
L_1289276:
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128928a; }
    goto L_1289280;
L_1289280:
    R(2) = R(3);
    R(1) = (R(4)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x128928aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_128928a;
L_128928a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1289292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1289292;
L_1289292:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(9) = (R(4)+0x40ull);
    R(8) = 0x1e32201ull;
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e59898ull;
    STS8((R(4)+0x20ull), 0x0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12892b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12892ea; }
    goto L_12892bc;
L_12892bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12892cf; }
    goto L_12892c1;
L_12892c1:
    R(2) = (R(7)+0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12892cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12892e2;
L_12892cf:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12892e2; }
    goto L_12892d9;
L_12892d9:
    R(2) = R(3);
    R(1) = (R(7)+0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x12892e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_12892e2;
L_12892e2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12892eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12892ea;
L_12892ea:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e3223eull;
    R(1) = R(3);
    R(2) = 0x1ef71e0ull;
    R(4) -= 8; STS64(R(4), 0x128930aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128933c; }
    goto L_128930e;
L_128930e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1289321; }
    goto L_1289313;
L_1289313:
    R(2) = (R(7)+0x8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128931full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1289334;
L_1289321:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289334; }
    goto L_128932b;
L_128932b:
    R(2) = R(3);
    R(1) = (R(7)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1289334ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1289334;
L_1289334:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128933cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_128933c;
L_128933c:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e3223eull;
    R(1) = R(3);
    R(2) = 0x1e444a8ull;
    R(4) -= 8; STS64(R(4), 0x128935cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128938e; }
    goto L_1289360;
L_1289360:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1289373; }
    goto L_1289365;
L_1289365:
    R(2) = (R(7)+0xcull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1289371ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1289386;
L_1289373:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289386; }
    goto L_128937d;
L_128937d:
    R(2) = R(3);
    R(1) = (R(7)+0xcull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1289386ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1289386;
L_1289386:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128938eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_128938e;
L_128938e:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e3223eull;
    R(1) = R(3);
    R(2) = 0x1ef71a0ull;
    R(4) -= 8; STS64(R(4), 0x12893aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12893e0; }
    goto L_12893b2;
L_12893b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12893c5; }
    goto L_12893b7;
L_12893b7:
    R(2) = (R(7)+0x10ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12893c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12893d8;
L_12893c5:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12893d8; }
    goto L_12893cf;
L_12893cf:
    R(2) = R(3);
    R(1) = (R(7)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x12893d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_12893d8;
L_12893d8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12893e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12893e0;
L_12893e0:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e3223eull;
    R(1) = R(3);
    R(2) = 0x1ef71b8ull;
    R(4) -= 8; STS64(R(4), 0x1289400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289432; }
    goto L_1289404;
L_1289404:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1289417; }
    goto L_1289409;
L_1289409:
    R(2) = (R(7)+0x14ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1289415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_128942a;
L_1289417:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128942a; }
    goto L_1289421;
L_1289421:
    R(2) = R(3);
    R(1) = (R(7)+0x14ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x128942aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_128942a;
L_128942a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1289432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1289432;
L_1289432:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e3253cull;
    R(1) = R(3);
    R(2) = 0x1ef71f8ull;
    R(4) -= 8; STS64(R(4), 0x1289452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289484; }
    goto L_1289456;
L_1289456:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1289469; }
    goto L_128945b;
L_128945b:
    R(2) = R(3);
    R(1) = (R(7)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x1289467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7e8d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_128947c;
L_1289469:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128947c; }
    goto L_1289473;
L_1289473:
    R(2) = R(3);
    R(1) = (R(7)+0x18ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x128947cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_128947c;
L_128947c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1289484ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1289484;
L_1289484:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1e3253cull;
    R(1) = R(3);
    R(2) = 0x1ef7208ull;
    R(4) -= 8; STS64(R(4), 0x12894a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12894d6; }
    goto L_12894a8;
L_12894a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12894bb; }
    goto L_12894ad;
L_12894ad:
    R(2) = R(3);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x12894b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7e8d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12894ce;
L_12894bb:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12894ce; }
    goto L_12894c5;
L_12894c5:
    R(2) = R(3);
    R(1) = (R(7)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x12894ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_12894ce;
L_12894ce:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12894d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12894d6;
L_12894d6:
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12894f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_12894f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(7) = R(2);
    R(3) = LD64((R(1)+0x10ull));
    R(6) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_128951a; }
    goto L_1289515;
L_1289515:
    R(4) -= 8; STS64(R(4), 0x128951aull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_826d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_128951a;
L_128951a:
    ST64((R(6)+0x10ull), R(7));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_128954a; }
    goto L_1289523;
L_1289523:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128954a; }
    goto L_1289532;
L_1289532:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1289534;
L_1289534:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289540; }
    goto L_1289539;
L_1289539:
    ST64((R(3)), R(0));
    ST64((R(3)+0x8ull), R(0));
    goto L_1289540;
L_1289540:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1289548ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1289534; }
    goto L_128954a;
L_128954a:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1289560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1289560:
    R(11) = R(4);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(9) = (R(11)+0x18ull);
    R(14) = R(2);
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1e286b4ull;
    R(7) = R(1);
    R(8) = 0x1e286b4ull;
    R(4) -= 8; STS64(R(4), 0x1289592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12897ec; }
    goto L_128959a;
L_128959a:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(14);
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x60ull), R(15));
    R(4) -= 8; STS64(R(4), 0x12895b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12894f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64((R(14)+0x10ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LDS32((R(4)+0xa0ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12897af; }
    goto L_12895d0;
L_12895d0:
    STS64((R(4)+0x90ull), R(3));
    R(8) = 0x1ef6d30ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(12));
    R(2) = 0x1d9335cull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12895fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0xc0ull));
    R(8) = LD64((R(1)+0x10ull));
    R(1) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(1)));
    R(1) = LD64((R(7)+0xc8ull));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1289733; }
    goto L_1289629;
L_1289629:
    R(3) = LD64((R(7)+0xc0ull));
    STS64((R(4)+0xa8ull), R(5));
    R(5) = LD64((R(14)));
    R(3) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289716; }
    goto L_1289648;
L_1289648:
    goto L_1289650;
L_1289650:
    R(0) = LD64((R(7)+0xc8ull));
    R(1) = LD64((R(7)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(12), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0x30ull), R(0));
    R(1) = LD64((R(7)+0xc0ull));
    ST64((R(1)+0x20ull), R(0));
    R(8) = LD64((R(7)+0xc0ull));
    R(9) = LD64((R(8)+0x8ull));
    R(10) = LD64((R(8)+0x10ull));
    R(2) = R(10);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(9)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(2)+0x20ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_12896cf; }
    goto L_12896a4;
L_12896a4:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x22ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12896cf; }
    goto L_12896b2;
L_12896b2:
    R(0) = LD64((R(8)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(10)+0x1ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(9));
    goto L_12896e2;
L_12896cf:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x58ull), R(15));
    XSTS((R(4)+0x48ull), x0_, 16);
    R(0) = (R(4)+0x48ull);
    goto L_12896e2;
L_12896e2:
    x0_ = XLD((R(0)), 16);
    R(2) = R(7);
    R(1) = R(5);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(8)+0x40ull), x0_, 16);
    XST((R(8)+0x50ull), x1_, 8);
    R(0) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1289709ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1289800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(5), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1289710ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1289650; }
    goto L_1289716;
L_1289716:
    R(0) = LD64((R(7)+0xc0ull));
    R(1) = R(7);
    ST64((R(0)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1289729ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = LDS64((R(4)+0xa8ull));
    goto L_12897a2;
L_1289733:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x128973bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LD64((R(14)));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12897a2; }
    goto L_1289743;
L_1289743:
    R(9) = (R(4)+0x98ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ef6d30ull;
    R(1) = R(7);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x1289766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289799; }
    goto L_128976a;
L_128976a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_128977c; }
    goto L_128976f;
L_128976f:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128977aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1289800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1289791;
L_128977c:
    R(0) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289791; }
    goto L_1289789;
L_1289789:
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1289791ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1289791;
L_1289791:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1289799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1289799;
L_1289799:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12897a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1289743; }
    goto L_12897a2;
L_12897a2:
    R(3) = LDS64((R(4)+0x90ull));
    R(12) = LDS64((R(4)+0x68ull));
    goto L_12897af;
L_12897af:
    { uint64_t a_ = LD64((R(7)+0x100ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(7)+0x100ull), r_);
    }
    R(6) = LDS64((R(4)+0x70ull));
    if (CC_E(&F)) { goto L_12897d8; }
    goto L_12897be;
L_12897be:
    R(0) = LD64((R(7)+0x100ull));
    R(15) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xf0ull));
    R(15) = (R(15)+0xfffffffffffffffdull);
    R(15) = (R(0)+R(15)*8);
    goto L_12897d8;
L_12897d8:
    R(1) = R(7);
    ST64((R(7)+0xc8ull), R(15));
    R(4) -= 8; STS64(R(4), 0x12897e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0x60ull));
    goto L_12897ec;
L_12897ec:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1289800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1289800:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS8((R(4)+0x20ull), 0x0ull);
    R(7) = R(1);
    R(9) = (R(4)+0x40ull);
    R(1) = R(3);
    R(8) = 0x1e3248eull;
    R(2) = 0x1ec8388ull;
    R(4) -= 8; STS64(R(4), 0x1289830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289860; }
    goto L_1289834;
L_1289834:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1289846; }
    goto L_1289839;
L_1289839:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1289844ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7ed970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1289858;
L_1289846:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289858; }
    goto L_1289850;
L_1289850:
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1289858ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1289858;
L_1289858:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1289860ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1289860;
L_1289860:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e3248eull;
    R(1) = R(3);
    R(2) = 0x1ec8374ull;
    R(4) -= 8; STS64(R(4), 0x1289880ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12898c2; }
    goto L_1289884;
L_1289884:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12898a7; }
    goto L_1289889;
L_1289889:
    R(2) = R(3);
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1289895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7ed970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_ca7c80(c); return;
L_12898a7:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12898ba; }
    goto L_12898b1;
L_12898b1:
    R(2) = R(3);
    R(1) = (R(7)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x12898baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_12898ba;
L_12898ba:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x12898c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_12898c2;
L_12898c2:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_12898d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_12898d0:
    { uint64_t a_ = R(1), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1276c80(c); return;
}

void F_12898dc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_12898dc:
    { uint64_t a_ = R(1), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1276580(c); return;
}

void F_12898f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_12898f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(14) = R(9);
    x0_ = XLD((R(8)), 4);
    R(7) = R(8);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(3) = (R(5)*4);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(3)*8), 4)).f[0]);
    if (CC_B(&F)) { goto L_128995b; }
    goto L_1289930;
L_1289930:
    x0_ = XLD((R(8)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(3)*8+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_128995b; }
    goto L_128993d;
L_128993d:
    x0_ = XLD((R(0)+R(3)*8+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_128995b; }
    goto L_128994a;
L_128994a:
    x0_ = XLD((R(0)+R(3)*8+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1289a4d; }
    goto L_128995b;
L_128995b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XSTS((R(4)+0x30ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1289967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_128eb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6d9d0ull, 4);
    x_XORPS(&x6_, x6_);
    x4_ = XLD((R(7)), 16);
    x5_ = XLD((R(14)), 4);
    XSTS((R(4)+0x20ull), x4_, 16);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x5_, x5_);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x3_, x0_);
    x2_ = x4_;
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x2_, x0_);
    x_SHUFPS(&x4_, x4_, 85);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(14)+0x4ull), 4);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x28ull), x3_, 4);
    x_ADDSS(&x0_, x0_);
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    if (CC_BE(&F)) { goto L_12899d9; }
    goto L_12899cd;
L_12899cd:
    x_ADDSS(&x2_, x5_);
    XSTS((R(4)+0x20ull), x2_, 4);
    goto L_12899e3;
L_12899d9:
    x_ADDSS(&x3_, x5_);
    XSTS((R(4)+0x28ull), x3_, 4);
    goto L_12899e3;
L_12899e3:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    x6_ = XLDS((R(4)+0x30ull), 16);
    if (CC_BE(&F)) { goto L_12899f9; }
    goto L_12899ed;
L_12899ed:
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x24ull), x4_, 4);
    goto L_1289a03;
L_12899f9:
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x2cull), x1_, 4);
    goto L_1289a03;
L_1289a03:
    R(0) = LD64((R(6)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(1) = R(6);
    XST((R(0)+R(3)*8), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1289a1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_128e780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x68ull));
    R(7) = LD64((R(6)+0x60ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1289a36; }
    goto L_1289a2d;
L_1289a2d:
    R(1) = (R(6)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1289a36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_604f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1289a36;
L_1289a36:
    R(1) = LD64((R(6)+0x50ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x60ull), R(7));
    R(1) = (R(1)+R(7)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289a4d; }
    goto L_1289a4b;
L_1289a4b:
    ST32((R(1)), (uint64_t)(uint32_t)R(5));
    goto L_1289a4d;
L_1289a4d:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1289a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1289a70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6e28cull, 4);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(5));
    R(7) = R(9);
    x1_ = XLD((R(9)+0x10ull), 4);
    R(10) = R(2);
    x3_ = XLD((R(9)+0x14ull), 4);
    x5_ = x1_;
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x98ull)));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(0) = LDS64((R(4)+0xf0ull));
    x4_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x5_, XLD((R(0)+0xcull), 4));
    x0_ = x4_;
    x_MULSS(&x4_, x1_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, x3_);
    x9_ = x1_;
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x5_, XLD((R(0)), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x5_, XLD((R(8)), 4));
    x_SUBSS(&x4_, XLD((R(8)+0x4ull), 4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x8_, x4_);
    x4_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x4_, XLD((R(9)+0xcull), 4));
    x_SUBSS(&x8_, x1_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1289b92; }
    goto L_1289b3d;
L_1289b3d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(10)+0x5cull);
    goto L_1289b43;
L_1289b43:
    x1_ = x9_;
    x0_ = x8_;
    x_SUBSS(&x1_, XLD((R(1)+0xffffffffffffffbcull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0xffffffffffffffc0ull), 4));
    x3_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1289e06; }
    goto L_1289b6e;
L_1289b6e:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1289b76; }
    goto L_1289b73;
L_1289b73:
    x2_ = x1_;
    goto L_1289b76;
L_1289b76:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1289b90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1289b43; }
    goto L_1289b92;
L_1289b92:
    x0_ = XLDS(0x1f6d894ull, 4);
    R(0) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0xb0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x6_ = XLD((R(10)+R(1)*8+0x18ull), 4);
    x7_ = XLD((R(10)+R(1)*8+0x1cull), 4);
    XSTS((R(4)+0x40ull), x13_, 16);
    x13_ = XLD((R(10)+R(0)*8+0x18ull), 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(10)+R(0)*8+0x1cull), 4);
    if (CC_BE(&F)) { goto L_1289c39; }
    goto L_1289bea;
L_1289bea:
    ST32((R(3)+0x3cull), 0x1ull);
    x_ADDSS(&x6_, x13_);
    ST32((R(3)+0x38ull), 0x1ull);
    x_ADDSS(&x7_, x14_);
    x0_ = XLD((R(10)+R(1)*8+0x58ull), 8);
    XST((R(3)+0x28ull), x0_, 8);
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    XST((R(3)+0x30ull), x6_, 4);
    XST((R(3)+0x34ull), x7_, 4);
    x0_ = XLD((R(7)+0x10ull), 8);
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(5));
    goto L_1289dea;
L_1289c39:
    XSTS((R(4)+0x70ull), x10_, 16);
    x0_ = x7_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    x11_ = x9_;
    XSTS((R(4)+0x20ull), x15_, 16);
    x_SUBSS(&x11_, x13_);
    x12_ = x8_;
    x1_ = x6_;
    x_SUBSS(&x1_, x13_);
    x5_ = x9_;
    x10_ = x8_;
    x_SUBSS(&x12_, x14_);
    x2_ = x14_;
    x_SUBSS(&x5_, x6_);
    x_SUBSS(&x2_, x7_);
    x3_ = x13_;
    x_SUBSS(&x10_, x7_);
    x_SUBSS(&x3_, x6_);
    x15_ = x12_;
    x_MULSS(&x15_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x2_);
    x_XORPS(&x2_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1289d0c; }
    goto L_1289cc5;
L_1289cc5:
    x1_ = x10_;
    x_MULSS(&x4_, x4_);
    x0_ = x5_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1289dd2; }
    goto L_1289ce6;
L_1289ce6:
    R(1) = (R(3)+0x28ull);
    ST32((R(3)+0x3cull), 0x1ull);
    XST((R(1)), x5_, 4);
    XST((R(1)+0x4ull), x10_, 4);
    ST32((R(3)+0x38ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1289d07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1289dbc;
L_1289d0c:
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_B(&F)) { goto L_1289d65; }
    goto L_1289d12;
L_1289d12:
    x1_ = x12_;
    x_MULSS(&x4_, x4_);
    x0_ = x11_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1289dd2; }
    goto L_1289d35;
L_1289d35:
    R(1) = (R(3)+0x28ull);
    ST32((R(3)+0x3cull), 0x1ull);
    XST((R(1)), x11_, 4);
    XST((R(1)+0x4ull), x12_, 4);
    ST32((R(3)+0x38ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1289d57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(3)+0x30ull), x13_, 4);
    XST((R(3)+0x34ull), x14_, 4);
    goto L_1289dc6;
L_1289d65:
    x_ADDSS(&x6_, x13_);
    x_ADDSS(&x7_, x14_);
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x9_, x6_);
    x_SUBSS(&x8_, x7_);
    x_MULSS(&x9_, XLD((R(10)+R(1)*8+0x58ull), 4));
    x_MULSS(&x8_, XLD((R(10)+R(1)*8+0x5cull), 4));
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1289dd2; }
    goto L_1289da2;
L_1289da2:
    ST32((R(3)+0x3cull), 0x1ull);
    ST32((R(3)+0x38ull), 0x1ull);
    x0_ = XLD((R(10)+R(1)*8+0x58ull), 8);
    XST((R(3)+0x28ull), x0_, 8);
    goto L_1289dbc;
L_1289dbc:
    XST((R(3)+0x30ull), x6_, 4);
    XST((R(3)+0x34ull), x7_, 4);
    goto L_1289dc6;
L_1289dc6:
    x0_ = XLD((R(7)+0x10ull), 8);
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(5));
    goto L_1289dd2;
L_1289dd2:
    x10_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    goto L_1289dea;
L_1289dea:
    x13_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    goto L_1289e06;
L_1289e06:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1289e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1289e30:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(9)+0x10ull), 4);
    x3_ = XLD((R(9)+0x14ull), 4);
    x5_ = x1_;
    x7_ = XLD((R(8)+0xcull), 4);
    x8_ = XLD((R(2)+0x18ull), 4);
    x9_ = XLD((R(2)+0x1cull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xe0ull));
    x12_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0x20ull), x14_, 16);
    x_MULSS(&x5_, XLD((R(0)+0xcull), 4));
    STS8((R(4)+0xe1ull), (uint64_t)(uint8_t)R(1));
    x4_ = XLD((R(0)+0x8ull), 4);
    x14_ = XLD((R(2)+0xcull), 4);
    x0_ = x4_;
    x_ADDSS(&x14_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x0_, x3_);
    STS8((R(4)+0xe3ull), (uint64_t)(uint8_t)R(1));
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x5_, x0_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = x7_;
    x6_ = x1_;
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x5_, XLD((R(0)), 4));
    x_ADDSS(&x4_, x3_);
    x_SUBSS(&x5_, XLD((R(8)), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x4_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x1_, x5_);
    x5_ = x8_;
    x_SUBSS(&x5_, x11_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x7_, x4_);
    x4_ = x9_;
    x_SUBSS(&x4_, x12_);
    x2_ = x5_;
    x_ADDSS(&x6_, x0_);
    x0_ = x8_;
    x_SUBSS(&x7_, x1_);
    x1_ = x9_;
    x_SUBSS(&x0_, x6_);
    x3_ = x6_;
    x_SUBSS(&x1_, x7_);
    x10_ = x7_;
    x_SUBSS(&x3_, x11_);
    x_SUBSS(&x10_, x12_);
    x_MULSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_128a01d; }
    goto L_1289f8b;
L_1289f8b:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x3_, x10_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_128a1ca; }
    goto L_1289fa3;
L_1289fa3:
    { uint64_t a_ = LD8((R(2)+0x30ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1289fe0; }
    goto L_1289fa8;
L_1289fa8:
    x3_ = x11_;
    x2_ = x12_;
    x_SUBSS(&x3_, XLD((R(2)+0x20ull), 4));
    x_SUBSS(&x2_, XLD((R(2)+0x24ull), 4));
    x1_ = x11_;
    x0_ = x12_;
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_128a1ca; }
    goto L_1289fe0;
L_1289fe0:
    ST32((R(3)+0x3cull), 0x1ull);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x28ull), R(1));
    XST((R(3)+0x30ull), x11_, 4);
    XST((R(3)+0x34ull), x12_, 4);
    STS8((R(4)+0xe0ull), (uint64_t)(uint8_t)R(1));
    STS8((R(4)+0xe2ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LDS32((R(4)+0xe0ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+0x10ull), 8);
    goto L_128a1c6;
L_128a01d:
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_128a0ba; }
    goto L_128a027;
L_128a027:
    x_SUBSS(&x6_, x8_);
    x_SUBSS(&x7_, x9_);
    x1_ = x6_;
    x0_ = x7_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_128a1ca; }
    goto L_128a04d;
L_128a04d:
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128a07c; }
    goto L_128a052;
L_128a052:
    x1_ = XLD((R(2)+0x28ull), 4);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x0_, x9_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_128a1ca; }
    goto L_128a07c;
L_128a07c:
    ST32((R(3)+0x3cull), 0x1ull);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x28ull), R(1));
    XST((R(3)+0x30ull), x8_, 4);
    XST((R(3)+0x34ull), x9_, 4);
    STS8((R(4)+0xe0ull), 0x1ull);
    STS8((R(4)+0xe2ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LDS32((R(4)+0xe0ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+0x10ull), 8);
    goto L_128a1c6;
L_128a0ba:
    x_MULSS(&x8_, x1_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x9_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x8_, x0_);
    x0_ = x4_;
    x2_ = x5_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x2_, x5_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x0_);
    x_DIVSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x6_, x7_);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_128a1ca; }
    goto L_128a127;
L_128a127:
    x1_ = XLDS(0x1f70010ull, 4);
    x0_ = x5_;
    x_XORPS(&x4_, x1_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x3_, x4_);
    XSTS((R(4)+0xc0ull), x4_, 4);
    XSTS((R(4)+0xc4ull), x5_, 4);
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128a172; }
    goto L_128a15a;
L_128a15a:
    x_XORPS(&x4_, x1_);
    x_XORPS(&x5_, x1_);
    XSTS((R(4)+0xc0ull), x4_, 4);
    XSTS((R(4)+0xc4ull), x5_, 4);
    goto L_128a172;
L_128a172:
    R(1) = (R(4)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x128a17full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0xc0ull), 8);
    XST((R(3)+0x28ull), x0_, 8);
    XST((R(3)+0x30ull), x11_, 4);
    XST((R(3)+0x34ull), x12_, 4);
    ST32((R(3)+0x3cull), 0x1ull);
    ST32((R(3)+0x38ull), 0x1ull);
    STS8((R(4)+0xe0ull), 0x0ull);
    STS8((R(4)+0xe2ull), 0x1ull);
    R(0) = (uint32_t)(LDS32((R(4)+0xe0ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x10ull), 8);
    goto L_128a1c6;
L_128a1c6:
    XST((R(3)), x0_, 8);
    goto L_128a1ca;
L_128a1ca:
    x14_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x18ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_128a210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128a210:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x158ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(9)+0xcull), 4);
    R(7) = R(2);
    R(14) = LD64((R(5)+0xa0ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x0_ = x6_;
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)+0x10ull), R(12));
    ST64((R(0)+0x20ull), R(13));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(0) = LD64((R(5)+0xa8ull));
    x1_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    x7_ = x1_;
    x_MULSS(&x7_, XLD((R(9)+0xcull), 4));
    x4_ = XLD((R(0)), 4);
    x_SUBSS(&x4_, XLD((R(9)), 4));
    x2_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(9)+0xcull), 4));
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x6_, x1_);
    x1_ = XLD((R(9)+0x8ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x6_, x3_);
    x3_ = x1_;
    x_SHUFPS(&x7_, x7_, 0);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x3_, x2_);
    memcpy(&x7_, &x6_, 4);
    x_SUBSS(&x5_, x1_);
    x_SHUFPS(&x7_, x7_, 57);
    x_ADDSS(&x3_, x0_);
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x5_, 4);
    x_SHUFPS(&x7_, x7_, 225);
    XST((R(1)+0x84ull), x7_, 16);
    x1_ = XLD((R(14)+0x10ull), 4);
    x3_ = x7_;
    x2_ = XLD((R(14)+0x14ull), 4);
    x4_ = x1_;
    x5_ = XLD((R(1)+0x8cull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x1_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x68ull), x7_, 16);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, XLD((R(1)+0x84ull), 4));
    x_ADDSS(&x5_, XLD((R(1)+0x88ull), 4));
    XST((R(1)+0x94ull), x4_, 4);
    XST((R(1)+0x98ull), x5_, 4);
    x0_ = XLD((R(8)+0x20ull), 8);
    XST((R(1)+0x9cull), x0_, 8);
    x0_ = XLD((R(8)+0x10ull), 8);
    XST((R(1)+0xa4ull), x0_, 8);
    x0_ = XLD((R(8)+0x18ull), 8);
    XST((R(1)+0xacull), x0_, 8);
    x1_ = XLD((R(8)+0x28ull), 8);
    XST((R(1)+0xb4ull), x1_, 8);
    x0_ = XLD((R(1)+0xacull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0xa4ull), 4));
    x1_ = XLD((R(1)+0xb0ull), 4);
    R(13) = (uint32_t)(LD8((R(8)+0x30ull)));
    R(15) = (uint32_t)(LD8((R(8)+0x31ull)));
    x_SUBSS(&x1_, XLD((R(1)+0xa8ull), 4));
    XST((R(5)+0xa8ull), x0_, 4);
    R(1) = (R(5)+0xa8ull);
    XST((R(5)+0xacull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x128a3e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLD((R(5)+0xacull), 4);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x12_ = XLD((R(5)+0xa8ull), 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS(0x1f70010ull, 4);
    x0_ = x12_;
    XST((R(3)+0xc4ull), x11_, 4);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xc8ull), x0_, 4);
    x_XORPS(&x7_, x7_);
    x0_ = XLD((R(3)+0x94ull), 4);
    x_XORPS(&x8_, x8_);
    x10_ = XLD((R(3)+0x98ull), 4);
    x_XORPS(&x9_, x9_);
    x_SUBSS(&x10_, XLD((R(3)+0xa8ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0xa4ull), 4));
    x_MULSS(&x10_, XLD((R(3)+0xc8ull), 4));
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128a511; }
    goto L_128a462;
L_128a462:
    x0_ = XLD((R(3)+0xa4ull), 4);
    R(1) = (R(5)+0xa8ull);
    x1_ = XLD((R(3)+0xa8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x9cull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0xa0ull), 4));
    XST((R(5)+0xa8ull), x0_, 4);
    XST((R(5)+0xacull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x128a49eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xacull), 4);
    x2_ = XLD((R(5)+0xa8ull), 4);
    XST((R(3)+0xbcull), x1_, 4);
    x0_ = x2_;
    x_XORPS(&x0_, x6_);
    x_MULSS(&x2_, x11_);
    XST((R(3)+0xc0ull), x0_, 4);
    x0_ = XLD((R(3)+0x94ull), 4);
    x8_ = XLD((R(3)+0x98ull), 4);
    x_SUBSS(&x8_, XLD((R(3)+0xa0ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0x9cull), 4));
    x_MULSS(&x1_, x12_);
    x_MULSS(&x8_, XLD((R(3)+0xc0ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xbcull), 4));
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x8_, x0_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    goto L_128a511;
L_128a511:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128a5c9; }
    goto L_128a51a;
L_128a51a:
    x0_ = XLD((R(3)+0xb4ull), 4);
    R(1) = (R(5)+0xa8ull);
    x1_ = XLD((R(3)+0xb8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0xacull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0xb0ull), 4));
    XST((R(5)+0xa8ull), x0_, 4);
    XST((R(5)+0xacull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x128a556ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xacull), 4);
    x1_ = XLD((R(5)+0xa8ull), 4);
    XST((R(3)+0xccull), x2_, 4);
    x0_ = x1_;
    x_XORPS(&x0_, x6_);
    x_MULSS(&x2_, x12_);
    XST((R(3)+0xd0ull), x0_, 4);
    x0_ = XLD((R(3)+0x94ull), 4);
    x9_ = XLD((R(3)+0x98ull), 4);
    x_SUBSS(&x9_, XLD((R(3)+0xb0ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0xacull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x9_, XLD((R(3)+0xd0ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xccull), 4));
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x9_, x0_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_128a5c9;
L_128a5c9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x198ull));
    if (CC_E(&F)) { goto L_128aab4; }
    goto L_128a5da;
L_128a5da:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128a950; }
    goto L_128a5e3;
L_128a5e3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128a7b2; }
    goto L_128a5ec;
L_128a5ec:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128a6ae; }
    goto L_128a5f5;
L_128a5f5:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a6a1; }
    goto L_128a5ff;
L_128a5ff:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a6a1; }
    goto L_128a609;
L_128a609:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a6a1; }
    goto L_128a613;
L_128a613:
    ST8((R(3)+0xf8ull), 0x0ull);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xd4ull), x1_, 4);
    XST((R(3)+0xd8ull), x0_, 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x2_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xe8ull), x0_, 4);
    x_XORPS(&x2_, x6_);
    XST((R(3)+0xe4ull), x2_, 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(5)+0xacull), x0_, 4);
    x_XORPS(&x1_, x6_);
    XST((R(5)+0xa8ull), x1_, 4);
    x0_ = XLD((R(5)+0xa8ull), 8);
    XST((R(3)+0xecull), x0_, 8);
    goto L_128acd0;
L_128a6a1:
    x1_ = XLD((R(3)+0xbcull), 8);
    goto L_128a86b;
L_128a6ae:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a756; }
    goto L_128a6b8;
L_128a6b8:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128a6c8; }
    goto L_128a6be;
L_128a6be:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a756; }
    goto L_128a6c8;
L_128a6c8:
    ST8((R(3)+0xf8ull), 0x0ull);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xd4ull), x1_, 4);
    XST((R(3)+0xd8ull), x0_, 4);
    x0_ = XLD((R(3)+0xd0ull), 4);
    x1_ = XLD((R(3)+0xccull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xe8ull), x0_, 4);
    x_XORPS(&x1_, x6_);
    XST((R(3)+0xe4ull), x1_, 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x2_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(5)+0xacull), x0_, 4);
    x_XORPS(&x2_, x6_);
    XST((R(5)+0xa8ull), x2_, 4);
    x0_ = XLD((R(5)+0xa8ull), 8);
    XST((R(3)+0xecull), x0_, 8);
    goto L_128acd0;
L_128a756:
    x0_ = XLD((R(3)+0xc4ull), 8);
    x1_ = XLD((R(3)+0xbcull), 8);
    XST((R(3)+0xd4ull), x0_, 8);
    x0_ = XLD((R(3)+0xc4ull), 4);
    XST((R(3)+0xe4ull), x1_, 8);
    x1_ = XLD((R(3)+0xc8ull), 4);
    XST((R(5)+0xa8ull), x0_, 4);
    XST((R(5)+0xacull), x1_, 4);
    x0_ = XLD((R(5)+0xa8ull), 8);
    ST8((R(3)+0xf8ull), 0x1ull);
    XST((R(3)+0xecull), x0_, 8);
    goto L_128acd0;
L_128a7b2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128a8bf; }
    goto L_128a7bb;
L_128a7bb:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a863; }
    goto L_128a7c5;
L_128a7c5:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128a7d5; }
    goto L_128a7cb;
L_128a7cb:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a863; }
    goto L_128a7d5;
L_128a7d5:
    ST8((R(3)+0xf8ull), 0x0ull);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xd4ull), x1_, 4);
    XST((R(3)+0xd8ull), x0_, 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x2_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xe8ull), x0_, 4);
    x_XORPS(&x2_, x6_);
    XST((R(3)+0xe4ull), x2_, 4);
    x0_ = XLD((R(3)+0xc0ull), 4);
    x1_ = XLD((R(3)+0xbcull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(5)+0xacull), x0_, 4);
    x_XORPS(&x1_, x6_);
    XST((R(5)+0xa8ull), x1_, 4);
    x0_ = XLD((R(5)+0xa8ull), 8);
    XST((R(3)+0xecull), x0_, 8);
    goto L_128acd0;
L_128a863:
    x1_ = XLD((R(3)+0xc4ull), 8);
    goto L_128a86b;
L_128a86b:
    x0_ = XLD((R(3)+0xc4ull), 8);
    XST((R(3)+0xd4ull), x0_, 8);
    x0_ = XLD((R(3)+0xccull), 4);
    XST((R(3)+0xe4ull), x1_, 8);
    x1_ = XLD((R(3)+0xd0ull), 4);
    XST((R(5)+0xa8ull), x0_, 4);
    XST((R(5)+0xacull), x1_, 4);
    x0_ = XLD((R(5)+0xa8ull), 8);
    ST8((R(3)+0xf8ull), 0x1ull);
    XST((R(3)+0xecull), x0_, 8);
    goto L_128acd0;
L_128a8bf:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128a8f8; }
    goto L_128a8c5;
L_128a8c5:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128a8f8; }
    goto L_128a8cb;
L_128a8cb:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128a8f8; }
    goto L_128a8d1;
L_128a8d1:
    x0_ = XLD((R(3)+0xc4ull), 8);
    x1_ = x0_;
    ST8((R(3)+0xf8ull), 0x1ull);
    XST((R(3)+0xe4ull), x1_, 8);
    XST((R(3)+0xd4ull), x0_, 8);
    goto L_128ac0b;
L_128a8f8:
    ST8((R(3)+0xf8ull), 0x0ull);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xd4ull), x1_, 4);
    XST((R(3)+0xd8ull), x0_, 4);
    x1_ = XLD((R(3)+0xccull), 4);
    x0_ = XLD((R(3)+0xd0ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xe4ull), x1_, 4);
    XST((R(3)+0xe8ull), x0_, 4);
    goto L_128aa89;
L_128a950:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128aa19; }
    goto L_128a959;
L_128a959:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a9b7; }
    goto L_128a95f;
L_128a95f:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128a9b7; }
    goto L_128a965;
L_128a965:
    ST8((R(3)+0xf8ull), 0x0ull);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x0_, x6_);
    x_XORPS(&x1_, x6_);
    XST((R(3)+0xd8ull), x0_, 4);
    x0_ = XLD((R(3)+0xc4ull), 8);
    XST((R(3)+0xd4ull), x1_, 4);
    XST((R(3)+0xe4ull), x0_, 8);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x1_, x6_);
    XST((R(5)+0xa8ull), x1_, 4);
    goto L_128a9f1;
L_128a9b7:
    x0_ = XLD((R(3)+0xc4ull), 8);
    x1_ = XLD((R(3)+0xbcull), 8);
    XST((R(3)+0xd4ull), x0_, 8);
    XST((R(3)+0xe4ull), x1_, 8);
    ST8((R(3)+0xf8ull), 0x1ull);
    x2_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x2_, x6_);
    XST((R(5)+0xa8ull), x2_, 4);
    goto L_128a9f1;
L_128a9f1:
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(5)+0xacull), x0_, 4);
    x0_ = XLD((R(5)+0xa8ull), 8);
    XST((R(3)+0xecull), x0_, 8);
    goto L_128acd0;
L_128aa19:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128aa4c; }
    goto L_128aa1f;
L_128aa1f:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128aa4c; }
    goto L_128aa25;
L_128aa25:
    x0_ = XLD((R(3)+0xc4ull), 8);
    x1_ = x0_;
    ST8((R(3)+0xf8ull), 0x1ull);
    XST((R(3)+0xe4ull), x1_, 8);
    XST((R(3)+0xd4ull), x0_, 8);
    goto L_128ac67;
L_128aa4c:
    ST8((R(3)+0xf8ull), 0x0ull);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xd8ull), x0_, 4);
    x_XORPS(&x1_, x6_);
    x0_ = XLD((R(3)+0xc4ull), 8);
    XST((R(3)+0xe4ull), x0_, 8);
    XST((R(3)+0xd4ull), x1_, 4);
    goto L_128aa89;
L_128aa89:
    x1_ = XLD((R(3)+0xbcull), 4);
    x0_ = XLD((R(3)+0xc0ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xecull), x1_, 4);
    XST((R(3)+0xf0ull), x0_, 4);
    goto L_128acd0;
L_128aab4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128ac20; }
    goto L_128aabd;
L_128aabd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128ab83; }
    goto L_128aac6;
L_128aac6:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128ab11; }
    goto L_128aacc;
L_128aacc:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_128ab11; }
    goto L_128aad2;
L_128aad2:
    ST8((R(3)+0xf8ull), 0x0ull);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xd4ull), x1_, 4);
    x1_ = XLD((R(3)+0xc8ull), 4);
    XST((R(3)+0xd8ull), x0_, 4);
    x0_ = XLD((R(3)+0xc4ull), 4);
    goto L_128ab38;
L_128ab11:
    x0_ = XLD((R(3)+0xc4ull), 8);
    x1_ = XLD((R(3)+0xd0ull), 4);
    XST((R(3)+0xd4ull), x0_, 8);
    x0_ = XLD((R(3)+0xccull), 4);
    ST8((R(3)+0xf8ull), 0x1ull);
    goto L_128ab38;
L_128ab38:
    x2_ = XLD((R(3)+0xc8ull), 4);
    x3_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x2_, x6_);
    XST((R(5)+0xa0ull), x0_, 4);
    x_XORPS(&x3_, x6_);
    XST((R(5)+0xa4ull), x1_, 4);
    x1_ = XLD((R(5)+0xa0ull), 8);
    XST((R(5)+0xacull), x2_, 4);
    XST((R(5)+0xa8ull), x3_, 4);
    x0_ = XLD((R(5)+0xa8ull), 8);
    goto L_128acc0;
L_128ab83:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128abb8; }
    goto L_128ab89;
L_128ab89:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128abb8; }
    goto L_128ab8f;
L_128ab8f:
    x0_ = XLD((R(3)+0xc4ull), 8);
    XST((R(3)+0xd4ull), x0_, 8);
    ST8((R(3)+0xf8ull), 0x1ull);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    goto L_128abf5;
L_128abb8:
    ST8((R(3)+0xf8ull), 0x0ull);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xd4ull), x1_, 4);
    XST((R(3)+0xd8ull), x0_, 4);
    x1_ = XLD((R(3)+0xccull), 4);
    x0_ = XLD((R(3)+0xd0ull), 4);
    goto L_128abf5;
L_128abf5:
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xe4ull), x1_, 4);
    XST((R(3)+0xe8ull), x0_, 4);
    goto L_128ac0b;
L_128ac0b:
    x0_ = XLD((R(3)+0xc4ull), 8);
    XST((R(3)+0xecull), x0_, 8);
    goto L_128acd0;
L_128ac20:
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    ST8((R(3)+0xf8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128ac8f; }
    goto L_128ac31;
L_128ac31:
    x0_ = XLD((R(3)+0xc4ull), 8);
    XST((R(3)+0xd4ull), x0_, 8);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xe4ull), x1_, 4);
    XST((R(3)+0xe8ull), x0_, 4);
    goto L_128ac67;
L_128ac67:
    x2_ = XLD((R(3)+0xc4ull), 4);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_XORPS(&x2_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0xecull), x2_, 4);
    XST((R(3)+0xf0ull), x0_, 4);
    goto L_128acd0;
L_128ac8f:
    x0_ = XLD((R(3)+0xc8ull), 4);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x_XORPS(&x0_, x6_);
    x_XORPS(&x1_, x6_);
    XST((R(3)+0xd8ull), x0_, 4);
    x0_ = XLD((R(3)+0xc4ull), 8);
    XST((R(3)+0xd4ull), x1_, 4);
    x1_ = x0_;
    goto L_128acc0;
L_128acc0:
    XST((R(3)+0xe4ull), x0_, 8);
    XST((R(3)+0xecull), x1_, 8);
    goto L_128acd0;
L_128acd0:
    R(0) = (uint32_t)(LD32((R(14)+0x98ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(4)+0x150ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(12) = LDS64((R(4)+0x188ull));
    R(6) = LDS64((R(4)+0x180ull));
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(14)+0x98ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128adaf; }
    goto L_128ad08;
L_128ad08:
    R(1) = R(3);
    R(0) = (R(14)+0x5cull);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_128ad12;
L_128ad12:
    x4_ = XLD((R(3)+0x90ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_ = XLD((R(3)+0x8cull), 4);
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(0)+0xffffffffffffffbcull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(0)+0xffffffffffffffbcull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0xffffffffffffffc0ull), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x3_, XLD((R(3)+0x84ull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x88ull), 4));
    XST((R(0)+R(1)+0xffffffffffffffa4ull), x3_, 4);
    XST((R(0)+R(1)+0xffffffffffffffa8ull), x5_, 4);
    x4_ = XLD((R(3)+0x90ull), 4);
    x5_ = XLD((R(3)+0x8cull), 4);
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x5_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x4_, XLD((R(0)), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x5_, x4_);
    XST((R(0)+R(1)+0xffffffffffffffe4ull), x3_, 4);
    XST((R(0)+R(1)+0xffffffffffffffe8ull), x5_, 4);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128ada9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128ad12; }
    goto L_128adaf;
L_128adaf:
    R(0) = LD64((R(5)+0x90ull));
    R(2) = (R(4)+0x68ull);
    R(1) = R(3);
    x0_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(14)+0xcull), 4));
    XST((R(3)+0xf4ull), x0_, 4);
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x128addaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128b630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x68ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128b5f0; }
    goto L_128ade5;
L_128ade5:
    x12_ = XLD((R(3)+0xf4ull), 4);
    x10_ = XLDS((R(4)+0x70ull), 4);
    rt_ucomi(&F, x10_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_128b5f0; }
    goto L_128adff;
L_128adff:
    x8_ = XLDS(0x1f6e28cull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x11_ = XLD((R(3)+0xd8ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)(LD32((R(3)+0x80ull)));
    x_XORPS(&x11_, x6_);
    XSTS((R(4)+0xd0ull), x13_, 16);
    x13_ = XLD((R(3)+0xd4ull), 4);
    XSTS((R(4)+0xc0ull), x14_, 16);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0xb0ull), x15_, 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x3cull), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128af69; }
    goto L_128ae62;
L_128ae62:
    x14_ = XLD((R(3)+0xa4ull), 4);
    R(0) = (R(3)+0x4ull);
    x15_ = XLD((R(3)+0xa8ull), 4);
    x9_ = XLDS(0x1f6e184ull, 4);
    goto L_128ae81;
L_128ae81:
    x2_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(0)), 4);
    x0_ = x2_;
    x_SUBSS(&x2_, XLD((R(3)+0xacull), 4));
    x4_ = XLD((R(0)+0x3cull), 4);
    x_SUBSS(&x0_, x14_);
    x3_ = XLD((R(0)+0x40ull), 4);
    x5_ = x1_;
    x_SUBSS(&x1_, XLD((R(3)+0xb0ull), 4));
    x_SUBSS(&x5_, x15_);
    x_XORPS(&x4_, x6_);
    x_XORPS(&x3_, x6_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x1_, x2_);
    x_MINSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_128b0c7; }
    goto L_128aee0;
L_128aee0:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128af0b; }
    goto L_128aef9;
L_128aef9:
    x_SUBSS(&x4_, XLD((R(3)+0xecull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0xf0ull), 4));
    goto L_128af1b;
L_128af0b:
    x_SUBSS(&x4_, XLD((R(3)+0xe4ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0xe8ull), 4));
    goto L_128af1b;
L_128af1b:
    x_MULSS(&x4_, XLD((R(3)+0xd4ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0xd8ull), 4));
    x_ADDSS(&x3_, x4_);
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_128af52; }
    goto L_128af35;
L_128af35:
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_128af52; }
    goto L_128af3b;
L_128af3b:
    R(2) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x40ull), x5_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    x8_ = x5_;
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(1));
    goto L_128af52;
L_128af52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128af5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128ae81; }
    goto L_128af61;
L_128af61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128b0dd; }
    goto L_128af69;
L_128af69:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    x0_ = XLDS((R(4)+0x68ull), 8);
    goto L_128af73;
L_128af73:
    XSTS((R(4)+0x20ull), x0_, 8);
    R(10) = (uint32_t)(LDS32((R(4)+0x20ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128b13c; }
    goto L_128af8c;
L_128af8c:
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x2_ = XLD((R(3)+0xd8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(3)+0x40ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x44ull), 4));
    R(9) = (uint32_t)(LD32((R(3)+0x80ull)));
    x_MULSS(&x0_, XLD((R(3)+0xd4ull), 4));
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128b015; }
    goto L_128afc0;
L_128afc0:
    x4_ = XLD((R(3)+0xd8ull), 4);
    R(1) = (R(3)+0x48ull);
    x5_ = XLD((R(3)+0xd4ull), 4);
    goto L_128afe0;
L_128afe0:
    x1_ = x4_;
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    x3_ = x2_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128affe; }
    goto L_128affb;
L_128affb:
    x2_ = x1_;
    goto L_128affe;
L_128affe:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128b013ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128afe0; }
    goto L_128b015;
L_128b015:
    x3_ = XLD((R(3)+0xacull), 4);
    R(1) = (uint32_t)((R(8)+0x1ull));
    x1_ = XLD((R(3)+0xa4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x2_ = XLD((R(3)+0xa8ull), 4);
    x8_ = XLD((R(3)+0xc4ull), 4);
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    x4_ = XLD((R(3)+0xc8ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(11));
    STS8((R(4)+0x41ull), (uint64_t)(uint8_t)R(8));
    STS16((R(4)+0x42ull), 0x1ull);
    x0_ = XLD((R(3)+R(0)*8+0x4ull), 4);
    x15_ = XLD((R(3)+R(0)*8), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x90ull), x0_, 4);
    x0_ = XLD((R(3)+0xb0ull), 4);
    XST((R(5)+0xa8ull), x0_, 4);
    x12_ = XLD((R(3)+R(0)*8), 4);
    x13_ = XLD((R(3)+R(0)*8+0x4ull), 4);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(11));
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(1));
    STS16((R(4)+0x4eull), 0x1ull);
    { uint64_t a_ = LD8((R(3)+0xf8ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128b112; }
    goto L_128b0aa;
L_128b0aa:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x7cull), 0x1ull);
    x10_ = x1_;
    x11_ = x2_;
    goto L_128b1e4;
L_128b0c7:
    XSTS((R(4)+0x40ull), x5_, 4);
    x8_ = x5_;
    STS32((R(4)+0x38ull), 0x2ull);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(1));
    goto L_128b0dd;
L_128b0dd:
    rt_ucomi(&F, x8_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_128b5d5; }
    goto L_128b0e7;
L_128b0e7:
    x_MULSS(&x10_, XLDS(0x1f6db60ull, 4));
    x_ADDSS(&x10_, XLDS(0x1f6d91cull, 4));
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128b0fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128af69; }
    goto L_128b103;
L_128b103:
    x0_ = XLDS((R(4)+0x38ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128b10dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128af73;
L_128b112:
    R(9) = (uint32_t)(0x1ull);
    XST((R(5)+0xa8ull), x2_, 4);
    x10_ = x3_;
    STS64((R(4)+0x78ull), R(9));
    x11_ = x0_;
    x3_ = x1_;
    x_XORPS(&x8_, x6_);
    x_XORPS(&x4_, x6_);
    goto L_128b1e4;
L_128b13c:
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x24ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x24ull)));
    ST32((R(7)+0x38ull), 0x2ull);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0xa8ull), 4);
    x15_ = XLD((R(3)+0xa4ull), 4);
    R(2) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x12_ = XLD((R(3)+0xacull), 4);
    x13_ = XLD((R(3)+0xb0ull), 4);
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(2) = (uint32_t)R(2); }
    x10_ = XLD((R(3)+R(9)*8), 4);
    x11_ = XLD((R(3)+R(9)*8+0x4ull), 4);
    x8_ = XLD((R(3)+R(9)*8+0x40ull), 4);
    x4_ = XLD((R(3)+R(9)*8+0x44ull), 4);
    STS8((R(4)+0x41ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x4dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    XST((R(5)+0x90ull), x0_, 4);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(11));
    STS16((R(4)+0x42ull), 0x100ull);
    x0_ = XLD((R(3)+R(0)*8+0x4ull), 4);
    x3_ = XLD((R(3)+R(0)*8), 4);
    XST((R(5)+0xa8ull), x0_, 4);
    STS8((R(4)+0x4cull), (uint64_t)(uint8_t)R(11));
    STS16((R(4)+0x4eull), 0x100ull);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(2));
    goto L_128b1e4;
L_128b1e4:
    x2_ = x8_;
    x1_ = x4_;
    x_XORPS(&x2_, x6_);
    x_MULSS(&x1_, x10_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = x11_;
    x5_ = x4_;
    x_MULSS(&x0_, x2_);
    x_XORPS(&x5_, x6_);
    x9_ = x2_;
    x14_ = x5_;
    x_XORPS(&x9_, x6_);
    x_MULSS(&x14_, x3_);
    x_ADDSS(&x1_, x0_);
    x3_ = x4_;
    x0_ = x9_;
    x_MULSS(&x3_, x15_);
    x_MULSS(&x0_, XLD((R(5)+0xa8ull), 4));
    x6_ = x4_;
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLD((R(5)+0x90ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x3_, x1_);
    x_ADDSS(&x6_, x0_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    x_SUBSS(&x6_, x1_);
    x1_ = XLD((R(5)+0x90ull), 4);
    if (CC_B(&F)) { goto L_128b285; }
    goto L_128b26b;
L_128b26b:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x0_ = x15_;
    x_UNPCKLPS(&x0_, x1_);
    R(2) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x50ull), x0_, 8);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_128b285;
L_128b285:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_128b2a8; }
    goto L_128b28a;
L_128b28a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x12_;
    x_UNPCKLPS(&x0_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    XST((R(4)+R(1)*4+0x50ull), x0_, 8);
    ST32((R(4)+R(1)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_128b2a8;
L_128b2a8:
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128b308; }
    goto L_128b2b4;
L_128b2b4:
    x0_ = x3_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SUBSS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBSS(&x12_, x15_);
    x_SUBSS(&x13_, x1_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS8((R(4)+0x78ull)));
    ST8((R(4)+R(1)*4+0x58ull), (uint64_t)(uint8_t)R(0));
    x_DIVSS(&x3_, x0_);
    ST8((R(4)+R(1)*4+0x59ull), (uint64_t)(uint8_t)R(8));
    ST16((R(4)+R(1)*4+0x5aull), 0x100ull);
    x0_ = x3_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x0_, x15_);
    XST((R(4)+R(1)*4+0x54ull), x3_, 4);
    XST((R(4)+R(1)*4+0x50ull), x0_, 4);
    goto L_128b308;
L_128b308:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_128b5d5; }
    goto L_128b311;
L_128b311:
    x6_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x5_;
    x12_ = XLDS((R(4)+0x54ull), 4);
    x0_ = x9_;
    x2_ = XLDS((R(4)+0x5cull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x5_, x9_);
    x_SUBSS(&x1_, x14_);
    x_SUBSS(&x5_, x14_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_128b377; }
    goto L_128b35e;
L_128b35e:
    x0_ = XLDS((R(4)+0x50ull), 8);
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_128b377;
L_128b377:
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_128b398; }
    goto L_128b37c;
L_128b37c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    XST((R(4)+R(1)*4+0x20ull), x0_, 8);
    ST32((R(4)+R(1)*4+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_128b398;
L_128b398:
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128b3f9; }
    goto L_128b3a4;
L_128b3a4:
    x0_ = x1_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SUBSS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x3_, x12_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS8((R(4)+0x7cull)));
    ST8((R(4)+R(1)*4+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x59ull)));
    x_DIVSS(&x1_, x0_);
    ST8((R(4)+R(1)*4+0x29ull), (uint64_t)(uint8_t)R(0));
    ST16((R(4)+R(1)*4+0x2aull), 0x100ull);
    x0_ = x1_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x12_);
    x_ADDSS(&x0_, x6_);
    XST((R(4)+R(1)*4+0x24ull), x1_, 4);
    XST((R(4)+R(1)*4+0x20ull), x0_, 4);
    goto L_128b3f9;
L_128b3f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_128b5d5; }
    goto L_128b402;
L_128b402:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128b421; }
    goto L_128b408;
L_128b408:
    XST((R(7)+0x28ull), x8_, 4);
    XST((R(7)+0x2cull), x4_, 4);
    XST((R(7)+0x30ull), x10_, 4);
    XST((R(7)+0x34ull), x11_, 4);
    goto L_128b43c;
L_128b421:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(14)+R(0)*8+0x58ull), 8);
    XST((R(7)+0x28ull), x0_, 8);
    x1_ = XLD((R(14)+R(0)*8+0x18ull), 8);
    XST((R(7)+0x30ull), x1_, 8);
    goto L_128b43c;
L_128b43c:
    x6_ = XLDS((R(4)+0x24ull), 4);
    x1_ = x4_;
    x5_ = XLDS((R(4)+0x20ull), 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x11_);
    x2_ = x5_;
    x_SUBSS(&x2_, x10_);
    R(0) = R(11);
    x_MULSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(3)+0xf4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_128b507; }
    goto L_128b47f;
L_128b47f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128b4d5; }
    goto L_128b485;
L_128b485:
    x_SUBSS(&x5_, XLD((R(3)+0x84ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0x88ull), 4));
    x2_ = XLD((R(3)+0x8cull), 4);
    x3_ = XLD((R(3)+0x90ull), 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x1_ = x3_;
    x_MULSS(&x1_, x5_);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x3_, x2_);
    XST((R(7)), x1_, 4);
    XST((R(7)+0x4ull), x3_, 4);
    goto L_128b4ff;
L_128b4d5:
    R(0) = (uint32_t)(LDS8((R(4)+0x2bull)));
    x0_ = XLDS((R(4)+0x20ull), 8);
    ST8((R(7)+0x12ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x2aull)));
    ST8((R(7)+0x13ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x29ull)));
    ST8((R(7)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x28ull)));
    ST8((R(7)+0x11ull), (uint64_t)(uint8_t)R(0));
    XST((R(7)), x0_, 8);
    goto L_128b4ff;
L_128b4ff:
    R(0) = (uint32_t)(0x1ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_128b507;
L_128b507:
    x6_ = XLDS((R(4)+0x2cull), 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x6_;
    x0_ = x5_;
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(3)+0xf4ull), 4);
    x_ADDSS(&x4_, x8_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_128b5d1; }
    goto L_128b542;
L_128b542:
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128b59f; }
    goto L_128b54c;
L_128b54c:
    x_SUBSS(&x5_, XLD((R(3)+0x88ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0x84ull), 4));
    x2_ = XLD((R(3)+0x8cull), 4);
    x1_ = XLD((R(3)+0x90ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    x0_ = x5_;
    x_MULSS(&x5_, x1_);
    x3_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x5_, x6_);
    XST((R(7)+R(1)*4), x3_, 4);
    XST((R(7)+R(1)*4+0x4ull), x5_, 4);
    ST32((R(7)+R(1)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_128b5ce;
L_128b59f:
    R(0) = (uint32_t)(LDS8((R(4)+0x37ull)));
    x0_ = XLDS((R(4)+0x2cull), 8);
    XST((R(7)+R(1)*4), x0_, 8);
    ST8((R(7)+R(1)*4+0x12ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x36ull)));
    ST8((R(7)+R(1)*4+0x13ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x35ull)));
    ST8((R(7)+R(1)*4+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x34ull)));
    ST8((R(7)+R(1)*4+0x11ull), (uint64_t)(uint8_t)R(0));
    goto L_128b5ce;
L_128b5ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_128b5d1;
L_128b5d1:
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(11));
    goto L_128b5d5;
L_128b5d5:
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x15_ = XLDS((R(4)+0xb0ull), 16);
    goto L_128b5f0;
L_128b5f0:
    R(11) = (R(4)+0x158ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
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

void F_128b630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_128b630:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x80ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x10ull), x6_, 16);
    { uint64_t a_ = LD8((R(1)+0xf8ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = R(2);
    XSTS((R(4)), x7_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST32((R(2)), 0x1ull);
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x8ull), 0x7f7fffffull);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_128b773; }
    goto L_128b670;
L_128b670:
    x4_ = XLD((R(1)+0xa4ull), 4);
    R(2) = (R(10)+0xfffffffffffffffcull);
    x5_ = XLD((R(1)+0xa8ull), 4);
    R(0) = (R(1)+0x14ull);
    x6_ = XLD((R(1)+0xd8ull), 4);
    x7_ = XLD((R(1)+0xd4ull), 4);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(8) = (R(2)*4);
    goto L_128b6b0;
L_128b6b0:
    x0_ = XLD((R(0)+0xffffffffffffffecull), 4);
    x3_ = x7_;
    x1_ = XLD((R(0)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_128b6dc; }
    goto L_128b6d9;
L_128b6d9:
    x2_ = x3_;
    goto L_128b6dc;
L_128b6dc:
    x0_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x3_ = x7_;
    x1_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_128b708; }
    goto L_128b705;
L_128b705:
    x2_ = x3_;
    goto L_128b708;
L_128b708:
    x0_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x3_ = x7_;
    x1_ = XLD((R(0)), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_128b733; }
    goto L_128b730;
L_128b730:
    x2_ = x3_;
    goto L_128b733;
L_128b733:
    x0_ = XLD((R(0)+0x4ull), 4);
    x3_ = x7_;
    x1_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_128b75f; }
    goto L_128b75c;
L_128b75c:
    x2_ = x3_;
    goto L_128b75f;
L_128b75f:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x128b767ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_128b6b0; }
    goto L_128b76d;
L_128b76d:
    XST((R(9)+0x8ull), x2_, 4);
    goto L_128b773;
L_128b773:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128b7db; }
    goto L_128b778;
L_128b778:
    x4_ = XLD((R(1)+0xa4ull), 4);
    x5_ = XLD((R(1)+0xa8ull), 4);
    x6_ = XLD((R(1)+0xd8ull), 4);
    x7_ = XLD((R(1)+0xd4ull), 4);
    x3_ = XLD((R(9)+0x8ull), 4);
    goto L_128b79e;
L_128b79e:
    x0_ = XLD((R(1)+R(8)*8), 4);
    x2_ = x7_;
    x1_ = XLD((R(1)+R(8)*8+0x4ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_128b7cd; }
    goto L_128b7ca;
L_128b7ca:
    x3_ = x2_;
    goto L_128b7cd;
L_128b7cd:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x128b7d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_128b79e; }
    goto L_128b7d5;
L_128b7d5:
    XST((R(9)+0x8ull), x3_, 4);
    goto L_128b7db;
L_128b7db:
    x6_ = XLDS((R(4)+0x10ull), 16);
    R(0) = R(9);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_128b7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_128b7f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x8ull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(8)+0xcull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(8)), 4);
    R(6) = R(1);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x98ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x98ull)));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6e28cull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x1_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xb0ull));
    x8_ = XLD((R(0)+0x8ull), 4);
    x11_ = XLD((R(0)+0xcull), 4);
    x0_ = x8_;
    x_MULSS(&x9_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x9_, x0_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x0_ = x11_;
    x12_ = x1_;
    x_ADDSS(&x8_, x3_);
    x_SUBSS(&x4_, XLD((R(0)), 4));
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x12_, x0_);
    x_SUBSS(&x11_, x1_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128ba84; }
    goto L_128b8c5;
L_128b8c5:
    XSTS((R(4)+0x70ull), x6_, 16);
    R(10) = (R(2)+0x1cull);
    XSTS((R(4)+0x30ull), x10_, 16);
    XSTS((R(4)), x13_, 16);
    x13_ = XLDS(0x1f6e0e4ull, 4);
    goto L_128b8e2;
L_128b8e2:
    x0_ = x9_;
    x5_ = x8_;
    x_MULSS(&x0_, XLD((R(10)+0x40ull), 4));
    x6_ = x9_;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x5_, XLD((R(10)+0x3cull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(10)+0xfffffffffffffffcull), 4));
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(10)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x6_, XLD((R(10)+0x3cull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(10)+0x40ull), 4));
    x10_ = x7_;
    x2_ = x13_;
    x_ADDSS(&x6_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x12_);
    x_ADDSS(&x4_, x11_);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_128ba15; }
    goto L_128b95e;
L_128b95e:
    R(1) = (R(8)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (R(9)+0x2cull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(0) = (R(1)*4);
    goto L_128b980;
L_128b980:
    x0_ = XLD((R(2)+0xffffffffffffffecull), 4);
    x1_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x0_, x3_);
    x_MINSS(&x1_, x2_);
    x2_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, x3_);
    x_MINSS(&x2_, x1_);
    x1_ = XLD((R(2)), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x0_, x3_);
    x_MINSS(&x1_, x2_);
    x2_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MINSS(&x2_, x1_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x128ba0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_128b980; }
    goto L_128ba15;
L_128ba15:
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128ba4b; }
    goto L_128ba1a;
L_128ba1a:
    x1_ = XLD((R(9)+R(0)*8+0x1cull), 4);
    x0_ = XLD((R(9)+R(0)*8+0x18ull), 4);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x3_);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x_MINSS(&x1_, x2_);
    x2_ = x1_;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x128ba49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_128ba1a; }
    goto L_128ba4b;
L_128ba4b:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_128ba53; }
    goto L_128ba50;
L_128ba50:
    x7_ = x2_;
    goto L_128ba53;
L_128ba53:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x128ba6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_128b8e2; }
    goto L_128ba70;
L_128ba70:
    x13_ = XLDS((R(4)), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    goto L_128ba86;
L_128ba84:
    ST32((R(1)), (uint64_t)(uint32_t)R(3));
    goto L_128ba86;
L_128ba86:
    R(11) = (R(4)+0x80ull);
    x0_ = x7_;
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_128bac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_128bac0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x8ull), 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x58ull));
    x0_ = x4_;
    R(11) = LDS64((R(4)+0x50ull));
    R(7) = R(1);
    XSTS((R(4)+0x10ull), x6_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x98ull)));
    x1_ = XLD((R(2)+R(5)*8+0x58ull), 4);
    x3_ = XLD((R(2)+R(5)*8+0x5cull), 4);
    x5_ = x1_;
    x_MULSS(&x5_, XLD((R(8)+0xcull), 4));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(8)+0xcull), 4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x5_, x0_);
    x1_ = XLD((R(6)+0x8ull), 4);
    x6_ = x1_;
    x_ADDSS(&x4_, x3_);
    x3_ = XLD((R(6)+0xcull), 4);
    x_MULSS(&x1_, x5_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    x_ADDSS(&x6_, x0_);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_128bc49; }
    goto L_128bb70;
L_128bb70:
    R(10) = (R(3)+0xfffffffffffffffcull);
    XSTS((R(4)), x7_, 16);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(0) = (R(11)+0x6cull);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(8) = (R(10)*4);
    goto L_128bb90;
L_128bb90:
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x4_ = x1_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_128bbaf; }
    goto L_128bbac;
L_128bbac:
    x1_ = x2_;
    goto L_128bbaf;
L_128bbaf:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x5_ = x1_;
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_128bbd8; }
    goto L_128bbd5;
L_128bbd5:
    x1_ = x2_;
    goto L_128bbd8;
L_128bbd8:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    R(2) = (uint32_t)((R(1)+0x1ull));
    x2_ = x6_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x7_ = x1_;
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_128bc00; }
    goto L_128bbfd;
L_128bbfd:
    x1_ = x2_;
    goto L_128bc00;
L_128bc00:
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(9) = (uint32_t)((R(1)+0x2ull));
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x4_ = x1_;
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_128bc2a; }
    goto L_128bc27;
L_128bc27:
    x1_ = x2_;
    goto L_128bc2a;
L_128bc2a:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    R(2) = (uint32_t)((R(1)+0x3ull));
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x128bc3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_128bb90; }
    goto L_128bc45;
L_128bc45:
    x7_ = XLDS((R(4)), 16);
    goto L_128bc49;
L_128bc49:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128bc85; }
    goto L_128bc4e;
L_128bc4e:
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(11)+R(8)*8+0x5cull), 4));
    x4_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(8)*8+0x58ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_128bc71; }
    goto L_128bc6e;
L_128bc6e:
    x1_ = x2_;
    goto L_128bc71;
L_128bc71:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x128bc83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_128bc4e; }
    goto L_128bc85;
L_128bc85:
    x5_ = XLD((R(6)+0x8ull), 4);
    R(1) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(11)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = x5_;
    R(3) = LDS64((R(4)+0x30ull));
    x6_ = XLDS((R(4)+0x10ull), 16);
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(11)+R(0)*8+0x18ull), 4);
    x3_ = XLD((R(11)+R(0)*8+0x1cull), 4);
    x4_ = x1_;
    x_MULSS(&x4_, XLD((R(6)+0xcull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x5_, x1_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(6)+0xcull), 4));
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, XLD((R(6)), 4));
    x_ADDSS(&x5_, XLD((R(6)+0x4ull), 4));
    ST8((R(7)+0x8ull), (uint64_t)(uint8_t)R(5));
    ST8((R(7)+0x9ull), (uint64_t)(uint8_t)R(2));
    XST((R(7)), x4_, 4);
    ST16((R(7)+0xaull), 0x1ull);
    XST((R(7)+0x4ull), x5_, 4);
    x5_ = XLD((R(6)+0x8ull), 4);
    x1_ = XLD((R(11)+R(0)*8+0x18ull), 4);
    x0_ = x5_;
    x3_ = XLD((R(11)+R(0)*8+0x1cull), 4);
    x4_ = x1_;
    x_MULSS(&x4_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, XLD((R(6)), 4));
    x_ADDSS(&x5_, XLD((R(6)+0x4ull), 4));
    R(6) = LDS64((R(4)+0x40ull));
    ST8((R(7)+0x14ull), (uint64_t)(uint8_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    XST((R(7)+0xcull), x4_, 4);
    XST((R(7)+0x10ull), x5_, 4);
    ST8((R(7)+0x15ull), (uint64_t)(uint8_t)R(1));
    ST16((R(7)+0x16ull), 0x1ull);
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_128bd60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128bd60:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LDS64((R(5)+0xa0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(7));
    R(3) = R(1);
    XSTS((R(4)+0x130ull), x6_, 16);
    R(1) = (R(5)+0x88ull);
    XSTS((R(4)+0xd0ull), x12_, 16);
    R(14) = R(9);
    x12_ = XLD((R(2)+0xcull), 4);
    R(15) = R(8);
    x_ADDSS(&x12_, XLD((R(9)+0xcull), 4));
    R(6) = R(2);
    STS32((R(5)+0x88ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x128bdc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128b7f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    rt_ucomi(&F, x6_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_128c3f5; }
    goto L_128bdd0;
L_128bdd0:
    R(9) = R(6);
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(7));
    R(8) = R(12);
    STS64((R(4)+0x20ull), R(15));
    R(2) = R(14);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x128bdf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128b7f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_128c3f5; }
    goto L_128bdfa;
L_128bdfa:
    x_ADDSS(&x6_, XLDS(0x1f6d90cull, 4));
    STS64((R(4)+0x190ull), R(13));
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0xf0ull), x10_, 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    XSTS((R(4)+0xc0ull), x13_, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    XSTS((R(4)+0xa0ull), x15_, 16);
    if (CC_BE(&F)) { goto L_128be71; }
    goto L_128be56;
L_128be56:
    x1_ = XLD((R(15)), 16);
    R(15) = (uint32_t)(LDS32((R(5)+0x80ull)));
    R(0) = (uint32_t)((R(7)+0x2ull));
    x0_ = XLD((R(12)), 16);
    R(13) = R(14);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_128be8f;
L_128be71:
    x0_ = XLD((R(15)), 16);
    R(15) = (uint32_t)(LDS32((R(5)+0x88ull)));
    R(13) = R(6);
    x1_ = XLD((R(12)), 16);
    R(6) = R(14);
    R(0) = (uint32_t)(0x1ull);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_128be8f;
L_128be8f:
    XSTS((R(4)+0x78ull), x1_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (R(4)+0x68ull);
    XSTS((R(4)+0x68ull), x0_, 16);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(0) = (R(4)+0x78ull);
    R(2) = R(13);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x128bebfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(6) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(13)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(4)+0x48ull);
    if (CC_GE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(6) = (uint32_t)R(6); }
    x9_ = XLD((R(13)+R(0)*8+0x18ull), 4);
    x7_ = XLD((R(13)+R(0)*8+0x1cull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x14_ = XLD((R(13)+R(0)*8+0x18ull), 4);
    x8_ = XLD((R(13)+R(0)*8+0x1cull), 4);
    x0_ = x14_;
    x1_ = x8_;
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x1_, x7_);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x128bf16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x74ull), 4);
    x5_ = x9_;
    x1_ = XLDS((R(4)+0x48ull), 4);
    x3_ = x14_;
    x_ADDSS(&x3_, x9_);
    x_MULSS(&x5_, x6_);
    x4_ = x8_;
    x0_ = x1_;
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    x_ADDSS(&x4_, x7_);
    x_MULSS(&x3_, XLDS(0x1f6da9cull, 4));
    x10_ = x6_;
    XSTS((R(5)+0x80ull), x0_, 4);
    x_MULSS(&x4_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0x88ull), x3_, 4);
    x3_ = x14_;
    x_MULSS(&x10_, x1_);
    XSTS((R(5)+0x98ull), x4_, 4);
    x4_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x9_, x4_);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x13_ = x4_;
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x14_, x4_);
    x0_ = x6_;
    x_MULSS(&x13_, x1_);
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x11_ = x10_;
    x_MULSS(&x11_, XLDS(0x1f6e1d0ull, 4));
    x_ADDSS(&x13_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x9_, x7_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x5_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x14_, x8_);
    x_ADDSS(&x9_, XLDS((R(4)+0x6cull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x3_, XLDS((R(4)+0x68ull), 4));
    x_ADDSS(&x14_, XLDS((R(4)+0x6cull), 4));
    x15_ = x9_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x15_, x11_);
    x_MULSS(&x9_, x13_);
    x_ADDSS(&x15_, x0_);
    x8_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x9_, x5_);
    x4_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x7_ = x10_;
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x1_ = x13_;
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x5_ = x7_;
    R(13) = LDS64((R(4)+0x190ull));
    x0_ = x1_;
    x_MULSS(&x14_, x13_);
    x2_ = x12_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SUBSS(&x2_, x9_);
    x_MULSS(&x3_, x10_);
    x9_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x0_, x9_);
    x3_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x14_, x12_);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x7_, x2_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_128c0c7; }
    goto L_128c0ad;
L_128c0ad:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    x0_ = x8_;
    x_UNPCKLPS(&x0_, x9_);
    R(2) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x50ull), x0_, 8);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_128c0c7;
L_128c0c7:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128c0e7; }
    goto L_128c0cc;
L_128c0cc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    XST((R(4)+R(1)*4+0x50ull), x0_, 8);
    ST32((R(4)+R(1)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_128c0e7;
L_128c0e7:
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128c142; }
    goto L_128c0f3;
L_128c0f3:
    x0_ = x5_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SUBSS(&x0_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x4_, x9_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffff91ull)));
    ST8((R(4)+R(1)*4+0x58ull), (uint64_t)(uint8_t)R(15));
    x_DIVSS(&x5_, x0_);
    ST8((R(4)+R(1)*4+0x59ull), (uint64_t)(uint8_t)R(0));
    ST16((R(4)+R(1)*4+0x5aull), 0x100ull);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x4_, x9_);
    XST((R(4)+R(1)*4+0x50ull), x3_, 4);
    XST((R(4)+R(1)*4+0x54ull), x4_, 4);
    goto L_128c142;
L_128c142:
    x9_ = XLDS((R(4)+0x100ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_128c3b7; }
    goto L_128c154;
L_128c154:
    x4_ = XLDS((R(4)+0x50ull), 4);
    x1_ = x10_;
    x5_ = XLDS((R(4)+0x54ull), 4);
    x0_ = x13_;
    x2_ = XLDS((R(4)+0x5cull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x14_);
    x_ADDSS(&x10_, x0_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x_SUBSS(&x10_, x14_);
    if (CC_B(&F)) { goto L_128c1be; }
    goto L_128c1a3;
L_128c1a3:
    x0_ = XLDS((R(4)+0x50ull), 8);
    R(2) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XSTS((R(4)+0x30ull), x0_, 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    goto L_128c1c2;
L_128c1be:
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_128c1c2;
L_128c1c2:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_128c1e8; }
    goto L_128c1c8;
L_128c1c8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    XST((R(4)+R(1)*4+0x30ull), x0_, 8);
    ST32((R(4)+R(1)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_128c1e8;
L_128c1e8:
    x0_ = x10_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128c246; }
    goto L_128c1f5;
L_128c1f5:
    x0_ = x1_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SUBSS(&x0_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x3_, x5_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS8((R(4)+0x59ull)));
    ST8((R(4)+R(1)*4+0x38ull), (uint64_t)(uint8_t)R(6));
    x_DIVSS(&x1_, x0_);
    ST8((R(4)+R(1)*4+0x39ull), (uint64_t)(uint8_t)R(0));
    ST16((R(4)+R(1)*4+0x3aull), 0x100ull);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    XST((R(4)+R(1)*4+0x30ull), x2_, 4);
    XST((R(4)+R(1)*4+0x34ull), x3_, 4);
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_128c246;
L_128c246:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_128c3b7; }
    goto L_128c24f;
L_128c24f:
    x0_ = XLDS((R(4)+0x4cull), 4);
    R(0) = R(7);
    x1_ = XLDS((R(5)+0x98ull), 4);
    x6_ = XLDS((R(4)+0x34ull), 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x7_ = XLDS((R(4)+0x7cull), 4);
    x8_ = XLDS((R(4)+0x78ull), 4);
    XST((R(3)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0x80ull), 4);
    XST((R(3)+0x34ull), x1_, 4);
    x1_ = x11_;
    XST((R(3)+0x2cull), x0_, 4);
    x0_ = XLDS((R(5)+0x88ull), 4);
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x1_, x15_);
    rt_ucomi(&F, x12_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_128c329; }
    goto L_128c2c6;
L_128c2c6:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(1));
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x6_, x7_);
    x0_ = x3_;
    x2_ = x4_;
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    XST((R(3)), x2_, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(3)+0x4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128c322; }
    goto L_128c304;
L_128c304:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(3)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x38ull)));
    ST8((R(3)+0x11ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST8((R(3)+0x13ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x12ull), (uint64_t)(uint8_t)R(0));
    goto L_128c322;
L_128c322:
    R(7) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_128c329;
L_128c329:
    x5_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x11_, x13_);
    x_SUBSS(&x11_, x15_);
    rt_ucomi(&F, x12_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_128c3b4; }
    goto L_128c34f;
L_128c34f:
    R(2) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x0_ = x3_;
    R(1) = (R(0)+R(0)*4);
    x1_ = x4_;
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x5_, x7_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x3_, x4_);
    XST((R(3)+R(1)*4), x1_, 4);
    XST((R(3)+R(1)*4+0x4ull), x3_, 4);
    ST32((R(3)+R(1)*4+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128c3b2; }
    goto L_128c392;
L_128c392:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(3)+R(1)*4+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    ST8((R(3)+R(1)*4+0x11ull), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(3)+R(1)*4+0x12ull), (uint64_t)(uint8_t)R(0));
    ST8((R(3)+R(1)*4+0x13ull), (uint64_t)(uint8_t)R(2));
    goto L_128c3b2;
L_128c3b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_128c3b4;
L_128c3b4:
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_128c3b7;
L_128c3b7:
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x15_ = XLDS((R(4)+0xa0ull), 16);
    goto L_128c3f5;
L_128c3f5:
    x6_ = XLDS((R(4)+0x130ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_128c420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128c420:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0xc0ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(13));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(1) = (R(5)+0xa8ull);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(6) = R(9);
    x8_ = XLD((R(2)+0xcull), 4);
    R(14) = R(8);
    x_ADDSS(&x8_, XLD((R(9)+0xcull), 4));
    R(7) = R(2);
    STS32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x128c480ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128b7f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_128ccb4; }
    goto L_128c48d;
L_128c48d:
    R(9) = R(7);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(13));
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(6);
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x128c4aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128b7f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_128ccb4; }
    goto L_128c4b8;
L_128c4b8:
    x_ADDSS(&x6_, XLDS(0x1f6d90cull, 4));
    STS64((R(4)+0x1b0ull), R(12));
    XSTS((R(4)+0x140ull), x7_, 16);
    XSTS((R(4)+0x120ull), x9_, 16);
    XSTS((R(4)+0x110ull), x10_, 16);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x100ull), x11_, 16);
    XSTS((R(4)+0xf0ull), x12_, 16);
    XSTS((R(4)+0xe0ull), x13_, 16);
    XSTS((R(4)+0xd0ull), x14_, 16);
    XSTS((R(4)+0xc0ull), x15_, 16);
    if (CC_BE(&F)) { goto L_128c52f; }
    goto L_128c514;
L_128c514:
    x1_ = XLD((R(14)), 16);
    R(14) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    R(0) = (uint32_t)((R(13)+0x2ull));
    x0_ = XLD((R(15)), 16);
    R(12) = R(6);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_128c54c;
L_128c52f:
    x0_ = XLD((R(14)), 16);
    R(14) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    R(12) = R(7);
    x1_ = XLD((R(15)), 16);
    R(7) = R(6);
    R(0) = (uint32_t)(0x1ull);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_128c54c;
L_128c54c:
    XSTS((R(4)+0x60ull), x1_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(4)+0x60ull);
    R(2) = R(12);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x128c57aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(7) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(12)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(4)+0x78ull);
    if (CC_GE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(7) = (uint32_t)R(7); }
    x9_ = XLD((R(12)+R(0)*8+0x18ull), 4);
    x6_ = XLD((R(12)+R(0)*8+0x1cull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x10_ = XLD((R(12)+R(0)*8+0x18ull), 4);
    x7_ = XLD((R(12)+R(0)*8+0x1cull), 4);
    x0_ = x10_;
    x1_ = x7_;
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x1_, x6_);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x128c5d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x3_ = x10_;
    x1_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x3_, x9_);
    x0_ = x1_;
    x4_ = x7_;
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    x_ADDSS(&x4_, x6_);
    x2_ = x10_;
    x_MULSS(&x10_, x13_);
    x_MULSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x4_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLDS((R(4)+0x7cull), 4));
    XSTS((R(5)+0xffffffffffffffb0ull), x4_, 4);
    x4_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x5_ = x4_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x5_, x1_);
    x15_ = x4_;
    x_MULSS(&x15_, XLDS((R(4)+0x7cull), 4));
    x_SUBSS(&x5_, x0_);
    XSTS((R(5)+0xffffffffffffffacull), x3_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x9_, x13_);
    x0_ = x6_;
    x11_ = x5_;
    x_MULSS(&x11_, XLDS(0x1f6e1d0ull, 4));
    x_MULSS(&x0_, x13_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x9_, x6_);
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x1_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x9_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    XSTS((R(4)+0x70ull), x1_, 4);
    x0_ = x1_;
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x10_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x3_ = x9_;
    XSTS((R(5)+0xffffffffffffffb4ull), x9_, 4);
    x_MULSS(&x3_, x11_);
    XSTS((R(5)+0xb8ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x10_, 4);
    x12_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x6_ = x10_;
    x14_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x10_ = x5_;
    R(12) = LDS64((R(4)+0x1b0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x3_, x0_);
    x0_ = x1_;
    x1_ = XLDS(0x1f70010ull, 4);
    x_MULSS(&x0_, x5_);
    x_XORPS(&x10_, x1_);
    x7_ = x10_;
    x_MULSS(&x10_, x14_);
    XSTS((R(5)+0xa8ull), x3_, 4);
    x3_ = x9_;
    x9_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x2_ = x15_;
    x_XORPS(&x2_, x1_);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x3_, x1_);
    x0_ = x2_;
    x_XORPS(&x1_, x1_);
    x_MULSS(&x2_, x9_);
    XSTS((R(5)+0xa0ull), x6_, 4);
    x6_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x0_);
    x_SUBSS(&x10_, x3_);
    x_SUBSS(&x7_, x3_);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_128c7a6; }
    goto L_128c788;
L_128c788:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    x0_ = x12_;
    x_UNPCKLPS(&x0_, x6_);
    R(2) = (uint32_t)(0x1ull);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 8);
    XSTS((R(4)+0x30ull), x0_, 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_128c7a6;
L_128c7a6:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_128c7ce; }
    goto L_128c7ac;
L_128c7ac:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x14_;
    x_UNPCKLPS(&x0_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 8);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa4ull)));
    XST((R(4)+R(1)*4+0x30ull), x0_, 8);
    ST32((R(4)+R(1)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_128c7ce;
L_128c7ce:
    x0_ = x10_;
    x_MULSS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128c831; }
    goto L_128c7db;
L_128c7db:
    x0_ = x7_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SUBSS(&x0_, x10_);
    x1_ = x14_;
    x_SUBSS(&x1_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffff99ull)));
    ST8((R(4)+R(1)*4+0x38ull), (uint64_t)(uint8_t)R(14));
    x_DIVSS(&x7_, x0_);
    ST8((R(4)+R(1)*4+0x39ull), (uint64_t)(uint8_t)R(0));
    ST16((R(4)+R(1)*4+0x3aull), 0x100ull);
    x0_ = x9_;
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x12_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x6_);
    XST((R(4)+R(1)*4+0x30ull), x1_, 4);
    XST((R(4)+R(1)*4+0x34ull), x0_, 4);
    goto L_128c831;
L_128c831:
    x3_ = XLDS((R(4)+0x6cull), 4);
    x7_ = XLDS((R(4)+0x68ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128cad5; }
    goto L_128c846;
L_128c846:
    x2_ = XLDS((R(4)+0x3cull), 4);
    x1_ = x5_;
    x_MULSS(&x1_, XLDS((R(4)+0x30ull), 4));
    x0_ = x15_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_MULSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x10_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, XLDS((R(5)+0xa0ull), 4));
    x_ADDSS(&x5_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_SUBSS(&x5_, XLDS((R(5)+0xa0ull), 4));
    if (CC_B(&F)) { goto L_128c8b4; }
    goto L_128c896;
L_128c896:
    x0_ = XLDS((R(4)+0x30ull), 8);
    R(2) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XSTS((R(4)+0x48ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    goto L_128c8b8;
L_128c8b4:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_128c8b8;
L_128c8b8:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_128c8de; }
    goto L_128c8bd;
L_128c8bd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    XST((R(4)+R(1)*4+0x48ull), x0_, 8);
    ST32((R(4)+R(1)*4+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_128c8de;
L_128c8de:
    x_XORPS(&x13_, x13_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    x13_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    if (CC_BE(&F)) { goto L_128c951; }
    goto L_128c8f5;
L_128c8f5:
    x_SUBSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x_SUBSS(&x10_, XLDS((R(4)+0x34ull), 4));
    x0_ = x1_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SUBSS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LDS8((R(4)+0x39ull)));
    ST8((R(4)+R(1)*4+0x50ull), (uint64_t)(uint8_t)R(7));
    x_DIVSS(&x1_, x0_);
    ST8((R(4)+R(1)*4+0x51ull), (uint64_t)(uint8_t)R(0));
    ST16((R(4)+R(1)*4+0x52ull), 0x100ull);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x10_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x10_, XLDS((R(4)+0x34ull), 4));
    XST((R(4)+R(1)*4+0x48ull), x2_, 4);
    XST((R(4)+R(1)*4+0x4cull), x10_, 4);
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_128c951;
L_128c951:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128cad5; }
    goto L_128c95a;
L_128c95a:
    x0_ = XLDS((R(4)+0x7cull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    R(0) = R(13);
    x10_ = XLDS((R(4)+0x4cull), 4);
    x5_ = XLDS((R(4)+0x48ull), 4);
    XST((R(3)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    XST((R(3)+0x2cull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    XST((R(3)+0x34ull), x1_, 4);
    x1_ = x11_;
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xa8ull), 4);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_128ca2f; }
    goto L_128c9bd;
L_128c9bd:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(1));
    x0_ = x3_;
    x2_ = x7_;
    x1_ = x3_;
    x_SUBSS(&x5_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x10_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    XST((R(3)), x2_, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(3)+0x4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128ca1f; }
    goto L_128ca01;
L_128ca01:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(3)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x50ull)));
    ST8((R(3)+0x11ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST8((R(3)+0x13ull), (uint64_t)(uint8_t)R(1));
    ST8((R(3)+0x12ull), (uint64_t)(uint8_t)R(0));
    goto L_128ca1f;
L_128ca1f:
    x0_ = XLDS((R(5)+0xa8ull), 4);
    R(0) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_128ca2f;
L_128ca2f:
    x10_ = XLDS((R(4)+0x58ull), 4);
    x5_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x15_, x5_);
    x_ADDSS(&x11_, x15_);
    x_SUBSS(&x11_, x0_);
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_128cac8; }
    goto L_128ca56;
L_128ca56:
    R(2) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(1) = (R(0)+R(0)*4);
    x0_ = x3_;
    x2_ = x7_;
    x1_ = x3_;
    x_SUBSS(&x5_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x10_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    XST((R(3)+R(1)*4), x2_, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(3)+R(1)*4+0x4ull), x1_, 4);
    ST32((R(3)+R(1)*4+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128cac5; }
    goto L_128caa5;
L_128caa5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(3)+R(1)*4+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    ST8((R(3)+R(1)*4+0x11ull), (uint64_t)(uint8_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(3)+R(1)*4+0x12ull), (uint64_t)(uint8_t)R(0));
    ST8((R(3)+R(1)*4+0x13ull), (uint64_t)(uint8_t)R(2));
    goto L_128cac5;
L_128cac5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_128cac8;
L_128cac8:
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128cc6d; }
    goto L_128cad5;
L_128cad5:
    x15_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x0_ = x12_;
    x_SUBSS(&x0_, XLDS((R(4)+0x70ull), 4));
    x_SUBSS(&x12_, XLDS((R(5)+0xb8ull), 4));
    x11_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x2_ = x6_;
    x1_ = x14_;
    x_MULSS(&x8_, x8_);
    x_SUBSS(&x1_, XLDS((R(4)+0x70ull), 4));
    x10_ = x9_;
    x_MULSS(&x0_, x0_);
    x_SUBSS(&x6_, x15_);
    x_MULSS(&x12_, x12_);
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x10_, x11_);
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x9_, x15_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x6_, x12_);
    x_MULSS(&x10_, x10_);
    x12_ = XLDS((R(5)+0xb8ull), 4);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x14_, x12_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x10_, x1_);
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x14_, x14_);
    x_MINSS(&x0_, x10_);
    x_ADDSS(&x9_, x14_);
    x_MINSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128cbb3; }
    goto L_128cb78;
L_128cb78:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_128cc6d; }
    goto L_128cb82;
L_128cb82:
    x_SUBSS(&x11_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x1_ = XLDS((R(4)+0x70ull), 4);
    x5_ = x13_;
    x_SUBSS(&x1_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x0_ = x4_;
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x5_, x11_);
    x_MULSS(&x4_, x11_);
    goto L_128cbe8;
L_128cbb3:
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_128cc6d; }
    goto L_128cbbd;
L_128cbbd:
    x_SUBSS(&x12_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x15_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x5_ = x13_;
    x0_ = x4_;
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x_MULSS(&x5_, x15_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x4_, x15_);
    x_MULSS(&x13_, x12_);
    goto L_128cbe8;
L_128cbe8:
    x_ADDSS(&x5_, x0_);
    x6_ = x7_;
    x0_ = x3_;
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(5)+0xffffffffffffff9cull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x_SUBSS(&x4_, x13_);
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x1_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x7_, x2_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128cc47; }
    goto L_128cc35;
L_128cc35:
    x0_ = x5_;
    x1_ = x4_;
    x5_ = x6_;
    x4_ = x3_;
    x6_ = x0_;
    x3_ = x1_;
    goto L_128cc47;
L_128cc47:
    XST((R(3)+0x30ull), x5_, 4);
    XST((R(3)+0x34ull), x4_, 4);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(13));
    ST64((R(3)+0x28ull), R(13));
    ST32((R(3)+0x3cull), 0x1ull);
    XST((R(3)), x6_, 4);
    XST((R(3)+0x4ull), x3_, 4);
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(13));
    goto L_128cc6d;
L_128cc6d:
    x14_ = XLDS((R(4)+0xd0ull), 16);
    x13_ = XLDS((R(4)+0xe0ull), 16);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    x11_ = XLDS((R(4)+0x100ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x140ull), 16);
    x15_ = XLDS((R(4)+0xc0ull), 16);
    goto L_128ccb4;
L_128ccb4:
    x6_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_128cce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_128cce0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(2)+0x4ull), 4);
    R(0) = (uint32_t)(0x1ull);
    x4_ = XLD((R(2)), 4);
    x1_ = x3_;
    R(10) = (uint32_t)(LD32((R(1)+0x18ull)));
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_ADDSS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128ce3f; }
    goto L_128cd1b;
L_128cd1b:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128ce06; }
    goto L_128cd28;
L_128cd28:
    XSTS((R(4)+0x10ull), x6_, 16);
    R(11) = (uint32_t)((R(10)+0xfffffffffffffffdull));
    XSTS((R(4)), x7_, 16);
    R(1) = (R(3)+0x1cull);
    goto L_128cd40;
L_128cd40:
    x2_ = x4_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffecull), 4));
    x5_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128cd5f; }
    goto L_128cd5c;
L_128cd5c:
    x1_ = x2_;
    goto L_128cd5f;
L_128cd5f:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = x4_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x6_ = x1_;
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128cd87; }
    goto L_128cd84;
L_128cd84:
    x1_ = x2_;
    goto L_128cd87;
L_128cd87:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    R(8) = (uint32_t)((R(0)+0x1ull));
    x2_ = x4_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x7_ = x1_;
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128cdb0; }
    goto L_128cdad;
L_128cdad:
    x1_ = x2_;
    goto L_128cdb0;
L_128cdb0:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    R(2) = (uint32_t)((R(0)+0x2ull));
    x2_ = x4_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x5_ = x1_;
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128cdd9; }
    goto L_128cdd6;
L_128cdd6:
    x1_ = x2_;
    goto L_128cdd9;
L_128cdd9:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    R(8) = (uint32_t)((R(0)+0x3ull));
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x128cdf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_128cd40; }
    goto L_128cdf8;
L_128cdf8:
    x7_ = XLDS((R(4)), 16);
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128ce3f; }
    goto L_128ce06;
L_128ce06:
    R(2) = (R(3)+R(9)*8);
    goto L_128ce0a;
L_128ce0a:
    x2_ = x3_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x5_ = x1_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128ce28; }
    goto L_128ce25;
L_128ce25:
    x1_ = x2_;
    goto L_128ce28;
L_128ce28:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x128ce3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_128ce0a; }
    goto L_128ce3f;
L_128ce3f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_128ce50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_128ce50:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(2)+0x3cull);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(3) = R(1);
    x10_ = x3_;
    if (CC_E(&F)) { goto L_128d08d; }
    goto L_128ce75;
L_128ce75:
    R(1) = (uint32_t)(LD32((R(2)+0x38ull)));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128d23e; }
    goto L_128ce92;
L_128ce92:
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d09c; }
    goto L_128cea5;
L_128cea5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128d068; }
    goto L_128ceae;
L_128ceae:
    R(0) = LDS64((R(4)+0xc0ull));
    x1_ = XLD((R(2)+0x28ull), 4);
    x4_ = XLD((R(2)+0x2cull), 4);
    x3_ = x1_;
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x5_ = XLD((R(0)+0x8ull), 4);
    x0_ = x5_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, XLD((R(0)+0xcull), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x5_, x4_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x5_);
    XST((R(3)), x0_, 8);
    x8_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(2)+0x30ull), 4);
    x0_ = x8_;
    x3_ = XLD((R(2)+0x34ull), 4);
    x9_ = x1_;
    x_MULSS(&x9_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x9_, x0_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, XLD((R(0)), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x4ull), 4));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128d04a; }
    goto L_128cf3b;
L_128cf3b:
    x12_ = XLDS((R(4)+0xc8ull), 4);
    R(10) = (R(3)+0x18ull);
    x11_ = XLDS(0x1f6da9cull, 4);
    R(1) = (R(3)+0x8ull);
    goto L_128cf60;
L_128cf60:
    x7_ = XLD((R(8)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = XLD((R(8)+0x8ull), 4);
    x6_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0x4ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_MULSS(&x3_, XLD((R(2)), 4));
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x5_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x7_, x3_);
    x3_ = XLD((R(3)), 4);
    x1_ = x3_;
    x_ADDSS(&x6_, XLD((R(8)), 4));
    x_ADDSS(&x7_, XLD((R(8)+0x4ull), 4));
    x0_ = x6_;
    x4_ = x6_;
    x_SUBSS(&x0_, x9_);
    x2_ = x7_;
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x2_ = x12_;
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x2_, x1_);
    x1_ = x5_;
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = x7_;
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x7_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_ADDSS(&x1_, x6_);
    x0_ = x2_;
    x_SUBSS(&x6_, x4_);
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    XST((R(1)), x1_, 4);
    XST((R(1)+0x4ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x7_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(3)), 4));
    x_ADDSS(&x7_, x6_);
    XST((R(10)), x7_, 4);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x128d044ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_128cf60; }
    goto L_128d04a;
L_128d04a:
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)), x0_, 8);
    goto L_128d068;
L_128d068:
    x11_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x20ull), 16);
    goto L_128d074;
L_128d074:
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    goto L_128d08d;
L_128d08d:
    x10_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_128d09c:
    x1_ = XLD((R(2)+0x28ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(8)+0x8ull), 4);
    x3_ = x1_;
    x_MULSS(&x3_, XLD((R(8)+0xcull), 4));
    x0_ = x5_;
    x4_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, XLD((R(8)+0xcull), 4));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x5_, x4_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x5_);
    XST((R(3)), x0_, 8);
    x8_ = XLD((R(8)+0x8ull), 4);
    x0_ = x8_;
    x1_ = XLD((R(2)+0x30ull), 4);
    x9_ = x1_;
    x3_ = XLD((R(2)+0x34ull), 4);
    x_MULSS(&x9_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(8)+0xcull), 4));
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, XLD((R(8)), 4));
    x_ADDSS(&x8_, XLD((R(8)+0x4ull), 4));
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x128d11full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_128d068; }
    goto L_128d125;
L_128d125:
    R(1) = LDS64((R(4)+0xc0ull));
    R(10) = (R(3)+0x18ull);
    x11_ = XLDS((R(4)+0xc8ull), 4);
    R(8) = (R(3)+0x8ull);
    x12_ = XLDS(0x1f6da9cull, 4);
    goto L_128d150;
L_128d150:
    x7_ = XLD((R(2)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    x6_ = x7_;
    x_MULSS(&x7_, XLD((R(1)+0x8ull), 4));
    x0_ = x3_;
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(1)+0xcull), 4));
    x5_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x7_, x3_);
    x3_ = XLD((R(3)), 4);
    x1_ = x3_;
    x_ADDSS(&x6_, XLD((R(1)), 4));
    x_ADDSS(&x7_, XLD((R(1)+0x4ull), 4));
    x0_ = x6_;
    x4_ = x6_;
    x_SUBSS(&x0_, x9_);
    x2_ = x7_;
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x2_ = x10_;
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x1_);
    x1_ = x5_;
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x5_, x11_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = x7_;
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x7_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_ADDSS(&x1_, x6_);
    x0_ = x2_;
    x_SUBSS(&x6_, x4_);
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x12_);
    XST((R(8)), x1_, 4);
    XST((R(8)+0x4ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x7_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(3)), 4));
    x_ADDSS(&x7_, x6_);
    XST((R(10)), x7_, 4);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x128d233ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_128d150; }
    goto L_128d239;
L_128d239:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x128d239ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_128d068;
L_128d23e:
    R(0) = LDS64((R(4)+0xc0ull));
    ST64((R(3)), 0x3f800000ull);
    x8_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(2)+0x34ull), 4);
    x0_ = x8_;
    x1_ = XLD((R(2)+0x30ull), 4);
    x6_ = XLD((R(2)), 4);
    x9_ = x1_;
    x_MULSS(&x9_, XLD((R(8)+0xcull), 4));
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x6_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x9_, x0_);
    x_ADDSS(&x8_, x3_);
    x3_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x9_, XLD((R(8)), 4));
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x8_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x6_, x3_);
    x1_ = x9_;
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_ADDSS(&x6_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x7_, XLD((R(0)), 4));
    x_SUBSS(&x0_, x6_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_128d307; }
    goto L_128d2e8;
L_128d2e8:
    x0_ = x7_;
    x1_ = x6_;
    x_SUBSS(&x0_, x9_);
    R(1) = R(3);
    x_SUBSS(&x1_, x8_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x128d307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_128d307;
L_128d307:
    x2_ = XLD((R(3)+0x4ull), 4);
    x3_ = XLD((R(3)), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0xc8ull), 4));
    x1_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0xc8ull), 4));
    x_SUBSS(&x6_, x2_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x7_, x3_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x8_, x0_);
    x2_ = x9_;
    x_ADDSS(&x2_, x7_);
    x1_ = x8_;
    x_SUBSS(&x7_, x9_);
    x_ADDSS(&x1_, x6_);
    x_SUBSS(&x6_, x8_);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    XST((R(3)+0x8ull), x2_, 4);
    XST((R(3)+0xcull), x1_, 4);
    x_MULSS(&x6_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(3)), 4));
    x_ADDSS(&x6_, x7_);
    XST((R(3)+0x18ull), x6_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x128d38aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_128d074;
}

void F_128d390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_128d390:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x40ull), R(7));
    R(2) = R(1);
    STS64((R(4)+0x48ull), R(7));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x60ull), R(7));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x68ull), R(7));
    R(4) -= 8; STS64(R(4), 0x128d3c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(4)+0x50ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x128d3d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0xf8ull));
    R(8) = (R(4)+0x30ull);
    R(1) = LDS64((R(4)+0xf0ull));
    R(2) = (R(4)+0x20ull);
    STS8((R(4)+0x90ull), 0x1ull);
    STS16((R(4)+0x24ull), (uint64_t)(uint16_t)R(7));
    x0_ = XLD((R(0)), 16);
    x2_ = XLD((R(1)), 16);
    R(1) = (R(4)+0xa0ull);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x128d420ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; F_128dcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x0_ = XLDS(0x1f6d8a8ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0xb0ull), 4)).f[0]);
    R(3) = LDS64((R(4)+0xd0ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_128d450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_128d450:
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128d50d; }
    goto L_128d460;
L_128d460:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d480; }
    goto L_128d466;
L_128d466:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d4f5; }
    goto L_128d470;
L_128d470:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d496; }
    goto L_128d476;
L_128d476:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128d522; }
    goto L_128d480;
L_128d480:
    R(0) = (R(2)+0x10ull);
    ST32((R(1)+0x18ull), 0x2ull);
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_128d496:
    R(0) = LD64((R(2)+0x10ull));
    x0_ = XLD((R(0)+R(10)*8), 8);
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(1)), x0_, 8);
    R(8) = LD64((R(2)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128d4c1; }
    goto L_128d4b1;
L_128d4b1:
    x0_ = XLD((R(8)+R(10)*8+0x8ull), 4);
    x1_ = XLD((R(8)+R(10)*8+0xcull), 4);
    goto L_128d4cc;
L_128d4c1:
    x0_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    goto L_128d4cc;
L_128d4cc:
    XSTS((R(4)+0x14ull), x1_, 4);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 8);
    XST((R(1)+0x8ull), x0_, 8);
    ST64((R(1)+0x10ull), R(1));
    ST32((R(1)+0x18ull), 0x2ull);
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_128d4f5:
    R(0) = (R(2)+0x18ull);
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x98ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_128d50d:
    R(0) = (R(2)+0x10ull);
    ST32((R(1)+0x18ull), 0x1ull);
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_128d522;
L_128d522:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_128d530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_128d530:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+0x4ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x88ull));
    R(7) = R(9);
    R(14) = LDS64((R(4)+0x80ull));
    R(5) = R(8);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(9) = R(2);
    XSTS((R(4)+0x20ull), x7_, 16);
    R(3) = R(1);
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128d666; }
    goto L_128d583;
L_128d583:
    R(10) = (R(2)+0x9ull);
    R(8) = (R(1)+0x14ull);
    goto L_128d590;
L_128d590:
    R(0) = (uint32_t)(LD8((R(10)+0xfffffffffffffffdull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(10))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(5)+0x10ull));
    x1_ = XLD((R(7)+0xcull), 4);
    x7_ = XLD((R(7)+0x8ull), 4);
    x6_ = x1_;
    x0_ = x7_;
    x2_ = XLD((R(0)+R(1)*8), 4);
    x3_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    R(0) = LD64((R(14)+0x10ull));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x4_ = XLD((R(0)+R(2)*8), 4);
    x5_ = XLD((R(0)+R(2)*8+0x4ull), 4);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, XLD((R(7)), 4));
    x_ADDSS(&x7_, XLD((R(7)+0x4ull), 4));
    XST((R(8)+0xffffffffffffffecull), x6_, 4);
    XST((R(8)+0xfffffffffffffff0ull), x7_, 4);
    x1_ = XLD((R(6)+0xcull), 4);
    x3_ = XLD((R(6)+0x8ull), 4);
    x2_ = x1_;
    x0_ = x3_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, XLD((R(6)), 4));
    x_ADDSS(&x3_, XLD((R(6)+0x4ull), 4));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(15));
    XST((R(8)+0xfffffffffffffff4ull), x2_, 4);
    x_SUBSS(&x2_, x6_);
    XST((R(8)+0xfffffffffffffff8ull), x3_, 4);
    x_SUBSS(&x3_, x7_);
    XST((R(8)+0xfffffffffffffffcull), x2_, 4);
    XST((R(8)), x3_, 4);
    { uint64_t a_ = R(8), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(3)+0x6cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x128d660ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_128d590; }
    goto L_128d666;
L_128d666:
    { uint64_t a_ = LD32((R(3)+0x6cull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128d6a3; }
    goto L_128d66c;
L_128d66c:
    x6_ = XLD((R(9)), 4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128d679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_128d880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x6_;
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_128d69f; }
    goto L_128d689;
L_128d689:
    x_ADDSS(&x6_, x6_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_128d69f; }
    goto L_128d692;
L_128d692:
    x1_ = XLDS(0x1f6d894ull, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128d6a3; }
    goto L_128d69f;
L_128d69f:
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(15));
    goto L_128d6a3;
L_128d6a3:
    { uint64_t a_ = LD32((R(3)+0x6cull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128d760; }
    goto L_128d6ad;
L_128d6ad:
    ST64((R(3)+0x1cull), R(15));
    R(0) = LD64((R(5)+0x10ull));
    x1_ = XLD((R(7)+0xcull), 4);
    x7_ = XLD((R(7)+0x8ull), 4);
    x6_ = x1_;
    x0_ = x7_;
    x2_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    R(0) = LD64((R(14)+0x10ull));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x4_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, XLD((R(7)), 4));
    x_ADDSS(&x7_, XLD((R(7)+0x4ull), 4));
    XST((R(3)), x6_, 4);
    XST((R(3)+0x4ull), x7_, 4);
    x1_ = XLD((R(6)+0xcull), 4);
    x3_ = XLD((R(6)+0x8ull), 4);
    x2_ = x1_;
    x0_ = x3_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, XLD((R(6)), 4));
    x_ADDSS(&x3_, XLD((R(6)+0x4ull), 4));
    ST32((R(3)+0x18ull), 0x3f800000ull);
    XST((R(3)+0x8ull), x2_, 4);
    x_SUBSS(&x2_, x6_);
    XST((R(3)+0xcull), x3_, 4);
    x_SUBSS(&x3_, x7_);
    XST((R(3)+0x10ull), x2_, 4);
    XST((R(3)+0x14ull), x3_, 4);
    ST32((R(3)+0x6cull), 0x1ull);
    goto L_128d760;
L_128d760:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_128d790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_128d790:
    R(9) = (uint32_t)(LD32((R(1)+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d86a; }
    goto L_128d79e;
L_128d79e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d803; }
    goto L_128d7a4;
L_128d7a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128d87c; }
    goto L_128d7ae;
L_128d7ae:
    x1_ = XLD((R(1)+0x3cull), 4);
    x3_ = XLD((R(1)+0x18ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x5_ = XLD((R(1)+0x60ull), 4);
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, XLD((R(1)+0x48ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x4cull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x3_, x5_);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(2)), x0_, 8);
    XST((R(8)), x0_, 8);
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_128d803:
    x3_ = XLD((R(1)+0x3cull), 4);
    x2_ = XLD((R(1)+0x18ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x2_, x3_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(2)), x0_, 8);
    x3_ = XLD((R(1)+0x3cull), 4);
    x2_ = XLD((R(1)+0x18ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x2_, x3_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(8)), x0_, 8);
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_128d86a:
    x0_ = XLD((R(1)), 8);
    XST((R(2)), x0_, 8);
    x1_ = XLD((R(1)+0x8ull), 8);
    XST((R(8)), x1_, 8);
    goto L_128d87c;
L_128d87c:
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_128d880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_128d880:
    R(2) = (uint32_t)(LD32((R(1)+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128d903; }
    goto L_128d887;
L_128d887:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d903; }
    goto L_128d88c;
L_128d88c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128d8cb; }
    goto L_128d891;
L_128d891:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128d903; }
    goto L_128d896;
L_128d896:
    x3_ = XLD((R(1)+0x58ull), 4);
    x2_ = XLD((R(1)+0x5cull), 4);
    x0_ = XLD((R(1)+0x34ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x10ull), 4));
    x1_ = XLD((R(1)+0x38ull), 4);
    x_SUBSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x2_, XLD((R(1)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x0_, x1_);
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_128d8cb:
    x0_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x34ull), 4));
    x1_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_128d8fb; }
    goto L_128d8f3;
L_128d8f3:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_128d8fb:
    x0_ = x1_;
    c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_1cfdb4c(c); return;
L_128d903:
    x_XORPS(&x0_, x0_);
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_128d910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128d910:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x58ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x5_ = x7_;
    x8_ = XLD((R(1)+0x5cull), 4);
    x2_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x3_ = x8_;
    x9_ = XLD((R(1)+0x38ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = x9_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x6_ = x9_;
    x11_ = XLD((R(1)+0x34ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_SUBSS(&x2_, x11_);
    x12_ = XLD((R(1)+0x14ull), 4);
    x10_ = x11_;
    XSTS((R(4)+0x20ull), x13_, 16);
    x_SUBSS(&x3_, x12_);
    XSTS((R(4)+0x10ull), x14_, 16);
    x_SUBSS(&x6_, x12_);
    XSTS((R(4)), x15_, 16);
    x13_ = x11_;
    x14_ = XLD((R(1)+0x10ull), 4);
    x15_ = x7_;
    x_SUBSS(&x10_, x14_);
    x_MULSS(&x15_, x2_);
    x_MULSS(&x0_, x6_);
    x1_ = x14_;
    x_SUBSS(&x5_, x14_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x13_, x10_);
    x_MULSS(&x14_, x5_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x10_, x3_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x10_, x6_);
    x_XORPS(&x1_, x4_);
    XSTS((R(4)+0xb8ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x14_, x0_);
    XSTS((R(4)+0xc0ull), x1_, 4);
    x1_ = x8_;
    x0_ = x8_;
    x_SUBSS(&x1_, x9_);
    x_XORPS(&x14_, x4_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x15_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    XSTS((R(4)+0xb0ull), x15_, 4);
    x15_ = x11_;
    x_MULSS(&x15_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x7_);
    x_XORPS(&x15_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x4_ = x12_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x4_, x10_);
    x2_ = XLDS((R(4)+0xb8ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x_MULSS(&x12_, x11_);
    x_SUBSS(&x3_, x12_);
    x_MULSS(&x3_, x10_);
    if (CC_B(&F)) { goto L_128dad2; }
    goto L_128dab9;
L_128dab9:
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_128dad2; }
    goto L_128dabf;
L_128dabf:
    ST32((R(1)+0x18ull), 0x3f800000ull);
    ST32((R(1)+0x6cull), 0x1ull);
    goto L_128dc64;
L_128dad2:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128db0e; }
    goto L_128dad8;
L_128dad8:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128db0e; }
    goto L_128dadd;
L_128dadd:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_128db0e; }
    goto L_128dae2;
L_128dae2:
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x13_);
    ST32((R(1)+0x6cull), 0x2ull);
    x_DIVSS(&x1_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x13_);
    goto L_128dc5a;
L_128db0e:
    x2_ = XLDS((R(4)+0xc0ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128db73; }
    goto L_128db1c;
L_128db1c:
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128db73; }
    goto L_128db22;
L_128db22:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_128db73; }
    goto L_128db27;
L_128db27:
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_ = x14_;
    x_ADDSS(&x0_, x2_);
    ST32((R(1)+0x6cull), 0x2ull);
    x_DIVSS(&x1_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0x60ull), x1_, 4);
    x1_ = XLD((R(1)+0x58ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x68ull)));
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)+0x48ull), 16);
    XST((R(1)+0x24ull), x0_, 16);
    XST((R(1)+0x34ull), x1_, 16);
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_128dc64;
L_128db73:
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_128dba7; }
    goto L_128db79;
L_128db79:
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_B(&F)) { goto L_128dba7; }
    goto L_128db7f;
L_128db7f:
    ST32((R(1)+0x3cull), 0x3f800000ull);
    x0_ = XLD((R(1)+0x24ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    x1_ = XLD((R(1)+0x34ull), 16);
    ST32((R(1)+0x6cull), 0x1ull);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_128dc64;
L_128dba7:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x2_ = XLDS((R(4)+0xb0ull), 4);
    if (CC_B(&F)) { goto L_128dbe2; }
    goto L_128dbb5;
L_128dbb5:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_128dbe2; }
    goto L_128dbba;
L_128dbba:
    ST32((R(1)+0x60ull), 0x3f800000ull);
    ST32((R(1)+0x6cull), 0x1ull);
    goto L_128dbc8;
L_128dbc8:
    x0_ = XLD((R(1)+0x48ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x68ull)));
    x1_ = XLD((R(1)+0x58ull), 16);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_128dc64;
L_128dbe2:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128dc25; }
    goto L_128dbe7;
L_128dbe7:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128dc25; }
    goto L_128dbed;
L_128dbed:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_128dc25; }
    goto L_128dbf2;
L_128dbf2:
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, x2_);
    ST32((R(1)+0x6cull), 0x2ull);
    x_DIVSS(&x1_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0x60ull), x1_, 4);
    XST((R(1)+0x3cull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128dc23ull); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128dbc8;
L_128dc25:
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = x4_;
    x_ADDSS(&x0_, x1_);
    ST32((R(1)+0x6cull), 0x3ull);
    x_ADDSS(&x0_, x3_);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    XST((R(1)+0x60ull), x2_, 4);
    goto L_128dc5a;
L_128dc5a:
    XST((R(1)+0x3cull), x1_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    goto L_128dc64;
L_128dc64:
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
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_128dcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128dcb0:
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
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0xd0ull));
    R(9) = (R(4)+0x30ull);
    { uint64_t a_ = LD32(0x215ca0cull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x215ca0cull, r_);
    }
    R(1) = (R(4)+0x40ull);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(8) = R(15);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x0_ = XLD((R(15)+0x40ull), 16);
    R(14) = (R(15)+0x20ull);
    x1_ = XLD((R(15)+0x50ull), 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x128dd60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128d530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLDS((R(4)+0x3cull), 4);
    x_XORPS(&x10_, x10_);
    x9_ = XLDS((R(4)+0x38ull), 4);
    x13_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x14_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x11_ = XLDS(0x1f70010ull, 4);
    x12_ = XLDS(0x1f6e1d0ull, 4);
    goto L_128dda0;
L_128dda0:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128dddc; }
    goto L_128ddac;
L_128ddac:
    R(8) = (R(4)+0x60ull);
    goto L_128ddc0;
L_128ddc0:
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    R(8) = (R(8)+0x24ull);
    ST32((R(5)+R(1)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xffffffffffffffdcull)));
    ST32((R(5)+R(1)*4+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128dddaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128ddc0; }
    goto L_128dddc;
L_128dddc:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128de1b; }
    goto L_128dde3;
L_128dde3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128ddf5; }
    goto L_128dde8;
L_128dde8:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x128ddf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128d910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    goto L_128ddf5;
L_128ddf5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128e33a; }
    goto L_128ddfe;
L_128ddfe:
    x7_ = XLDS((R(4)+0x78ull), 4);
    x4_ = XLDS((R(4)+0x74ull), 4);
    x2_ = XLDS((R(4)+0x54ull), 4);
    x5_ = XLDS((R(4)+0x50ull), 4);
    goto L_128deea;
L_128de1b:
    x5_ = XLDS((R(4)+0x50ull), 4);
    x2_ = XLDS((R(4)+0x54ull), 4);
    x4_ = XLDS((R(4)+0x74ull), 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x1_ = x4_;
    x3_ = x7_;
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x3_, x2_);
    x0_ = x1_;
    x6_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x6_, x11_);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_128de6c; }
    goto L_128de5d;
L_128de5d:
    STS32((R(4)+0x58ull), 0x3f800000ull);
    R(2) = (uint32_t)(0x1ull);
    goto L_128dee7;
L_128de6c:
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x10_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_128deb8; }
    goto L_128de7e;
L_128de7e:
    x0_ = XLDS((R(4)+0x64ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(2) = (uint32_t)(0x1ull);
    STS32((R(4)+0x7cull), 0x3f800000ull);
    x1_ = XLDS((R(4)+0x74ull), 16);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x1_;
    XSTS((R(4)+0x50ull), x1_, 16);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x2_ = x0_;
    goto L_128dee7;
L_128deb8:
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_ = x3_;
    x_ADDSS(&x0_, x6_);
    R(2) = (uint32_t)(0x2ull);
    x_DIVSS(&x1_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x7cull), x1_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    goto L_128dee7;
L_128dee7:
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(2));
    goto L_128deea;
L_128deea:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128df38; }
    goto L_128def1;
L_128def1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128df08; }
    goto L_128def6;
L_128def6:
    x7_ = XLD(0x21d0150ull, 4);
    x4_ = XLD(0x21d0154ull, 4);
    goto L_128df46;
L_128df08:
    x_SUBSS(&x7_, x2_);
    x_XORPS(&x2_, x11_);
    x_SUBSS(&x4_, x5_);
    x_XORPS(&x5_, x11_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x2_, x5_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_128df31; }
    goto L_128df2a;
L_128df2a:
    x_MULSS(&x7_, x12_);
    goto L_128df46;
L_128df31:
    x_MULSS(&x4_, x12_);
    goto L_128df46;
L_128df38:
    x7_ = x5_;
    x4_ = x2_;
    x_XORPS(&x7_, x11_);
    x_XORPS(&x4_, x11_);
    goto L_128df46;
L_128df46:
    x0_ = x7_;
    x1_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d864ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_128e33a; }
    goto L_128df69;
L_128df69:
    R(7) = LD64((R(15)+0x10ull));
    x1_ = x7_;
    R(11) = (uint32_t)(LD32((R(15)+0x18ull)));
    x_XORPS(&x1_, x11_);
    x0_ = x1_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x_MULSS(&x1_, x9_);
    x3_ = x4_;
    R(1) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x11_);
    x_MULSS(&x0_, x15_);
    R(14) = (R(0)+R(0)*8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x5_ = x3_;
    x_MULSS(&x3_, x15_);
    x_MULSS(&x5_, x9_);
    x_SUBSS(&x3_, x1_);
    x_ADDSS(&x5_, x0_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128e0e1; }
    goto L_128dfcf;
L_128dfcf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128e0a8; }
    goto L_128dfd9;
L_128dfd9:
    R(3) = (uint32_t)((R(11)+0xfffffffffffffffdull));
    R(0) = (R(7)+0x1cull);
    goto L_128dfe1;
L_128dfe1:
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x6_ = x1_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e000; }
    goto L_128dffd;
L_128dffd:
    x1_ = x2_;
    goto L_128e000;
L_128e000:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x8_ = x1_;
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e029; }
    goto L_128e026;
L_128e026:
    x1_ = x2_;
    goto L_128e029;
L_128e029:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    R(8) = (uint32_t)((R(1)+0x1ull));
    x2_ = x5_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x9_ = x1_;
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e054; }
    goto L_128e051;
L_128e051:
    x1_ = x2_;
    goto L_128e054;
L_128e054:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    R(2) = (uint32_t)((R(1)+0x2ull));
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x6_ = x1_;
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e07e; }
    goto L_128e07b;
L_128e07b:
    x1_ = x2_;
    goto L_128e07e;
L_128e07e:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    R(9) = (uint32_t)((R(1)+0x3ull));
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128e096ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128dfe1; }
    goto L_128e09c;
L_128e09c:
    x9_ = XLDS((R(4)+0x38ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128e0e1; }
    goto L_128e0a8;
L_128e0a8:
    R(2) = (R(7)+R(10)*8);
    goto L_128e0ac;
L_128e0ac:
    x2_ = x3_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x6_ = x1_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e0ca; }
    goto L_128e0c7;
L_128e0c7:
    x1_ = x2_;
    goto L_128e0ca;
L_128e0ca:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128e0dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128e0ac; }
    goto L_128e0e1;
L_128e0e1:
    ST32((R(4)+R(14)*4+0x5cull), (uint64_t)(uint32_t)R(9));
    x5_ = x4_;
    R(0) = LD64((R(15)+0x10ull));
    x0_ = x9_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    x3_ = x15_;
    x_MULSS(&x5_, x14_);
    x8_ = x15_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x0_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x8_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(0)+R(1)*8), 4));
    R(1) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_ADDSS(&x3_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x8_, XLDS((R(4)+0x34ull), 4));
    XST((R(4)+R(14)*4+0x40ull), x3_, 4);
    x_ADDSS(&x5_, x0_);
    x_SUBSS(&x4_, x7_);
    XST((R(4)+R(14)*4+0x44ull), x8_, 4);
    R(7) = LD64((R(15)+0x30ull));
    x0_ = x5_;
    R(11) = (uint32_t)(LD32((R(15)+0x38ull)));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128e295; }
    goto L_128e188;
L_128e188:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128e25c; }
    goto L_128e192;
L_128e192:
    R(3) = (uint32_t)((R(11)+0xfffffffffffffffdull));
    R(0) = (R(7)+0x1cull);
    goto L_128e1a0;
L_128e1a0:
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x3_ = x1_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e1bf; }
    goto L_128e1bc;
L_128e1bc:
    x1_ = x2_;
    goto L_128e1bf;
L_128e1bf:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x6_ = x1_;
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e1e8; }
    goto L_128e1e5;
L_128e1e5:
    x1_ = x2_;
    goto L_128e1e8;
L_128e1e8:
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    R(2) = (uint32_t)((R(1)+0x1ull));
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x7_ = x1_;
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e210; }
    goto L_128e20d;
L_128e20d:
    x1_ = x2_;
    goto L_128e210;
L_128e210:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    R(8) = (uint32_t)((R(1)+0x2ull));
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x3_ = x1_;
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e23a; }
    goto L_128e237;
L_128e237:
    x1_ = x2_;
    goto L_128e23a;
L_128e23a:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(2) = (uint32_t)((R(1)+0x3ull));
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128e251ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128e1a0; }
    goto L_128e257;
L_128e257:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128e295; }
    goto L_128e25c;
L_128e25c:
    R(8) = (R(7)+R(10)*8);
    goto L_128e260;
L_128e260:
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x3_ = x1_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_128e280; }
    goto L_128e27d;
L_128e27d:
    x1_ = x2_;
    goto L_128e280;
L_128e280:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128e293ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128e260; }
    goto L_128e295;
L_128e295:
    { uint64_t a_ = LD32(0x215ca08ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x215ca08ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(4)+R(14)*4+0x60ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(15)+0x30ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x2_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    x1_ = XLD((R(0)+R(1)*8), 4);
    x0_ = x2_;
    x_MULSS(&x2_, x13_);
    x3_ = x1_;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    XST((R(4)+R(14)*4+0x48ull), x3_, 4);
    XST((R(4)+R(14)*4+0x4cull), x2_, 4);
    x0_ = x2_;
    x_SUBSS(&x0_, x8_);
    x_SUBSS(&x3_, XLD((R(4)+R(14)*4+0x40ull), 4));
    XST((R(4)+R(14)*4+0x54ull), x0_, 4);
    XST((R(4)+R(14)*4+0x50ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128e328; }
    goto L_128e313;
L_128e313:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(5)+R(0)*4+0xffffffffffffffc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128e320; }
    goto L_128e31a;
L_128e31a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128e33a; }
    goto L_128e320;
L_128e320:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128e326ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128e313; }
    goto L_128e328;
L_128e328:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128e334ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128dda0; }
    goto L_128e33a;
L_128e33a:
    { uint64_t a_ = LD32(0x215c9ccull), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(15) = LDS64((R(5)+0xc0ull));
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32(0x215c9ccull));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = R(15);
    ST32(0x215c9ccull, (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x40ull);
    R(8) = (R(15)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x128e369ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128d790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(15)), 4);
    x_SUBSS(&x0_, XLD((R(15)+0x8ull), 4));
    x1_ = XLD((R(15)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_128e39d; }
    goto L_128e394;
L_128e394:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x1_);
    goto L_128e3a8;
L_128e39d:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x128e3a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_128e3a8;
L_128e3a8:
    R(7) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    XST((R(15)+0x10ull), x6_, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(15)+0x14ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128e459; }
    goto L_128e3bf;
L_128e3bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128e459; }
    goto L_128e3c8;
L_128e3c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128e416; }
    goto L_128e3cd;
L_128e3cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128e459; }
    goto L_128e3d6;
L_128e3d6:
    x4_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x10_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x10_, XLDS((R(4)+0x50ull), 4));
    x2_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x10_, x3_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x2_);
    goto L_128e459;
L_128e416:
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x1_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_128e44d; }
    goto L_128e442;
L_128e442:
    x_XORPS(&x10_, x10_);
    x_SQRTSS(&x10_, x1_);
    goto L_128e459;
L_128e44d:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x128e455ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    goto L_128e459;
L_128e459:
    R(14) = LDS64((R(5)+0xc8ull));
    R(0) = (uint32_t)(LDS16((R(5)+0xffffffffffffffacull)));
    XST((R(14)), x10_, 4);
    ST16((R(14)+0x4ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128e49c; }
    goto L_128e472;
L_128e472:
    R(1) = (R(14)+0x9ull);
    R(8) = R(7);
    R(2) = (R(4)+0x60ull);
    goto L_128e480;
L_128e480:
    R(0) = (uint32_t)(LD8((R(2)+0xfffffffffffffffcull)));
    R(2) = (R(2)+0x24ull);
    ST8((R(1)+0xfffffffffffffffdull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    R(0) = (uint32_t)(LD8((R(2)+0xffffffffffffffdcull)));
    ST8((R(1)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x128e49aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_128e480; }
    goto L_128e49c;
L_128e49c:
    R(8) = LDS64((R(5)+0xd0ull));
    { uint64_t a_ = LD8((R(8)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128e5b5; }
    goto L_128e4ae;
L_128e4ae:
    x8_ = XLD((R(8)+0x3cull), 4);
    x7_ = XLD((R(8)+0x1cull), 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_128e56f; }
    goto L_128e4cb;
L_128e4cb:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d894ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_128e56f; }
    goto L_128e4d8;
L_128e4d8:
    x_SUBSS(&x6_, x0_);
    R(1) = (R(5)+0xd0ull);
    XST((R(15)+0x10ull), x6_, 4);
    x0_ = XLD((R(15)+0x8ull), 4);
    x1_ = XLD((R(15)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(15)), 4));
    x_SUBSS(&x1_, XLD((R(15)+0x4ull), 4));
    XSTS((R(5)+0xd0ull), x0_, 4);
    XSTS((R(5)+0xd4ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x128e515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xd0ull), 4);
    x3_ = XLDS((R(5)+0xd4ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x7_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, XLD((R(15)), 4));
    x_MULSS(&x2_, x8_);
    x_MULSS(&x3_, x8_);
    XST((R(15)), x1_, 4);
    x_ADDSS(&x0_, XLD((R(15)+0x4ull), 4));
    x1_ = XLD((R(15)+0xcull), 4);
    x_SUBSS(&x1_, x3_);
    XST((R(15)+0x4ull), x0_, 4);
    x0_ = XLD((R(15)+0x8ull), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(15)+0x8ull), x0_, 4);
    goto L_128e5af;
L_128e56f:
    x2_ = XLD((R(15)), 4);
    x_ADDSS(&x2_, XLD((R(15)+0x8ull), 4));
    x1_ = XLD((R(15)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(15)+0x4ull), 4));
    ST32((R(15)+0x10ull), 0x0ull);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x0_ = x2_;
    XST((R(15)+0x8ull), x2_, 4);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(15)), x0_, 8);
    goto L_128e5af;
L_128e5af:
    XST((R(15)+0xcull), x1_, 4);
    goto L_128e5b5;
L_128e5b5:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x58ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_128e610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_128e610:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_128e711; }
    goto L_128e623;
L_128e623:
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(9) = (uint32_t)(0x2aull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), 0x20ull);
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((R(9)+0xffffffffffffffe6ull));
    R(1) = LD64(0x21cbb60ull);
    R(0) = (uint32_t)((R(0)+R(0)*4));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x128e66full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    R(2) = R(7);
    ST64((R(3)+0x8ull), R(0));
    R(8) = (R(1)+R(1)*4);
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x128e68aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2aull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x128e69full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128e6e3; }
    goto L_128e6b1;
L_128e6b1:
    R(1) = (R(2)+R(2)*4);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_128e6c0;
L_128e6c0:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(1)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(1)+R(0)+0xfffffffffffffffcull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x128e6e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_128e6c0; }
    goto L_128e6e3;
L_128e6e3:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(1)*8+0xfffffffffffffff0ull), 0xffffffffull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(1)*8+0xfffffffffffffffcull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_128e711;
L_128e711:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x18ull)));
    R(2) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(9)+R(9)*4);
    R(8) = (R(1)*8);
    R(1) = (uint32_t)(LD32((R(2)+R(1)*8+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+R(8)+0x18ull), 0xffffffffull);
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(8)+R(1)+0x1cull), 0xffffffffull);
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(8)+R(1)+0x20ull), 0xffffffffull);
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(8)+R(1)+0x24ull), 0x0ull);
    R(1) = LD64((R(3)+0x8ull));
    ST64((R(8)+R(1)+0x10ull), 0x0ull);
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_128e780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_128e780:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x20ull), r_);
    }
    R(3) = R(1);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(8) = LD64((R(1)+0x8ull));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (R(15)+R(15)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128e7b6; }
    goto L_128e7a9;
L_128e7a9:
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    ST32((R(8)+R(6)*8+0x18ull), (uint64_t)(uint32_t)R(7));
    goto L_128eb75;
L_128e7b6:
    x0_ = XLD((R(8)+R(6)*8), 16);
    STS64((R(4)+0xa0ull), R(5));
    R(1) = (R(7)+R(7)*4);
    { uint64_t a_ = LD32((R(8)+R(1)*8+0x1cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)*8);
    STS64((R(4)+0xa8ull), R(14));
    XSTS((R(4)+0x70ull), x6_, 16);
    x6_ = x0_;
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x7_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLDS((R(4)+0x24ull), 4);
    XSTS((R(4)+0x40ull), x9_, 16);
    x9_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x6_, x6_, 255);
    if (CC_E(&F)) { goto L_128e9b4; }
    goto L_128e819;
L_128e819:
    XSTS((R(4)+0x30ull), x10_, 16);
    goto L_128e820;
L_128e820:
    x3_ = XLD((R(8)+R(1)+0xcull), 4);
    x_SUBSS(&x3_, XLD((R(8)+R(1)+0x4ull), 4));
    x0_ = XLD((R(8)+R(1)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+R(1)), 4));
    x2_ = XLD((R(8)+R(1)), 4);
    x1_ = XLD((R(8)+R(1)+0x8ull), 4);
    x_MINSS(&x2_, x7_);
    x4_ = XLD((R(8)+R(1)+0xcull), 4);
    x_MAXSS(&x1_, x9_);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(1)+0x1cull)));
    x_MAXSS(&x4_, x6_);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(1)+0x20ull)));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(8)+R(1)+0x4ull), 4);
    x_MINSS(&x0_, x8_);
    x_SUBSS(&x1_, x2_);
    x2_ = x7_;
    R(1) = (R(9)+R(9)*4);
    { uint64_t a_ = LD32((R(8)+R(1)*8+0x1cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDSS(&x3_, x3_);
    x_MINSS(&x2_, XLD((R(8)+R(1)*8), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x8_;
    x_MINSS(&x0_, XLD((R(8)+R(1)*8+0x4ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x9_;
    x_MAXSS(&x1_, XLD((R(8)+R(1)*8+0x8ull), 4));
    x_ADDSS(&x4_, x4_);
    x_SUBSS(&x1_, x2_);
    x10_ = x4_;
    x_ADDSS(&x10_, x4_);
    x_SUBSS(&x4_, x3_);
    x3_ = x6_;
    x_MAXSS(&x3_, XLD((R(8)+R(1)*8+0xcull), 4));
    x_ADDSS(&x4_, x4_);
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x3_);
    if (CC_E(&F)) { goto L_128e907; }
    goto L_128e8e0;
L_128e8e0:
    x2_ = XLD((R(8)+R(1)*8+0xcull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)*8+0x4ull), 4));
    x0_ = XLD((R(8)+R(1)*8+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+R(1)*8), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x2_);
    x_SUBSS(&x3_, x2_);
    goto L_128e907;
L_128e907:
    R(1) = (R(2)+R(2)*4);
    x5_ = x4_;
    { uint64_t a_ = LD32((R(8)+R(1)*8+0x1cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDSS(&x5_, x3_);
    x3_ = x6_;
    x2_ = x7_;
    x_MAXSS(&x3_, XLD((R(8)+R(1)*8+0xcull), 4));
    x_MINSS(&x2_, XLD((R(8)+R(1)*8), 4));
    x0_ = x8_;
    x1_ = x9_;
    x_MINSS(&x0_, XLD((R(8)+R(1)*8+0x4ull), 4));
    x_MAXSS(&x1_, XLD((R(8)+R(1)*8+0x8ull), 4));
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x1_, x2_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x3_);
    if (CC_E(&F)) { goto L_128e97a; }
    goto L_128e953;
L_128e953:
    x2_ = XLD((R(8)+R(1)*8+0xcull), 4);
    x_SUBSS(&x2_, XLD((R(8)+R(1)*8+0x4ull), 4));
    x0_ = XLD((R(8)+R(1)*8+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(8)+R(1)*8), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x2_);
    x_SUBSS(&x3_, x2_);
    goto L_128e97a;
L_128e97a:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    x_ADDSS(&x4_, x3_);
    if (CC_BE(&F)) { goto L_128e98a; }
    goto L_128e984;
L_128e984:
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_128e9ae; }
    goto L_128e98a;
L_128e98a:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_A(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = LD32((R(8)+R(1)*8+0x1cull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1)*8);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x128e9a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_128e820; }
    goto L_128e9ae;
L_128e9ae:
    x10_ = XLDS((R(4)+0x30ull), 16);
    goto L_128e9b4;
L_128e9b4:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(5) = (R(0)+R(0)*4);
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(5)*8+0x18ull)));
    R(4) -= 8; STS64(R(4), 0x128e9c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_128e610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(2)+R(2)*4);
    ST32((R(1)+R(8)*8+0x18ull), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(3)+0x8ull));
    ST64((R(1)+R(8)*8+0x10ull), 0x0ull);
    R(1) = LD64((R(3)+0x8ull));
    x_MINSS(&x7_, XLD((R(1)+R(5)*8), 4));
    x_MINSS(&x8_, XLD((R(1)+R(5)*8+0x4ull), 4));
    XST((R(1)+R(8)*8), x7_, 4);
    x7_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)+R(8)*8+0x4ull), x8_, 4);
    x_MAXSS(&x9_, XLD((R(1)+R(5)*8+0x8ull), 4));
    x_MAXSS(&x6_, XLD((R(1)+R(5)*8+0xcull), 4));
    x8_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+R(8)*8+0x8ull), x9_, 4);
    x9_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+R(8)*8+0xcull), x6_, 4);
    R(1) = LD64((R(3)+0x8ull));
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+R(5)*8+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+R(8)*8+0x24ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128ea87; }
    goto L_128ea4c;
L_128ea4c:
    R(9) = (R(14)+R(14)*4);
    { uint64_t a_ = LD32((R(1)+R(9)*8+0x1cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128ea5e; }
    goto L_128ea57;
L_128ea57:
    ST32((R(1)+R(9)*8+0x1cull), (uint64_t)(uint32_t)R(2));
    goto L_128ea63;
L_128ea5e:
    ST32((R(1)+R(9)*8+0x20ull), (uint64_t)(uint32_t)R(2));
    goto L_128ea63;
L_128ea63:
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(8)*8+0x1cull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(8)*8+0x20ull), (uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(5)*8+0x18ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(6)*8+0x18ull), (uint64_t)(uint32_t)R(2));
    goto L_128eaa7;
L_128ea87:
    ST32((R(1)+R(8)*8+0x1cull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(8)*8+0x20ull), (uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(5)*8+0x18ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(6)*8+0x18ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)), (uint64_t)(uint32_t)R(2));
    goto L_128eaa7;
L_128eaa7:
    R(0) = LD64((R(3)+0x8ull));
    R(14) = LDS64((R(4)+0xa8ull));
    R(5) = LDS64((R(4)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+R(6)*8+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128eb75; }
    goto L_128eac8;
L_128eac8:
    goto L_128ead0;
L_128ead0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128eadaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_128ed10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(3)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (R(1)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*8+0x20ull)));
    R(9) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)*8+0x1cull)));
    R(1) = (uint32_t)(LD32((R(2)+R(9)*8+0x24ull)));
    R(8) = (R(0)+R(0)*4);
    { uint64_t a_ = LD32((R(2)+R(8)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(2)+R(8)*8+0x24ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(10)*8+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x8ull));
    x1_ = XLD((R(0)+R(8)*8), 4);
    x0_ = XLD((R(0)+R(8)*8+0x4ull), 4);
    x_MINSS(&x1_, XLD((R(0)+R(9)*8), 4));
    x_MINSS(&x0_, XLD((R(0)+R(9)*8+0x4ull), 4));
    XST((R(0)+R(10)*8), x1_, 4);
    XST((R(0)+R(10)*8+0x4ull), x0_, 4);
    x1_ = XLD((R(0)+R(8)*8+0x8ull), 4);
    x0_ = XLD((R(0)+R(8)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(0)+R(9)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(0)+R(9)*8+0xcull), 4));
    XST((R(0)+R(10)*8+0x8ull), x1_, 4);
    XST((R(0)+R(10)*8+0xcull), x0_, 4);
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+R(10)*8+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x128eb6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_128ead0; }
    goto L_128eb75;
L_128eb75:
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_128eb90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_128eb90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(1))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128ebad; }
    goto L_128eba1;
L_128eba1:
    ST32((R(1)), 0xffffffffull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_128ebad:
    R(2) = LD64((R(1)+0x8ull));
    R(1) = (R(11)+R(11)*4);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1)*8+0x18ull)));
    R(8) = (R(10)+R(10)*4);
    R(1) = (uint32_t)(LD32((R(2)+R(8)*8+0x1cull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)*8+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128ebd2; }
    goto L_128ebcd;
L_128ebcd:
    R(1) = (uint32_t)(LD32((R(2)+R(8)*8+0x20ull)));
    goto L_128ebd2;
L_128ebd2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128eccb; }
    goto L_128ebdc;
L_128ebdc:
    R(11) = (R(9)+R(9)*4);
    { uint64_t a_ = LD32((R(2)+R(11)*8+0x1cull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128ebee; }
    goto L_128ebe7;
L_128ebe7:
    ST32((R(2)+R(11)*8+0x1cull), (uint64_t)(uint32_t)R(1));
    goto L_128ebf3;
L_128ebee:
    ST32((R(2)+R(11)*8+0x20ull), (uint64_t)(uint32_t)R(1));
    goto L_128ebf3;
L_128ebf3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(1)*8+0x18ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(1)+R(8)*8+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(8)*8+0x24ull), 0xffffffffull);
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(10));
    goto L_128ec23;
L_128ec23:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x128ec2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_128ed10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(1)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(9)*8+0x20ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(9)*8+0x1cull)));
    R(8) = (R(0)+R(0)*4);
    x1_ = XLD((R(2)+R(8)*8), 4);
    x_MINSS(&x1_, XLD((R(2)+R(1)*8), 4));
    x0_ = XLD((R(2)+R(8)*8+0x4ull), 4);
    x_MINSS(&x0_, XLD((R(2)+R(1)*8+0x4ull), 4));
    XST((R(2)+R(9)*8), x1_, 4);
    XST((R(2)+R(9)*8+0x4ull), x0_, 4);
    x1_ = XLD((R(2)+R(8)*8+0x8ull), 4);
    x_MAXSS(&x1_, XLD((R(2)+R(1)*8+0x8ull), 4));
    x0_ = XLD((R(2)+R(8)*8+0xcull), 4);
    x_MAXSS(&x0_, XLD((R(2)+R(1)*8+0xcull), 4));
    XST((R(2)+R(9)*8+0x8ull), x1_, 4);
    XST((R(2)+R(9)*8+0xcull), x0_, 4);
    R(2) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(2)+R(1)*8+0x24ull)));
    { uint64_t a_ = LD32((R(2)+R(8)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(2)+R(8)*8+0x24ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(9)*8+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x8ull));
    R(9) = (uint32_t)(LD32((R(0)+R(9)*8+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x128ecbfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_128ec23; }
    goto L_128ecc5;
L_128ecc5:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_128eccb:
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*4);
    ST32((R(2)+R(1)*8+0x18ull), 0xffffffffull);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(1)+R(8)*8+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(0)+R(8)*8+0x24ull), 0xffffffffull);
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_128ed10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_128ed10:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(8) = LD64((R(1)+0x8ull));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(3)+R(3)*4);
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(9)*8+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128f18e; }
    goto L_128ed3c;
L_128ed3c:
    { uint64_t a_ = LD32((R(8)+R(9)*8+0x24ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_128f18e; }
    goto L_128ed48;
L_128ed48:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(9)*8+0x20ull)));
    R(2) = (R(11)+R(11)*4);
    R(10) = (R(7)+R(7)*4);
    R(0) = (uint32_t)(LD32((R(8)+R(10)*8+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+R(2)*8+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128ef77; }
    goto L_128ed68;
L_128ed68:
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(10)*8+0x1cull)));
    ST32((R(8)+R(10)*8+0x1cull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(8)+R(9)*8+0x18ull)));
    ST32((R(8)+R(10)*8+0x18ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x18ull), R(15));
    R(6) = (R(14)+R(14)*4);
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(10)*8+0x20ull)));
    ST32((R(8)+R(9)*8+0x18ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(10)*8+0x18ull)));
    R(5) = (R(15)+R(15)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128edba; }
    goto L_128ed9d;
L_128ed9d:
    R(11) = (R(0)+R(0)*4);
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD32((R(0)+R(11)*8+0x1cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128edb3; }
    goto L_128edac;
L_128edac:
    ST32((R(0)+R(11)*8+0x1cull), (uint64_t)(uint32_t)R(7));
    goto L_128edbc;
L_128edb3:
    ST32((R(0)+R(11)*8+0x20ull), (uint64_t)(uint32_t)R(7));
    goto L_128edbc;
L_128edba:
    ST32((R(1)), (uint64_t)(uint32_t)R(7));
    goto L_128edbc;
L_128edbc:
    R(0) = (uint32_t)(LD32((R(8)+R(5)*8+0x24ull)));
    { uint64_t a_ = LD32((R(8)+R(6)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128ee91; }
    goto L_128edcc;
L_128edcc:
    ST32((R(8)+R(10)*8+0x20ull), (uint64_t)(uint32_t)R(14));
    ST32((R(8)+R(9)*8+0x20ull), (uint64_t)(uint32_t)R(15));
    ST32((R(8)+R(5)*8+0x18ull), (uint64_t)(uint32_t)R(3));
    x3_ = XLD((R(8)+R(2)*8), 4);
    x2_ = XLD((R(8)+R(2)*8+0x4ull), 4);
    x_MINSS(&x3_, XLD((R(8)+R(5)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(5)*8+0x4ull), 4));
    XST((R(8)+R(9)*8), x3_, 4);
    XST((R(8)+R(9)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(2)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(2)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(5)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(5)*8+0xcull), 4));
    XST((R(8)+R(9)*8+0x8ull), x1_, 4);
    XST((R(8)+R(9)*8+0xcull), x0_, 4);
    x_MINSS(&x3_, XLD((R(8)+R(6)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(6)*8+0x4ull), 4));
    XST((R(8)+R(10)*8), x3_, 4);
    XST((R(8)+R(10)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(9)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(9)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(6)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(6)*8+0xcull), 4));
    XST((R(8)+R(10)*8+0x8ull), x1_, 4);
    XST((R(8)+R(10)*8+0xcull), x0_, 4);
    R(1) = (uint32_t)(LD32((R(8)+R(5)*8+0x24ull)));
    { uint64_t a_ = LD32((R(8)+R(2)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(8)+R(2)*8+0x24ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(9)*8+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+R(6)*8+0x24ull)));
    goto L_128ef51;
L_128ee91:
    ST32((R(8)+R(10)*8+0x20ull), (uint64_t)(uint32_t)R(15));
    ST32((R(8)+R(9)*8+0x20ull), (uint64_t)(uint32_t)R(14));
    ST32((R(8)+R(6)*8+0x18ull), (uint64_t)(uint32_t)R(3));
    x3_ = XLD((R(8)+R(2)*8), 4);
    x2_ = XLD((R(8)+R(2)*8+0x4ull), 4);
    x_MINSS(&x3_, XLD((R(8)+R(6)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(6)*8+0x4ull), 4));
    XST((R(8)+R(9)*8), x3_, 4);
    XST((R(8)+R(9)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(2)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(2)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(6)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(6)*8+0xcull), 4));
    XST((R(8)+R(9)*8+0x8ull), x1_, 4);
    XST((R(8)+R(9)*8+0xcull), x0_, 4);
    x_MINSS(&x3_, XLD((R(8)+R(5)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(5)*8+0x4ull), 4));
    XST((R(8)+R(10)*8), x3_, 4);
    XST((R(8)+R(10)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(9)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(9)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(5)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(5)*8+0xcull), 4));
    XST((R(8)+R(10)*8+0x8ull), x1_, 4);
    XST((R(8)+R(10)*8+0xcull), x0_, 4);
    R(1) = (uint32_t)(LD32((R(8)+R(6)*8+0x24ull)));
    { uint64_t a_ = LD32((R(8)+R(2)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(8)+R(2)*8+0x24ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(9)*8+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+R(5)*8+0x24ull)));
    goto L_128ef51;
L_128ef51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+R(10)*8+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(15) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_128ef77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_128f18e; }
    goto L_128ef80;
L_128ef80:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)*8+0x1cull)));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)*8+0x20ull)));
    ST32((R(8)+R(2)*8+0x1cull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(8)+R(9)*8+0x18ull)));
    ST32((R(8)+R(2)*8+0x18ull), (uint64_t)(uint32_t)R(0));
    R(7) = (R(5)*4);
    ST32((R(8)+R(9)*8+0x18ull), (uint64_t)(uint32_t)R(11));
    R(6) = (R(14)+R(14)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(2)*8+0x18ull)));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128efd3; }
    goto L_128efb7;
L_128efb7:
    R(1) = LD64((R(1)+0x8ull));
    R(0) = (R(0)+R(0)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x1cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128efcc; }
    goto L_128efc5;
L_128efc5:
    ST32((R(1)+R(0)*8+0x1cull), (uint64_t)(uint32_t)R(11));
    goto L_128efd6;
L_128efcc:
    ST32((R(1)+R(0)*8+0x20ull), (uint64_t)(uint32_t)R(11));
    goto L_128efd6;
L_128efd3:
    ST32((R(1)), (uint64_t)(uint32_t)R(11));
    goto L_128efd6;
L_128efd6:
    R(0) = (uint32_t)(LD32((R(8)+R(6)*8+0x24ull)));
    { uint64_t a_ = LD32((R(8)+R(7)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_128f0ab; }
    goto L_128efe6;
L_128efe6:
    ST32((R(8)+R(2)*8+0x20ull), (uint64_t)(uint32_t)R(5));
    ST32((R(8)+R(9)*8+0x1cull), (uint64_t)(uint32_t)R(14));
    ST32((R(8)+R(6)*8+0x18ull), (uint64_t)(uint32_t)R(3));
    x3_ = XLD((R(8)+R(10)*8), 4);
    x2_ = XLD((R(8)+R(10)*8+0x4ull), 4);
    x_MINSS(&x3_, XLD((R(8)+R(6)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(6)*8+0x4ull), 4));
    XST((R(8)+R(9)*8), x3_, 4);
    XST((R(8)+R(9)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(10)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(10)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(6)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(6)*8+0xcull), 4));
    XST((R(8)+R(9)*8+0x8ull), x1_, 4);
    XST((R(8)+R(9)*8+0xcull), x0_, 4);
    x_MINSS(&x3_, XLD((R(8)+R(7)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(7)*8+0x4ull), 4));
    XST((R(8)+R(2)*8), x3_, 4);
    XST((R(8)+R(2)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(9)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(9)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(7)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(7)*8+0xcull), 4));
    XST((R(8)+R(2)*8+0x8ull), x1_, 4);
    XST((R(8)+R(2)*8+0xcull), x0_, 4);
    R(1) = (uint32_t)(LD32((R(8)+R(6)*8+0x24ull)));
    { uint64_t a_ = LD32((R(8)+R(10)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(8)+R(10)*8+0x24ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(9)*8+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+R(7)*8+0x24ull)));
    goto L_128f16b;
L_128f0ab:
    ST32((R(8)+R(2)*8+0x20ull), (uint64_t)(uint32_t)R(14));
    ST32((R(8)+R(9)*8+0x1cull), (uint64_t)(uint32_t)R(5));
    ST32((R(8)+R(7)*8+0x18ull), (uint64_t)(uint32_t)R(3));
    x3_ = XLD((R(8)+R(10)*8), 4);
    x2_ = XLD((R(8)+R(10)*8+0x4ull), 4);
    x_MINSS(&x3_, XLD((R(8)+R(7)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(7)*8+0x4ull), 4));
    XST((R(8)+R(9)*8), x3_, 4);
    XST((R(8)+R(9)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(10)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(10)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(7)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(7)*8+0xcull), 4));
    XST((R(8)+R(9)*8+0x8ull), x1_, 4);
    XST((R(8)+R(9)*8+0xcull), x0_, 4);
    x_MINSS(&x3_, XLD((R(8)+R(6)*8), 4));
    x_MINSS(&x2_, XLD((R(8)+R(6)*8+0x4ull), 4));
    XST((R(8)+R(2)*8), x3_, 4);
    XST((R(8)+R(2)*8+0x4ull), x2_, 4);
    x1_ = XLD((R(8)+R(9)*8+0x8ull), 4);
    x0_ = XLD((R(8)+R(9)*8+0xcull), 4);
    x_MAXSS(&x1_, XLD((R(8)+R(6)*8+0x8ull), 4));
    x_MAXSS(&x0_, XLD((R(8)+R(6)*8+0xcull), 4));
    XST((R(8)+R(2)*8+0x8ull), x1_, 4);
    XST((R(8)+R(2)*8+0xcull), x0_, 4);
    R(1) = (uint32_t)(LD32((R(8)+R(7)*8+0x24ull)));
    { uint64_t a_ = LD32((R(8)+R(10)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)(LD32((R(8)+R(10)*8+0x24ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(9)*8+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+R(6)*8+0x24ull)));
    goto L_128f16b;
L_128f16b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(8)+R(2)*8+0x24ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_128f18e:
    R(5) = LDS64((R(4)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_128f1b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128f1b0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0xf0ull));
    R(5) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(1);
    x7_ = XLDS(0x1f6db88ull, 4);
    ST64((R(1)+0x8ull), R(3));
    ST64((R(1)), R(8));
    x0_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS((R(4)+0x100ull), 4);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_SUBSS(&x7_, x8_);
    XST((R(1)+0x20ull), x1_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x6_ = x8_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x14_ = x8_;
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    x15_ = x8_;
    R(0) = LDS64((R(4)+0xf8ull));
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0x34ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x0_ = x7_;
    XST((R(1)+0x44ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x15_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x14_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x15_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x128f2a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x128f2b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = x0_;
    x3_ = x0_;
    x_MULSS(&x5_, XLD((R(7)+0x10ull), 4));
    x12_ = x0_;
    x_MULSS(&x3_, XLD((R(7)+0x14ull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(7)+0x44ull), 4));
    x9_ = x8_;
    x_MULSS(&x8_, XLD((R(7)+0x50ull), 4));
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x9_, XLD((R(7)+0x48ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x3cull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x14_, x5_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x7_, XLD((R(7)+0x4cull), 4));
    x_SUBSS(&x15_, x3_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x8_, x7_);
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x128f332ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x128f33full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD16((R(6)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(7)+0x38ull), 4));
    x5_ = x0_;
    R(0) = (uint32_t)(LD8((R(6)+0x6ull)));
    x_MULSS(&x5_, XLD((R(7)+0x34ull), 4));
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(7)+0x38ull), 4));
    x13_ = x0_;
    x_SUBSS(&x5_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x6_, x5_);
    x_SUBSS(&x9_, x3_);
    XSTS((R(4)+0x100ull), x6_, 4);
    XSTS((R(4)+0xf0ull), x9_, 4);
    if (CC_NE(&F)) { goto L_128f438; }
    goto L_128f398;
L_128f398:
    ST32((R(7)+0x58ull), 0x0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x10ull));
    x0_ = x10_;
    x5_ = x12_;
    x1_ = XLD((R(0)+R(1)*8), 4);
    x2_ = XLD((R(0)+R(1)*8+0x4ull), 4);
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD8((R(6)+0x9ull)));
    x_MULSS(&x5_, x1_);
    x_MULSS(&x10_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x13_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x12_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x0_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_ADDSS(&x10_, x12_);
    R(1) = (R(7)+0x64ull);
    x_ADDSS(&x11_, x13_);
    x_ADDSS(&x5_, x14_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x10_, x15_);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x1_, x6_);
    x_SUBSS(&x11_, x10_);
    x_SUBSS(&x1_, x5_);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x128f433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_128f6de;
L_128f438:
    R(2) = (uint32_t)(LD8((R(6)+0x7ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_128f57d; }
    goto L_128f444;
L_128f444:
    R(0) = (uint32_t)(LD8((R(6)+0x9ull)));
    ST32((R(7)+0x58ull), 0x2ull);
    R(1) = LD64((R(3)+0x10ull));
    x8_ = XLD((R(1)+R(0)*8), 4);
    x9_ = XLD((R(1)+R(0)*8+0x4ull), 4);
    R(0) = (uint32_t)(LD8((R(6)+0xaull)));
    x6_ = XLD((R(1)+R(0)*8), 4);
    x7_ = XLD((R(1)+R(0)*8+0x4ull), 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x8_);
    x1_ = x7_;
    x_SUBSS(&x1_, x9_);
    R(1) = (R(7)+0x64ull);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(7)+0x64ull), x1_, 4);
    XST((R(7)+0x68ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x128f49aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)+0x64ull), 4);
    x_ADDSS(&x8_, x6_);
    x5_ = XLD((R(7)+0x68ull), 4);
    x_ADDSS(&x9_, x7_);
    R(1) = (uint32_t)(LD8((R(6)+0x6ull)));
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    x4_ = x1_;
    x6_ = x12_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x4_, x0_);
    XST((R(7)+0x60ull), x9_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    XST((R(7)+0x5cull), x8_, 4);
    x3_ = x8_;
    R(0) = LD64((R(5)+0x10ull));
    x_MULSS(&x3_, x13_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x6_, XLD((R(0)+R(1)*8), 4));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x12_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x0_ = x10_;
    x_MULSS(&x10_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x0_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x100ull), 4));
    x_ADDSS(&x10_, x12_);
    x_MULSS(&x8_, x11_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x9_, x8_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x10_, x15_);
    x_ADDSS(&x6_, x14_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x9_, XLDS((R(4)+0xf0ull), 4));
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x6_, x10_);
    goto L_128f6ae;
L_128f57d:
    ST32((R(7)+0x58ull), 0x1ull);
    R(1) = LD64((R(5)+0x10ull));
    x9_ = XLD((R(1)+R(2)*8), 4);
    x6_ = XLD((R(1)+R(0)*8), 4);
    x0_ = x9_;
    x8_ = XLD((R(1)+R(2)*8+0x4ull), 4);
    x_SUBSS(&x0_, x6_);
    x7_ = XLD((R(1)+R(0)*8+0x4ull), 4);
    x1_ = x8_;
    x_SUBSS(&x1_, x7_);
    R(1) = (R(7)+0x64ull);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(7)+0x64ull), x1_, 4);
    XST((R(7)+0x68ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x128f5cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)+0x68ull), 4);
    x_ADDSS(&x9_, x6_);
    x5_ = XLD((R(7)+0x64ull), 4);
    x_ADDSS(&x8_, x7_);
    R(2) = (uint32_t)(LD8((R(6)+0x9ull)));
    x0_ = x1_;
    R(0) = LD64((R(7)+0x8ull));
    x4_ = x5_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    XST((R(7)+0x5cull), x9_, 4);
    x3_ = x9_;
    x_MULSS(&x1_, x12_);
    XST((R(7)+0x60ull), x8_, 4);
    R(1) = LD64((R(0)+0x10ull));
    x_MULSS(&x3_, x12_);
    x_MULSS(&x9_, x10_);
    x6_ = XLD((R(1)+R(2)*8), 4);
    x2_ = x6_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x2_, x13_);
    x0_ = x8_;
    x_MULSS(&x5_, x10_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x8_, x12_);
    x1_ = XLD((R(1)+R(2)*8+0x4ull), 4);
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x3_, x14_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x9_, x15_);
    x_ADDSS(&x6_, XLDS((R(4)+0xf0ull), 4));
    x_ADDSS(&x2_, XLDS((R(4)+0x100ull), 4));
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x6_, x2_);
    goto L_128f6ae;
L_128f6ae:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_128f6db; }
    goto L_128f6b6;
L_128f6b6:
    x3_ = XLDS(0x1f70010ull, 4);
    x2_ = XLD((R(7)+0x64ull), 4);
    x_XORPS(&x6_, x3_);
    x1_ = XLD((R(7)+0x68ull), 4);
    x_XORPS(&x2_, x3_);
    x_XORPS(&x1_, x3_);
    XST((R(7)+0x64ull), x2_, 4);
    XST((R(7)+0x68ull), x1_, 4);
    goto L_128f6db;
L_128f6db:
    x0_ = x6_;
    goto L_128f6de;
L_128f6de:
    x14_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_128f730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128f730:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x6_ = x3_;
    x7_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(2);
    x_MULSS(&x6_, XLD((R(1)+0x2cull), 4));
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = x3_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_SUBSS(&x7_, x8_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    x14_ = x3_;
    x_MULSS(&x14_, XLD((R(1)+0x20ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    XSTS((R(4)+0x30ull), x15_, 16);
    x15_ = x3_;
    x_MULSS(&x15_, XLD((R(1)+0x24ull), 4));
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x15_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x6_, x1_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x128f7dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x128f7e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x10ull), 4);
    x12_ = x0_;
    x4_ = XLD((R(14)+0x14ull), 4);
    x3_ = x2_;
    x1_ = x4_;
    x_MULSS(&x3_, x12_);
    x_MULSS(&x1_, x11_);
    x9_ = x8_;
    x_MULSS(&x9_, XLD((R(14)+0x44ull), 4));
    x6_ = x8_;
    x_MULSS(&x8_, XLD((R(14)+0x50ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x6_, XLD((R(14)+0x48ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(14)+0x3cull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(14)+0x40ull), 4));
    x_SUBSS(&x14_, x3_);
    x_MULSS(&x7_, XLD((R(14)+0x4cull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x4_, x2_);
    x0_ = x8_;
    x_SUBSS(&x15_, x4_);
    R(4) -= 8; STS64(R(4), 0x128f86cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x128f879ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(14)+0x34ull), 4);
    x13_ = x0_;
    x2_ = XLD((R(14)+0x38ull), 4);
    x3_ = x4_;
    x1_ = x2_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x4_, x2_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x6_, x4_);
    XSTS((R(4)+0xf0ull), x9_, 4);
    R(1) = (uint32_t)(LD32((R(14)+0x58ull)));
    XSTS((R(4)+0x108ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128fb5e; }
    goto L_128f8d3;
L_128f8d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128fa2e; }
    goto L_128f8dc;
L_128f8dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128f8f6; }
    goto L_128f8e1;
L_128f8e1:
    ST32((R(7)), 0xffffffffull);
    x_XORPS(&x0_, x0_);
    ST32((R(15)), 0xffffffffull);
    goto L_128fcb6;
L_128f8f6:
    x1_ = XLD((R(14)+0x68ull), 4);
    R(2) = (R(4)+0xf0ull);
    x9_ = XLD((R(14)+0x64ull), 4);
    x0_ = x1_;
    x7_ = XLD((R(14)+0x5cull), 4);
    x8_ = x9_;
    R(3) = LD64((R(14)));
    x6_ = x7_;
    x_MULSS(&x0_, x10_);
    x2_ = x12_;
    R(1) = R(3);
    ST32((R(15)), 0xffffffffull);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x8_, x13_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x6_, x13_);
    x1_ = XLD((R(14)+0x60ull), 4);
    x_SUBSS(&x8_, x0_);
    x0_ = x1_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x0_, x10_);
    x3_ = x9_;
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x4_ = x8_;
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x13_);
    x0_ = x12_;
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, XLDS((R(4)+0xf0ull), 4));
    x1_ = x11_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x7_, XLDS((R(4)+0x108ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0xf0ull), x1_, 4);
    XSTS((R(4)+0xf4ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x128f9d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128cce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x11_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x3_ = x12_;
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    x_MULSS(&x3_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x11_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x0_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x11_, x12_);
    x_ADDSS(&x3_, x14_);
    x_ADDSS(&x11_, x15_);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x11_, x7_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x8_, x9_);
    x0_ = x8_;
    goto L_128fcb6;
L_128fa2e:
    R(3) = LD64((R(14)+0x8ull));
    R(2) = (R(4)+0xf0ull);
    x8_ = x12_;
    ST32((R(7)), 0xffffffffull);
    x_MULSS(&x8_, XLD((R(14)+0x64ull), 4));
    x7_ = x12_;
    R(1) = R(3);
    x_MULSS(&x7_, XLD((R(14)+0x68ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(14)+0x68ull), 4));
    x6_ = x12_;
    x_MULSS(&x6_, XLD((R(14)+0x5cull), 4));
    x1_ = x13_;
    x_MULSS(&x12_, XLD((R(14)+0x60ull), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x11_;
    x2_ = x13_;
    x_MULSS(&x0_, XLD((R(14)+0x64ull), 4));
    x4_ = x8_;
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x11_;
    x_MULSS(&x11_, XLD((R(14)+0x5cull), 4));
    x_MULSS(&x0_, XLD((R(14)+0x60ull), 4));
    x3_ = x7_;
    x_ADDSS(&x12_, x11_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x2_, x3_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x12_, x15_);
    x_ADDSS(&x6_, x14_);
    x_ADDSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0xf0ull), x1_, 4);
    XSTS((R(4)+0xf4ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x128fafbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128cce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x10_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x3_ = x13_;
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    x_MULSS(&x3_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x10_, XLD((R(0)+R(1)*8), 4));
    x_MULSS(&x0_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x10_, XLDS((R(4)+0x108ull), 4));
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x10_, x12_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x8_, x7_);
    x0_ = x8_;
    goto L_128fcb6;
L_128fb5e:
    x3_ = XLD((R(14)+0x68ull), 4);
    R(2) = (R(4)+0xf0ull);
    x4_ = XLD((R(14)+0x64ull), 4);
    x1_ = x12_;
    x_MULSS(&x1_, x4_);
    x0_ = x11_;
    STS64((R(4)+0xf8ull), R(6));
    x_MULSS(&x0_, x3_);
    x2_ = x12_;
    R(6) = LD64((R(14)));
    x_MULSS(&x2_, x3_);
    R(1) = R(6);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0xf0ull), x1_, 4);
    x1_ = x10_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0xf4ull), x2_, 4);
    x2_ = x13_;
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x128fc01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128cce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    ST32((R(7)), (uint64_t)(uint32_t)R(3));
    R(7) = LD64((R(14)+0x8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x128fc17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128cce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(6)+0x10ull));
    x0_ = x11_;
    R(6) = LDS64((R(4)+0xf8ull));
    x5_ = x12_;
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(1)+R(3)*8), 4);
    x2_ = XLD((R(1)+R(3)*8+0x4ull), 4);
    x_MULSS(&x5_, x1_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_MULSS(&x11_, x1_);
    x1_ = x13_;
    R(0) = LD64((R(7)+0x10ull));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x1_, XLD((R(0)+R(1)*8), 4));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x13_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x0_ = x10_;
    x_MULSS(&x10_, XLD((R(0)+R(1)*8), 4));
    x_ADDSS(&x11_, x12_);
    x_MULSS(&x0_, XLD((R(0)+R(1)*8+0x4ull), 4));
    x_ADDSS(&x5_, x14_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x11_, x15_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x10_, x6_);
    x_ADDSS(&x1_, x9_);
    x_SUBSS(&x10_, x11_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x10_, XLD((R(14)+0x68ull), 4));
    x_MULSS(&x1_, XLD((R(14)+0x64ull), 4));
    x_ADDSS(&x10_, x1_);
    x0_ = x10_;
    goto L_128fcb6;
L_128fcb6:
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_128fd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_128fd00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x3_;
    x7_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x6_, XLD((R(1)+0x2cull), 4));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x3_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_SUBSS(&x7_, x8_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x3_;
    x_MULSS(&x12_, XLD((R(1)+0x20ull), 4));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x40ull), x13_, 16);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    x13_ = x3_;
    x_MULSS(&x13_, XLD((R(1)+0x24ull), 4));
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x13_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x128fdaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x128fdb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x10ull), 4);
    x10_ = x0_;
    x4_ = XLD((R(3)+0x14ull), 4);
    x3_ = x2_;
    x1_ = x4_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x1_, x9_);
    x14_ = x8_;
    x_MULSS(&x14_, XLD((R(3)+0x44ull), 4));
    x15_ = x8_;
    x_MULSS(&x8_, XLD((R(3)+0x50ull), 4));
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x15_, XLD((R(3)+0x48ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x3cull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x40ull), 4));
    x_SUBSS(&x12_, x3_);
    x_MULSS(&x7_, XLD((R(3)+0x4cull), 4));
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x4_, x2_);
    x0_ = x8_;
    x_SUBSS(&x13_, x4_);
    R(4) -= 8; STS64(R(4), 0x128fe37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x128fe44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x34ull), 4);
    x8_ = x0_;
    x4_ = XLD((R(3)+0x38ull), 4);
    x3_ = x2_;
    R(1) = (uint32_t)(LD32((R(3)+0x58ull)));
    x1_ = x4_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x3_, x1_);
    x_ADDSS(&x4_, x2_);
    x_SUBSS(&x14_, x3_);
    x_SUBSS(&x15_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1290018; }
    goto L_128fe89;
L_128fe89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_128ff5b; }
    goto L_128fe92;
L_128fe92:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_128fe9f; }
    goto L_128fe97;
L_128fe97:
    x_XORPS(&x0_, x0_);
    goto L_12900ae;
L_128fe9f:
    x1_ = XLD((R(3)+0x64ull), 4);
    x6_ = XLD((R(3)+0x68ull), 4);
    x7_ = x1_;
    x5_ = XLD((R(3)+0x60ull), 4);
    x0_ = x6_;
    R(0) = LD64((R(3)));
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x11_);
    R(1) = LD64((R(0)+0x10ull));
    x_MULSS(&x6_, x8_);
    x_MULSS(&x7_, x8_);
    x3_ = XLD((R(1)+R(6)*8+0x4ull), 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(3)+0x5cull), 4);
    x_SUBSS(&x7_, x0_);
    x4_ = x1_;
    x0_ = x5_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(1)+R(6)*8), 4);
    x2_ = x1_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x2_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, x15_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x4_, x14_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x2_, x12_);
    x_SUBSS(&x3_, x5_);
    x_SUBSS(&x2_, x4_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x3_, x2_);
    x0_ = x3_;
    goto L_12900ae;
L_128ff5b:
    x1_ = XLD((R(3)+0x64ull), 4);
    x6_ = XLD((R(3)+0x68ull), 4);
    x7_ = x1_;
    x5_ = XLD((R(3)+0x60ull), 4);
    x0_ = x6_;
    R(0) = LD64((R(3)+0x8ull));
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x9_);
    R(1) = LD64((R(0)+0x10ull));
    x_MULSS(&x6_, x10_);
    x_MULSS(&x7_, x10_);
    x3_ = XLD((R(1)+R(7)*8), 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(3)+0x5cull), 4);
    x2_ = x3_;
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x5_;
    x_MULSS(&x2_, x8_);
    x4_ = x1_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(1)+R(7)*8+0x4ull), 4);
    x_SUBSS(&x4_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x5_, x13_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x4_, x12_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x3_, x15_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x3_, x5_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x3_, x2_);
    x0_ = x3_;
    goto L_12900ae;
L_1290018:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(3)+0x8ull));
    x1_ = XLD((R(1)+R(6)*8+0x4ull), 4);
    x4_ = XLD((R(1)+R(6)*8), 4);
    x0_ = x1_;
    R(1) = LD64((R(0)+0x10ull));
    x3_ = x4_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x9_);
    x5_ = XLD((R(1)+R(7)*8), 4);
    x2_ = XLD((R(1)+R(7)*8+0x4ull), 4);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x4_, x9_);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, x8_);
    x1_ = x5_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x12_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x13_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x15_);
    x_ADDSS(&x1_, x14_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x5_, XLD((R(3)+0x68ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x64ull), 4));
    x_ADDSS(&x5_, x1_);
    x0_ = x5_;
    goto L_12900ae;
L_12900ae:
    x14_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xc0ull);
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
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
