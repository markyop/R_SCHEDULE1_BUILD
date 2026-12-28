#define LIFTED 1
#include "rt.h"
void F_1488250(CPU* __restrict);
void F_1488300(CPU* __restrict);
void F_14883b0(CPU* __restrict);
void F_1488460(CPU* __restrict);
void F_1488510(CPU* __restrict);
void F_14885c0(CPU* __restrict);
void F_1488b60(CPU* __restrict);
void F_1488c10(CPU* __restrict);
void F_1488cc0(CPU* __restrict);
void F_1489440(CPU* __restrict);
void F_14894f0(CPU* __restrict);
void F_14895a0(CPU* __restrict);
void F_1489650(CPU* __restrict);
void F_1489700(CPU* __restrict);
void F_14897b0(CPU* __restrict);
void F_1489860(CPU* __restrict);
void F_1489910(CPU* __restrict);
void F_14899c0(CPU* __restrict);
void F_1489a70(CPU* __restrict);
void F_1489b20(CPU* __restrict);
void F_1489bd0(CPU* __restrict);
void F_1489c80(CPU* __restrict);
void F_1489d30(CPU* __restrict);
void F_1489de0(CPU* __restrict);
void F_1489e90(CPU* __restrict);
void F_1489f40(CPU* __restrict);
void F_1489ff0(CPU* __restrict);
void F_148a0a0(CPU* __restrict);
void F_148a150(CPU* __restrict);
void F_148a200(CPU* __restrict);
void F_148a2b0(CPU* __restrict);
void F_148a360(CPU* __restrict);
void F_148a410(CPU* __restrict);
void F_148ad00(CPU* __restrict);
void F_148adb0(CPU* __restrict);
void F_148ae60(CPU* __restrict);
void F_148af10(CPU* __restrict);
void F_148afc0(CPU* __restrict);
void F_148b070(CPU* __restrict);
void F_148b120(CPU* __restrict);
void F_148b1d0(CPU* __restrict);
void F_148b280(CPU* __restrict);
void F_148b330(CPU* __restrict);
void F_148b3e0(CPU* __restrict);
void F_148b490(CPU* __restrict);
void F_148b540(CPU* __restrict);
void F_148b5f0(CPU* __restrict);
void F_148b6a0(CPU* __restrict);
void F_148b750(CPU* __restrict);
void F_148b800(CPU* __restrict);
void F_148b8b0(CPU* __restrict);
void F_148b960(CPU* __restrict);
void F_148ba10(CPU* __restrict);
void F_148bac0(CPU* __restrict);
void F_148bb70(CPU* __restrict);
void F_148bc20(CPU* __restrict);
void F_148bcd0(CPU* __restrict);
void F_148bd90(CPU* __restrict);
void F_148be20(CPU* __restrict);
void F_148be90(CPU* __restrict);
void F_148c0f0(CPU* __restrict);
void F_148c2c0(CPU* __restrict);
void F_148c310(CPU* __restrict);
void F_148c3a0(CPU* __restrict);
void F_148c4d0(CPU* __restrict);
void F_148c5c0(CPU* __restrict);
void F_148c660(CPU* __restrict);
void F_148c6e0(CPU* __restrict);
void F_148c770(CPU* __restrict);
void F_148c850(CPU* __restrict);
void F_148c900(CPU* __restrict);
void F_148c9d0(CPU* __restrict);
void F_148cb30(CPU* __restrict);
void F_148ce40(CPU* __restrict);
void F_148d310(CPU* __restrict);
void F_1495a30(CPU* __restrict);
void F_1495b70(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cc63e0(CPU* __restrict);
void F_1cc63f0(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_8236b0(CPU* __restrict);

void F_1488250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1488250:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488280;
L_1488280:
    R(6) = LD64((R(14)+R(12)+0x191e200ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x191d140ull));
    if (CC_BE(&F)) { goto L_14882c2; }
    goto L_148829b;
L_148829b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14882a0;
L_14882a0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x14882b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14882c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14882a0; }
    goto L_14882c2;
L_14882c2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x14882ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x217ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14882dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488280; }
    goto L_14882de;
L_14882de:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1488300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1488300:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488330;
L_1488330:
    R(6) = LD64((R(14)+R(12)+0x191f2c8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x191f2b8ull));
    if (CC_BE(&F)) { goto L_1488372; }
    goto L_148834b;
L_148834b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488350;
L_1488350:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1488360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488370ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488350; }
    goto L_1488372;
L_1488372:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148837eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488389ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488330; }
    goto L_148838b;
L_148838b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14883b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_14883b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14883e0;
L_14883e0:
    R(6) = LD64((R(14)+R(12)+0x191f680ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x191f6e0ull));
    if (CC_BE(&F)) { goto L_1488422; }
    goto L_14883fb;
L_14883fb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488400;
L_1488400:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1488410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488420ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488400; }
    goto L_1488422;
L_1488422:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148842eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488439ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14883e0; }
    goto L_148843b;
L_148843b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1488460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1488460:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488490;
L_1488490:
    R(6) = LD64((R(14)+R(12)+0x191f790ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x191f788ull));
    if (CC_BE(&F)) { goto L_14884d2; }
    goto L_14884ab;
L_14884ab:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14884b0;
L_14884b0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x14884c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14884d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14884b0; }
    goto L_14884d2;
L_14884d2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x14884deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14884e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488490; }
    goto L_14884eb;
L_14884eb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1488510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1488510:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488540;
L_1488540:
    R(6) = LD64((R(14)+R(12)+0x1921480ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x19219a0ull));
    if (CC_BE(&F)) { goto L_1488582; }
    goto L_148855b;
L_148855b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488560;
L_1488560:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1488570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488580ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488560; }
    goto L_1488582;
L_1488582:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148858eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xa4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148859cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488540; }
    goto L_148859e;
L_148859e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14885c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_14885c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xf968d0ull;
    ST64(0x20cc578ull, R(0));
    R(7) = 0x1e4c170ull;
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64(0x20cc590ull, R(7));
    R(0) = 0xf90830ull;
    ST64(0x20cc5d0ull, R(3));
    ST64(0x20cc5c8ull, R(0));
    R(2) = 0x20cc570ull;
    R(0) = 0xf90ab0ull;
    ST64(0x20cc5b8ull, R(3));
    ST64(0x20cc5d8ull, R(0));
    ST64(0x20cc5b0ull, R(3));
    R(4) -= 8; STS64(R(4), 0x148862cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1585fd0ull;
    ST64(0x20d0e98ull, R(0));
    R(2) = 0x20d0e90ull;
    R(0) = 0x1584a50ull;
    ST64(0x20d0eb0ull, R(7));
    ST64(0x20d0ee8ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20d0ef8ull, R(0));
    ST64(0x20d0ef0ull, R(3));
    ST64(0x20d0ed8ull, R(3));
    ST64(0x20d0ed0ull, R(3));
    R(4) -= 8; STS64(R(4), 0x1488685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfc49f0ull;
    ST64(0x20cc828ull, R(0));
    R(2) = 0x20cc820ull;
    R(0) = 0xfb4df0ull;
    ST64(0x20cc840ull, R(7));
    ST64(0x20cc878ull, R(0));
    R(0) = 0xfb5870ull;
    ST64(0x20cc888ull, R(0));
    ST64(0x20cc880ull, R(3));
    ST64(0x20cc868ull, R(3));
    ST64(0x20cc860ull, R(3));
    R(4) -= 8; STS64(R(4), 0x14886deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfc4800ull;
    ST64(0x20cc768ull, R(0));
    R(2) = 0x20cc760ull;
    R(0) = 0xfc1a70ull;
    ST64(0x20cc780ull, R(7));
    ST64(0x20cc7b8ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20cc7c8ull, R(0));
    ST64(0x20cc7c0ull, R(3));
    ST64(0x20cc7a8ull, R(3));
    ST64(0x20cc7a0ull, R(3));
    R(4) -= 8; STS64(R(4), 0x1488737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfd6b70ull;
    ST64(0x20cc908ull, R(0));
    R(2) = 0x20cc900ull;
    R(0) = 0x501e90ull;
    ST64(0x20cc920ull, R(7));
    ST64(0x20cc958ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20cc968ull, R(0));
    ST64(0x20cc960ull, R(3));
    ST64(0x20cc948ull, R(3));
    ST64(0x20cc940ull, R(3));
    R(4) -= 8; STS64(R(4), 0x1488790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(0) = 0xface80ull;
    ST64(0x20cc5e8ull, R(0));
    R(0) = 0xfabc20ull;
    ST64(0x20cc638ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20cc648ull, R(0));
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = (uint32_t)(0x10ull);
    ST64(0x20cc600ull, R(7));
    ST64(0x20cc640ull, R(3));
    R(1) = LD64((R(0)+R(1)*8));
    ST64(0x20cc628ull, 0x1ull);
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21cf824ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1488b21; }
    goto L_14887fa;
L_14887fa:
    x0_ = XLDS(0x1f704c0ull, 16);
    R(0) = 0x20ca800ull;
    R(1) = LD64(0x21cbbe0ull);
    R(2) = 0x20cc5e0ull;
    STS64((R(4)+0x20ull), R(0));
    R(0) = 0x21cf838ull;
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x21cf828ull;
    XST(0x21cf838ull, x0_, 16);
    ST64(0x21cf848ull, 0xffffffffffffffffull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST32(0x21cf850ull, 0xffffffffull);
    ST64(0x20cc620ull, R(0));
    XST(0x21cf828ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1488864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    R(2) = 0x20cc6f0ull;
    ST64(0x20cc6f8ull, R(0));
    ST64(0x20cc710ull, R(7));
    ST64(0x20cc748ull, R(3));
    ST64(0x20cc750ull, R(3));
    ST64(0x20cc758ull, R(3));
    ST64(0x20cc738ull, R(3));
    ST64(0x20cc730ull, R(3));
    R(4) -= 8; STS64(R(4), 0x14888afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    ST64(0x20cc898ull, R(0));
    R(2) = 0x20cc890ull;
    R(0) = 0x501e90ull;
    ST64(0x20cc8b0ull, R(7));
    ST64(0x20cc8f8ull, R(0));
    ST64(0x20cc8e8ull, R(3));
    ST64(0x20cc8f0ull, R(3));
    ST64(0x20cc8d8ull, R(3));
    ST64(0x20cc8d0ull, R(3));
    R(4) -= 8; STS64(R(4), 0x1488901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfdfba0ull;
    ST64(0x20ccc38ull, R(0));
    R(2) = 0x20ccc30ull;
    R(0) = 0xfdb400ull;
    ST64(0x20ccc50ull, R(7));
    ST64(0x20ccc88ull, R(0));
    R(0) = 0xfdb490ull;
    ST64(0x20ccc98ull, R(0));
    ST64(0x20ccc90ull, R(3));
    ST64(0x20ccc78ull, R(3));
    ST64(0x20ccc70ull, R(3));
    R(4) -= 8; STS64(R(4), 0x148895aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfdf870ull;
    ST64(0x20ccb78ull, R(0));
    R(2) = 0x20ccb70ull;
    R(0) = 0xfdf630ull;
    ST64(0x20ccb90ull, R(7));
    ST64(0x20ccbc8ull, R(0));
    R(0) = 0xfdf6c0ull;
    ST64(0x20ccbd8ull, R(0));
    ST64(0x20ccbd0ull, R(3));
    ST64(0x20ccbb8ull, R(3));
    ST64(0x20ccbb0ull, R(3));
    R(4) -= 8; STS64(R(4), 0x14889b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfe50b0ull;
    ST64(0x20ccdb8ull, R(0));
    R(2) = 0x20ccdb0ull;
    R(0) = 0xfe4c40ull;
    ST64(0x20ccdd0ull, R(7));
    ST64(0x20cce08ull, R(0));
    R(0) = 0xfe4cd0ull;
    ST64(0x20cce18ull, R(0));
    ST64(0x20cce10ull, R(3));
    ST64(0x20ccdf8ull, R(3));
    ST64(0x20ccdf0ull, R(3));
    R(4) -= 8; STS64(R(4), 0x1488a0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = 0xfe5060ull;
    ST64(0x20cce40ull, R(7));
    ST64(0x20cce28ull, R(0));
    R(0) = 0xfe4eb0ull;
    R(1) = LD64(0x21cbbe0ull);
    R(2) = 0x20cce20ull;
    ST64(0x20cce78ull, R(0));
    R(0) = 0xfe4f40ull;
    ST64(0x20cce88ull, R(0));
    ST64(0x20cce80ull, R(3));
    ST64(0x20cce68ull, R(3));
    ST64(0x20cce60ull, R(3));
    R(4) -= 8; STS64(R(4), 0x1488a65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfe5150ull;
    ST64(0x20cce98ull, R(0));
    R(2) = 0x20cce90ull;
    R(0) = 0xfe3b70ull;
    ST64(0x20cceb0ull, R(7));
    ST64(0x20ccee8ull, R(0));
    R(0) = 0xfe3c00ull;
    ST64(0x20ccef8ull, R(0));
    ST64(0x20ccef0ull, R(3));
    ST64(0x20cced8ull, R(3));
    ST64(0x20cced0ull, R(3));
    R(4) -= 8; STS64(R(4), 0x1488abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0xfe5100ull;
    ST64(0x20ccd48ull, R(0));
    R(2) = 0x20ccd40ull;
    R(0) = 0xfe42b0ull;
    ST64(0x20ccd60ull, R(7));
    ST64(0x20ccd98ull, R(0));
    R(0) = 0xfe4340ull;
    ST64(0x20ccda8ull, R(0));
    ST64(0x20ccda0ull, R(3));
    ST64(0x20ccd88ull, R(3));
    ST64(0x20ccd80ull, R(3));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; TAIL F_8236b0(c); return;
L_1488b21:
    R(1) = 0x21cf824ull;
    R(4) -= 8; STS64(R(4), 0x1488b2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32(0x21cf824ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x1488b34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_14887fa; }
    goto L_1488b3a;
L_1488b3a:
    x_XORPS(&x0_, x0_);
    R(1) = 0x21cf824ull;
    XST(0x21cf828ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1488b51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x1488b51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_14887fa;
}

void F_1488b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1488b60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488b90;
L_1488b90:
    R(6) = LD64((R(14)+R(12)+0x192d5d0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x192c130ull));
    if (CC_BE(&F)) { goto L_1488bd2; }
    goto L_1488bab;
L_1488bab:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488bb0;
L_1488bb0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1488bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488bd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488bb0; }
    goto L_1488bd2;
L_1488bd2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1488bdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x293ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488becull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488b90; }
    goto L_1488bee;
L_1488bee:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1488c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1488c10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488c40;
L_1488c40:
    R(6) = LD64((R(14)+R(12)+0x192f400ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x192f550ull));
    if (CC_BE(&F)) { goto L_1488c82; }
    goto L_1488c5b;
L_1488c5b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1488c60;
L_1488c60:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1488c70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488c80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488c60; }
    goto L_1488c82;
L_1488c82:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1488c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x29ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1488c99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1488c40; }
    goto L_1488c9b;
L_1488c9b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1488cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_1488cc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(0) = 0x1078990ull;
    ST64(0x20cda98ull, R(0));
    R(6) = 0x1e4c19cull;
    R(0) = 0x501e90ull;
    R(2) = (uint32_t)(0x10ull);
    ST64(0x20cdae8ull, R(0));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0x501e90ull;
    ST64(0x20cdab0ull, R(6));
    ST64(0x20cdaf8ull, R(0));
    R(0) = LD64((c->gsbase+(0x58ull)));
    ST64(0x20cdaf0ull, R(7));
    ST64(0x20cdad8ull, 0x1ull);
    R(3) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21cf8bcull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1489335; }
    goto L_1488d49;
L_1488d49:
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x20c5af0ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = 0x20cda90ull;
    R(0) = 0x21cf8d0ull;
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x21cf8c0ull;
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST64(0x20cdad0ull, R(0));
    XST(0x21cf8c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1488d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    R(2) = 0x20cd8f0ull;
    ST64(0x20cd8f8ull, R(0));
    ST64(0x20cd910ull, R(6));
    ST64(0x20cd948ull, R(7));
    ST64(0x20cd950ull, R(7));
    ST64(0x20cd958ull, R(7));
    ST64(0x20cd938ull, R(7));
    ST64(0x20cd930ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1488dd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x10788a0ull;
    ST64(0x20cd968ull, R(0));
    R(2) = 0x20cd960ull;
    R(0) = 0x1077e90ull;
    ST64(0x20cd980ull, R(6));
    ST64(0x20cd9b8ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20cd9c8ull, R(0));
    ST64(0x20cd9c0ull, R(7));
    ST64(0x20cd9a8ull, R(7));
    ST64(0x20cd9a0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1488e32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x106d600ull;
    ST64(0x20cd3a8ull, R(0));
    R(2) = 0x20cd3a0ull;
    R(0) = 0x106ce40ull;
    ST64(0x20cd3c0ull, R(6));
    ST64(0x20cd3f8ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20cd408ull, R(0));
    ST64(0x20cd400ull, R(7));
    ST64(0x20cd3e8ull, R(7));
    ST64(0x20cd3e0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1488e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1056b10ull;
    R(2) = 0x20cd050ull;
    ST64(0x20cd058ull, R(0));
    ST64(0x20cd070ull, R(6));
    ST64(0x20cd0a8ull, R(7));
    ST64(0x20cd0b0ull, R(7));
    ST64(0x20cd0b8ull, R(7));
    ST64(0x20cd098ull, R(7));
    ST64(0x20cd090ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1488ed6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x106d840ull;
    R(2) = 0x20cd830ull;
    ST64(0x20cd838ull, R(0));
    ST64(0x20cd850ull, R(6));
    ST64(0x20cd888ull, R(7));
    ST64(0x20cd890ull, R(7));
    ST64(0x20cd898ull, R(7));
    ST64(0x20cd878ull, R(7));
    ST64(0x20cd870ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1488f21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x106d960ull;
    R(2) = 0x20cd720ull;
    ST64(0x20cd728ull, R(0));
    ST64(0x20cd740ull, R(6));
    ST64(0x20cd778ull, R(7));
    ST64(0x20cd780ull, R(7));
    ST64(0x20cd788ull, R(7));
    ST64(0x20cd768ull, R(7));
    ST64(0x20cd760ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1488f6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x107b190ull;
    R(2) = 0x20cdb00ull;
    ST64(0x20cdb08ull, R(0));
    ST64(0x20cdb20ull, R(6));
    ST64(0x20cdb58ull, R(7));
    ST64(0x20cdb60ull, R(7));
    ST64(0x20cdb68ull, R(7));
    ST64(0x20cdb48ull, R(7));
    ST64(0x20cdb40ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1488fb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x107b0d0ull;
    R(2) = 0x20cdbc0ull;
    ST64(0x20cdbc8ull, R(0));
    ST64(0x20cdbe0ull, R(6));
    ST64(0x20cdc18ull, R(7));
    ST64(0x20cdc20ull, R(7));
    ST64(0x20cdc28ull, R(7));
    ST64(0x20cdc08ull, R(7));
    ST64(0x20cdc00ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1489002ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1056c50ull;
    R(2) = 0x20cd2e0ull;
    ST64(0x20cd2e8ull, R(0));
    ST64(0x20cd300ull, R(6));
    ST64(0x20cd338ull, R(7));
    ST64(0x20cd340ull, R(7));
    ST64(0x20cd348ull, R(7));
    ST64(0x20cd328ull, R(7));
    ST64(0x20cd320ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148904dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1056b60ull;
    R(2) = 0x20cd1d0ull;
    ST64(0x20cd1d8ull, R(0));
    ST64(0x20cd1f0ull, R(6));
    ST64(0x20cd228ull, R(7));
    ST64(0x20cd230ull, R(7));
    ST64(0x20cd238ull, R(7));
    ST64(0x20cd218ull, R(7));
    ST64(0x20cd210ull, R(7));
    R(4) -= 8; STS64(R(4), 0x1489098ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x10904e0ull;
    R(2) = 0x20cde40ull;
    ST64(0x20cde48ull, R(0));
    ST64(0x20cde60ull, R(6));
    ST64(0x20cde98ull, R(7));
    ST64(0x20cdea0ull, R(7));
    ST64(0x20cdea8ull, R(7));
    ST64(0x20cde88ull, R(7));
    ST64(0x20cde80ull, R(7));
    R(4) -= 8; STS64(R(4), 0x14890e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = 0xea9af0ull;
    ST64(0x20cbff0ull, R(6));
    ST64(0x20cbfd8ull, R(0));
    R(0) = 0xea7e00ull;
    ST64(0x20cc028ull, R(0));
    R(0) = 0xea8130ull;
    ST64(0x20cc038ull, R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21cf754ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64(0x20cc030ull, R(7));
    ST64(0x20cc018ull, 0x1ull);
    if (CC_G(&F)) { goto L_148936a; }
    goto L_1489134;
L_1489134:
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x20c3cb0ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = 0x20cbfd0ull;
    R(0) = 0x21cf768ull;
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x21cf758ull;
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST64(0x20cc010ull, R(0));
    XST(0x21cf758ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1489179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = 0x106d6e0ull;
    ST64(0x20cd4a0ull, R(6));
    ST64(0x20cd488ull, R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21cf88cull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64(0x20cd4d8ull, R(7));
    ST64(0x20cd4e0ull, R(7));
    ST64(0x20cd4e8ull, R(7));
    ST64(0x20cd4c8ull, 0x1ull);
    if (CC_G(&F)) { goto L_148939f; }
    goto L_14891bc;
L_14891bc:
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x21cf8a0ull;
    STS64((R(4)+0x28ull), R(0));
    R(5) = 0x20ca7b0ull;
    R(0) = 0x21cf890ull;
    STS64((R(4)+0x20ull), R(5));
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(2) = 0x20cd480ull;
    ST32(0x21cf8a0ull, 0xf1ull);
    ST64(0x20cd4c0ull, R(0));
    XST(0x21cf890ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x148920bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = 0x1056bb0ull;
    ST64(0x20cd180ull, R(6));
    ST64(0x20cd168ull, R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21cf874ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64(0x20cd1b8ull, R(7));
    ST64(0x20cd1c0ull, R(7));
    ST64(0x20cd1c8ull, R(7));
    ST64(0x20cd1a8ull, 0x1ull);
    if (CC_G(&F)) { goto L_14893d4; }
    goto L_148924e;
L_148924e:
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x21cf888ull;
    STS64((R(4)+0x28ull), R(0));
    R(2) = 0x20cd160ull;
    R(0) = 0x21cf878ull;
    STS64((R(4)+0x20ull), R(5));
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST32(0x21cf888ull, 0xf3ull);
    ST64(0x20cd1a0ull, R(0));
    XST(0x21cf878ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1489296ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = 0x106d650ull;
    ST64(0x20cd560ull, R(6));
    ST64(0x20cd548ull, R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21cf8a4ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64(0x20cd598ull, R(7));
    ST64(0x20cd5a0ull, R(7));
    ST64(0x20cd5a8ull, R(7));
    ST64(0x20cd588ull, 0x1ull);
    if (CC_G(&F)) { goto L_1489409; }
    goto L_14892d9;
L_14892d9:
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x21cf8b8ull;
    STS64((R(4)+0x28ull), R(0));
    R(2) = 0x20cd540ull;
    R(0) = 0x21cf8a8ull;
    STS64((R(4)+0x20ull), R(5));
    x0_ = XLDS((R(4)+0x20ull), 16);
    ST32(0x21cf8b8ull, 0xf5ull);
    ST64(0x20cd580ull, R(0));
    XST(0x21cf8a8ull, x0_, 16);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; TAIL F_8236b0(c); return;
L_1489335:
    R(1) = 0x21cf8bcull;
    R(4) -= 8; STS64(R(4), 0x1489341ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32(0x21cf8bcull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x1489348ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_1488d49; }
    goto L_148934e;
L_148934e:
    x_XORPS(&x0_, x0_);
    R(1) = 0x21cf8bcull;
    XST(0x21cf8c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1489365ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x1489365ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_1488d49;
L_148936a:
    R(1) = 0x21cf754ull;
    R(4) -= 8; STS64(R(4), 0x1489376ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32(0x21cf754ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x148937dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_1489134; }
    goto L_1489383;
L_1489383:
    x_XORPS(&x0_, x0_);
    R(1) = 0x21cf754ull;
    XST(0x21cf758ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x148939aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x148939aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_1489134;
L_148939f:
    R(1) = 0x21cf88cull;
    R(4) -= 8; STS64(R(4), 0x14893abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32(0x21cf88cull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x14893b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_14891bc; }
    goto L_14893b8;
L_14893b8:
    x_XORPS(&x0_, x0_);
    R(1) = 0x21cf88cull;
    XST(0x21cf890ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x14893cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x14893cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_14891bc;
L_14893d4:
    R(1) = 0x21cf874ull;
    R(4) -= 8; STS64(R(4), 0x14893e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32(0x21cf874ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x14893e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_148924e; }
    goto L_14893ed;
L_14893ed:
    x_XORPS(&x0_, x0_);
    R(1) = 0x21cf874ull;
    XST(0x21cf878ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1489404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x1489404ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_148924e;
L_1489409:
    R(1) = 0x21cf8a4ull;
    R(4) -= 8; STS64(R(4), 0x1489415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32(0x21cf8a4ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x148941cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_14892d9; }
    goto L_1489422;
L_1489422:
    x_XORPS(&x0_, x0_);
    R(1) = 0x21cf8a4ull;
    XST(0x21cf8a8ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1489439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; rt_loop_tick(c, 0x1489439ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0];  } goto L_14892d9;
}

void F_1489440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489440:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489470;
L_1489470:
    R(6) = LD64((R(14)+R(12)+0x1935d10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1936680ull));
    if (CC_BE(&F)) { goto L_14894b2; }
    goto L_148948b;
L_148948b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489490;
L_1489490:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x14894a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14894b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489490; }
    goto L_14894b2;
L_14894b2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x14894beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x12eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14894ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489470; }
    goto L_14894ce;
L_14894ce:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14894f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_14894f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489520;
L_1489520:
    R(6) = LD64((R(14)+R(12)+0x1937a10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1937bd0ull));
    if (CC_BE(&F)) { goto L_1489562; }
    goto L_148953b;
L_148953b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489540;
L_1489540:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489550ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489560ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489540; }
    goto L_1489562;
L_1489562:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148956eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x37ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489579ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489520; }
    goto L_148957b;
L_148957b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14895a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_14895a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14895d0;
L_14895d0:
    R(6) = LD64((R(14)+R(12)+0x1937f90ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1937ff0ull));
    if (CC_BE(&F)) { goto L_1489612; }
    goto L_14895eb;
L_14895eb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14895f0;
L_14895f0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489610ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14895f0; }
    goto L_1489612;
L_1489612:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148961eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489629ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14895d0; }
    goto L_148962b;
L_148962b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489650:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489680;
L_1489680:
    R(6) = LD64((R(14)+R(12)+0x1938310ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x19382c0ull));
    if (CC_BE(&F)) { goto L_14896c2; }
    goto L_148969b;
L_148969b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14896a0;
L_14896a0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x14896b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14896c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14896a0; }
    goto L_14896c2;
L_14896c2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x14896ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14896d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489680; }
    goto L_14896db;
L_14896db:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489700:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489730;
L_1489730:
    R(6) = LD64((R(14)+R(12)+0x1938360ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1938400ull));
    if (CC_BE(&F)) { goto L_1489772; }
    goto L_148974b;
L_148974b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489750;
L_1489750:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489770ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489750; }
    goto L_1489772;
L_1489772:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148977eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489789ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489730; }
    goto L_148978b;
L_148978b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14897b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_14897b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14897e0;
L_14897e0:
    R(6) = LD64((R(14)+R(12)+0x1938f10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1938e90ull));
    if (CC_BE(&F)) { goto L_1489822; }
    goto L_14897fb;
L_14897fb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489800;
L_1489800:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489810ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489820ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489800; }
    goto L_1489822;
L_1489822:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148982eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489839ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14897e0; }
    goto L_148983b;
L_148983b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489860:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489890;
L_1489890:
    R(6) = LD64((R(14)+R(12)+0x1939450ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x19394f0ull));
    if (CC_BE(&F)) { goto L_14898d2; }
    goto L_14898ab;
L_14898ab:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14898b0;
L_14898b0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x14898c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14898d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14898b0; }
    goto L_14898d2;
L_14898d2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x14898deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14898e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489890; }
    goto L_14898eb;
L_14898eb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489910:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489940;
L_1489940:
    R(6) = LD64((R(14)+R(12)+0x1939638ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1939628ull));
    if (CC_BE(&F)) { goto L_1489982; }
    goto L_148995b;
L_148995b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489960;
L_1489960:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489970ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489980ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489960; }
    goto L_1489982;
L_1489982:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148998eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489999ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489940; }
    goto L_148999b;
L_148999b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14899c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_14899c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14899f0;
L_14899f0:
    R(6) = LD64((R(14)+R(12)+0x193a3e0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193a5b0ull));
    if (CC_BE(&F)) { goto L_1489a32; }
    goto L_1489a0b;
L_1489a0b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489a10;
L_1489a10:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489a20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489a30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489a10; }
    goto L_1489a32;
L_1489a32:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489a3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489a49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14899f0; }
    goto L_1489a4b;
L_1489a4b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489a70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489aa0;
L_1489aa0:
    R(6) = LD64((R(14)+R(12)+0x193bee0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193c210ull));
    if (CC_BE(&F)) { goto L_1489ae2; }
    goto L_1489abb;
L_1489abb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489ac0;
L_1489ac0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489ad0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489ae0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489ac0; }
    goto L_1489ae2;
L_1489ae2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489aeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x66ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489af9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489aa0; }
    goto L_1489afb;
L_1489afb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489b20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489b50;
L_1489b50:
    R(6) = LD64((R(14)+R(12)+0x193c7c0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193c800ull));
    if (CC_BE(&F)) { goto L_1489b92; }
    goto L_1489b6b;
L_1489b6b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489b70;
L_1489b70:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489b80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489b90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489b70; }
    goto L_1489b92;
L_1489b92:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489b9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489ba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489b50; }
    goto L_1489bab;
L_1489bab:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489bd0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489c00;
L_1489c00:
    R(6) = LD64((R(14)+R(12)+0x193d9b0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193d7d0ull));
    if (CC_BE(&F)) { goto L_1489c42; }
    goto L_1489c1b;
L_1489c1b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489c20;
L_1489c20:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489c30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489c40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489c20; }
    goto L_1489c42;
L_1489c42:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489c4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489c59ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489c00; }
    goto L_1489c5b;
L_1489c5b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489c80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489cb0;
L_1489cb0:
    R(6) = LD64((R(14)+R(12)+0x193e4a0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193e390ull));
    if (CC_BE(&F)) { goto L_1489cf2; }
    goto L_1489ccb;
L_1489ccb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489cd0;
L_1489cd0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489ce0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489cf0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489cd0; }
    goto L_1489cf2;
L_1489cf2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489cfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x21ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489d09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489cb0; }
    goto L_1489d0b;
L_1489d0b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489d30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489d60;
L_1489d60:
    R(6) = LD64((R(14)+R(12)+0x193e970ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193e8f0ull));
    if (CC_BE(&F)) { goto L_1489da2; }
    goto L_1489d7b;
L_1489d7b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489d80;
L_1489d80:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489d90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489da0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489d80; }
    goto L_1489da2;
L_1489da2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489db9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489d60; }
    goto L_1489dbb;
L_1489dbb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489de0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489e10;
L_1489e10:
    R(6) = LD64((R(14)+R(12)+0x193ef50ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193ee80ull));
    if (CC_BE(&F)) { goto L_1489e52; }
    goto L_1489e2b;
L_1489e2b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489e30;
L_1489e30:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489e40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489e50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489e30; }
    goto L_1489e52;
L_1489e52:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x19ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489e69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489e10; }
    goto L_1489e6b;
L_1489e6b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489e90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489ec0;
L_1489ec0:
    R(6) = LD64((R(14)+R(12)+0x193f1f0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x193f020ull));
    if (CC_BE(&F)) { goto L_1489f02; }
    goto L_1489edb;
L_1489edb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489ee0;
L_1489ee0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489ef0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489f00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489ee0; }
    goto L_1489f02;
L_1489f02:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489f0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489f19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489ec0; }
    goto L_1489f1b;
L_1489f1b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489f40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489f70;
L_1489f70:
    R(6) = LD64((R(14)+R(12)+0x1941290ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1940fe0ull));
    if (CC_BE(&F)) { goto L_1489fb2; }
    goto L_1489f8b;
L_1489f8b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1489f90;
L_1489f90:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x1489fa0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489fb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489f90; }
    goto L_1489fb2;
L_1489fb2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x1489fbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x55ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1489fc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1489f70; }
    goto L_1489fcb;
L_1489fcb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1489ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1489ff0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a020;
L_148a020:
    R(6) = LD64((R(14)+R(12)+0x19439e0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1943700ull));
    if (CC_BE(&F)) { goto L_148a062; }
    goto L_148a03b;
L_148a03b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a040;
L_148a040:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148a050ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a060ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a040; }
    goto L_148a062;
L_148a062:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148a06eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x5cull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a079ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a020; }
    goto L_148a07b;
L_148a07b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148a0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148a0a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a0d0;
L_148a0d0:
    R(6) = LD64((R(14)+R(12)+0x19463c0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1946ab0ull));
    if (CC_BE(&F)) { goto L_148a112; }
    goto L_148a0eb;
L_148a0eb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a0f0;
L_148a0f0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148a100ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a110ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a0f0; }
    goto L_148a112;
L_148a112:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148a11eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xddull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a12cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a0d0; }
    goto L_148a12e;
L_148a12e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148a150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148a150:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a180;
L_148a180:
    R(6) = LD64((R(14)+R(12)+0x1947358ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1947320ull));
    if (CC_BE(&F)) { goto L_148a1c2; }
    goto L_148a19b;
L_148a19b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a1a0;
L_148a1a0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148a1b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a1c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a1a0; }
    goto L_148a1c2;
L_148a1c2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148a1ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a1d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a180; }
    goto L_148a1db;
L_148a1db:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148a200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148a200:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a230;
L_148a230:
    R(6) = LD64((R(14)+R(12)+0x19473e8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x19473f8ull));
    if (CC_BE(&F)) { goto L_148a272; }
    goto L_148a24b;
L_148a24b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a250;
L_148a250:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148a260ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a270ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a250; }
    goto L_148a272;
L_148a272:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148a27eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a289ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a230; }
    goto L_148a28b;
L_148a28b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148a2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148a2b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a2e0;
L_148a2e0:
    R(6) = LD64((R(14)+R(12)+0x1947410ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1948df0ull));
    if (CC_BE(&F)) { goto L_148a322; }
    goto L_148a2fb;
L_148a2fb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a300;
L_148a300:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148a310ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a320ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a300; }
    goto L_148a322;
L_148a322:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148a32eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x33bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a33cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a2e0; }
    goto L_148a33e;
L_148a33e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148a360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148a360:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a390;
L_148a390:
    R(6) = LD64((R(14)+R(12)+0x1959d68ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1959d80ull));
    if (CC_BE(&F)) { goto L_148a3d2; }
    goto L_148a3ab;
L_148a3ab:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148a3b0;
L_148a3b0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148a3c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a3d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a3b0; }
    goto L_148a3d2;
L_148a3d2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148a3deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148a3e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148a390; }
    goto L_148a3eb;
L_148a3eb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148a410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_148a410:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1284fb0ull;
    ST64(0x20cf428ull, R(0));
    R(3) = 0x1e4c078ull;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64(0x20cf440ull, R(3));
    R(0) = 0x1281400ull;
    ST64(0x20cf480ull, R(7));
    ST64(0x20cf478ull, R(0));
    R(2) = 0x20cf420ull;
    R(0) = 0x501e90ull;
    ST64(0x20cf468ull, R(7));
    ST64(0x20cf488ull, R(0));
    ST64(0x20cf460ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a47cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    ST64(0x20cf218ull, R(0));
    R(2) = 0x20cf210ull;
    R(0) = 0x1266ab0ull;
    ST64(0x20cf230ull, R(3));
    ST64(0x20cf268ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20cf278ull, R(0));
    ST64(0x20cf270ull, R(7));
    ST64(0x20cf258ull, R(7));
    ST64(0x20cf250ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a4d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1285090ull;
    R(2) = 0x20cf650ull;
    ST64(0x20cf658ull, R(0));
    ST64(0x20cf670ull, R(3));
    ST64(0x20cf6a8ull, R(7));
    ST64(0x20cf6b0ull, R(7));
    ST64(0x20cf6b8ull, R(7));
    ST64(0x20cf698ull, R(7));
    ST64(0x20cf690ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a520ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1271a20ull;
    R(2) = 0x20cf3b0ull;
    ST64(0x20cf3b8ull, R(0));
    ST64(0x20cf3d0ull, R(3));
    ST64(0x20cf408ull, R(7));
    ST64(0x20cf410ull, R(7));
    ST64(0x20cf418ull, R(7));
    ST64(0x20cf3f8ull, R(7));
    ST64(0x20cf3f0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a56bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1285130ull;
    R(2) = 0x20cf500ull;
    ST64(0x20cf508ull, R(0));
    ST64(0x20cf520ull, R(3));
    ST64(0x20cf558ull, R(7));
    ST64(0x20cf560ull, R(7));
    ST64(0x20cf568ull, R(7));
    ST64(0x20cf548ull, R(7));
    ST64(0x20cf540ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a5b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1285000ull;
    R(2) = 0x20cf5e0ull;
    ST64(0x20cf5e8ull, R(0));
    ST64(0x20cf600ull, R(3));
    ST64(0x20cf638ull, R(7));
    ST64(0x20cf640ull, R(7));
    ST64(0x20cf648ull, R(7));
    ST64(0x20cf628ull, R(7));
    ST64(0x20cf620ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1285190ull;
    ST64(0x20cf590ull, R(3));
    ST64(0x20cf578ull, R(0));
    R(0) = 0x1276b40ull;
    ST64(0x20cf5c8ull, R(0));
    ST64(0x20cf5d0ull, R(7));
    ST64(0x20cf5d8ull, R(7));
    ST64(0x20cf5b8ull, R(7));
    ST64(0x20cf5b0ull, R(7));
    R(1) = LD64(0x21cbbe0ull);
    R(2) = 0x20cf570ull;
    R(4) -= 8; STS64(R(4), 0x148a653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1271970ull;
    ST64(0x20cf288ull, R(0));
    R(2) = 0x20cf280ull;
    R(0) = 0x126f4a0ull;
    ST64(0x20cf2a0ull, R(3));
    ST64(0x20cf2d8ull, R(0));
    ST64(0x20cf2e0ull, R(7));
    ST64(0x20cf2e8ull, R(7));
    ST64(0x20cf2c8ull, R(7));
    ST64(0x20cf2c0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a6a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x12850e0ull;
    R(2) = 0x20cf490ull;
    ST64(0x20cf498ull, R(0));
    ST64(0x20cf4b0ull, R(3));
    ST64(0x20cf4e8ull, R(7));
    ST64(0x20cf4f0ull, R(7));
    ST64(0x20cf4f8ull, R(7));
    ST64(0x20cf4d8ull, R(7));
    ST64(0x20cf4d0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a6f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    ST64(0x20ce798ull, R(0));
    R(2) = 0x20ce790ull;
    R(0) = 0x1240d90ull;
    ST64(0x20ce7b0ull, R(3));
    ST64(0x20ce7e8ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20ce7f8ull, R(0));
    ST64(0x20ce7f0ull, R(7));
    ST64(0x20ce7d8ull, R(7));
    ST64(0x20ce7d0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a749ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    R(2) = 0x20ce980ull;
    ST64(0x20ce988ull, R(0));
    ST64(0x20ce9a0ull, R(3));
    ST64(0x20ce9d8ull, R(7));
    ST64(0x20ce9e0ull, R(7));
    ST64(0x20ce9e8ull, R(7));
    ST64(0x20ce9c8ull, R(7));
    ST64(0x20ce9c0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a794ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1263370ull;
    R(2) = 0x20cef40ull;
    ST64(0x20cef48ull, R(0));
    ST64(0x20cef60ull, R(3));
    ST64(0x20cef98ull, R(7));
    ST64(0x20cefa0ull, R(7));
    ST64(0x20cefa8ull, R(7));
    ST64(0x20cef88ull, R(7));
    ST64(0x20cef80ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a7dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1263630ull;
    R(2) = 0x20ceed0ull;
    ST64(0x20ceed8ull, R(0));
    ST64(0x20ceef0ull, R(3));
    ST64(0x20cef28ull, R(7));
    ST64(0x20cef30ull, R(7));
    ST64(0x20cef38ull, R(7));
    ST64(0x20cef18ull, R(7));
    ST64(0x20cef10ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a82aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x125d1a0ull;
    ST64(0x20cec70ull, R(3));
    ST64(0x20cec58ull, R(0));
    R(2) = 0x20cec50ull;
    ST64(0x20ceca8ull, R(7));
    ST64(0x20cecb0ull, R(7));
    ST64(0x20cecb8ull, R(7));
    ST64(0x20cec98ull, R(7));
    ST64(0x20cec90ull, R(7));
    R(1) = LD64(0x21cbbe0ull);
    R(4) -= 8; STS64(R(4), 0x148a875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1263570ull;
    R(2) = 0x20cf0e0ull;
    ST64(0x20cf0e8ull, R(0));
    ST64(0x20cf100ull, R(3));
    ST64(0x20cf138ull, R(7));
    ST64(0x20cf140ull, R(7));
    ST64(0x20cf148ull, R(7));
    ST64(0x20cf128ull, R(7));
    ST64(0x20cf120ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a8c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1242480ull;
    R(2) = 0x20ce720ull;
    ST64(0x20ce728ull, R(0));
    ST64(0x20ce740ull, R(3));
    ST64(0x20ce778ull, R(7));
    ST64(0x20ce780ull, R(7));
    ST64(0x20ce788ull, R(7));
    ST64(0x20ce768ull, R(7));
    ST64(0x20ce760ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a90bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1263410ull;
    R(2) = 0x20cefb0ull;
    ST64(0x20cefb8ull, R(0));
    ST64(0x20cefd0ull, R(3));
    ST64(0x20cf008ull, R(7));
    ST64(0x20cf010ull, R(7));
    ST64(0x20cf018ull, R(7));
    ST64(0x20ceff8ull, R(7));
    ST64(0x20ceff0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x12631f0ull;
    R(2) = 0x20ceda0ull;
    ST64(0x20ceda8ull, R(0));
    ST64(0x20cedc0ull, R(3));
    ST64(0x20cedf8ull, R(7));
    ST64(0x20cee00ull, R(7));
    ST64(0x20cee08ull, R(7));
    ST64(0x20cede8ull, R(7));
    ST64(0x20cede0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a9a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x125d240ull;
    R(2) = 0x20cecc0ull;
    ST64(0x20cecc8ull, R(0));
    ST64(0x20cece0ull, R(3));
    ST64(0x20ced18ull, R(7));
    ST64(0x20ced20ull, R(7));
    ST64(0x20ced28ull, R(7));
    ST64(0x20ced08ull, R(7));
    ST64(0x20ced00ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148a9ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1263120ull;
    R(2) = 0x20ced30ull;
    ST64(0x20ced38ull, R(0));
    ST64(0x20ced50ull, R(3));
    ST64(0x20ced88ull, R(7));
    ST64(0x20ced90ull, R(7));
    ST64(0x20ced98ull, R(7));
    ST64(0x20ced78ull, R(7));
    ST64(0x20ced70ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148aa37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    R(2) = 0x20ce800ull;
    ST64(0x20ce808ull, R(0));
    ST64(0x20ce820ull, R(3));
    ST64(0x20ce858ull, R(7));
    ST64(0x20ce860ull, R(7));
    ST64(0x20ce868ull, R(7));
    ST64(0x20ce848ull, R(7));
    ST64(0x20ce840ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148aa82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x12509a0ull;
    ST64(0x20ceab8ull, R(0));
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1244740ull;
    ST64(0x20ceb08ull, R(0));
    R(2) = 0x20ceab0ull;
    R(0) = 0x501e90ull;
    ST64(0x20cead0ull, R(3));
    ST64(0x20ceb18ull, R(0));
    ST64(0x20ceb10ull, R(7));
    ST64(0x20ceaf8ull, R(7));
    ST64(0x20ceaf0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148aadbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1242520ull;
    R(2) = 0x20ce870ull;
    ST64(0x20ce878ull, R(0));
    ST64(0x20ce890ull, R(3));
    ST64(0x20ce8c8ull, R(7));
    ST64(0x20ce8d0ull, R(7));
    ST64(0x20ce8d8ull, R(7));
    ST64(0x20ce8b8ull, R(7));
    ST64(0x20ce8b0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148ab26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x125d0c0ull;
    R(2) = 0x20ceb90ull;
    ST64(0x20ceb98ull, R(0));
    ST64(0x20cebb0ull, R(3));
    ST64(0x20cebe8ull, R(7));
    ST64(0x20cebf0ull, R(7));
    ST64(0x20cebf8ull, R(7));
    ST64(0x20cebd8ull, R(7));
    ST64(0x20cebd0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148ab71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x12634c0ull;
    ST64(0x20cf078ull, R(0));
    R(2) = 0x20cf070ull;
    R(0) = 0x125f3e0ull;
    ST64(0x20cf090ull, R(3));
    ST64(0x20cf0c8ull, R(0));
    R(0) = 0x501e90ull;
    ST64(0x20cf0d8ull, R(0));
    ST64(0x20cf0d0ull, R(7));
    ST64(0x20cf0b8ull, R(7));
    ST64(0x20cf0b0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148abcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1263290ull;
    R(2) = 0x20cee60ull;
    ST64(0x20cee68ull, R(0));
    ST64(0x20cee80ull, R(3));
    ST64(0x20ceeb8ull, R(7));
    ST64(0x20ceec0ull, R(7));
    ST64(0x20ceec8ull, R(7));
    ST64(0x20ceea8ull, R(7));
    ST64(0x20ceea0ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148ac15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x501fa0ull;
    R(2) = 0x20ceb20ull;
    ST64(0x20ceb28ull, R(0));
    ST64(0x20ceb40ull, R(3));
    ST64(0x20ceb78ull, R(7));
    ST64(0x20ceb80ull, R(7));
    ST64(0x20ceb88ull, R(7));
    ST64(0x20ceb68ull, R(7));
    ST64(0x20ceb60ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148ac60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64(0x21cbbe0ull);
    R(0) = 0x1250910ull;
    R(2) = 0x20ce9f0ull;
    ST64(0x20ce9f8ull, R(0));
    ST64(0x20cea10ull, R(3));
    ST64(0x20cea48ull, R(7));
    ST64(0x20cea50ull, R(7));
    ST64(0x20cea58ull, R(7));
    ST64(0x20cea38ull, R(7));
    ST64(0x20cea30ull, R(7));
    R(4) -= 8; STS64(R(4), 0x148acabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_8236b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x12719c0ull;
    ST64(0x20cf348ull, R(0));
    R(1) = LD64(0x21cbbe0ull);
    R(2) = 0x20cf340ull;
    ST64(0x20cf360ull, R(3));
    ST64(0x20cf398ull, R(7));
    ST64(0x20cf3a0ull, R(7));
    ST64(0x20cf3a8ull, R(7));
    ST64(0x20cf388ull, R(7));
    ST64(0x20cf380ull, R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_8236b0(c); return;
}

void F_148ad00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148ad00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148ad30;
L_148ad30:
    R(6) = LD64((R(14)+R(12)+0x19606e0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1961710ull));
    if (CC_BE(&F)) { goto L_148ad72; }
    goto L_148ad4b;
L_148ad4b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148ad50;
L_148ad50:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148ad60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148ad70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148ad50; }
    goto L_148ad72;
L_148ad72:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148ad7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x205ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148ad8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148ad30; }
    goto L_148ad8e;
L_148ad8e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148adb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148adb0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148ade0;
L_148ade0:
    R(6) = LD64((R(14)+R(12)+0x19627f8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x19627e0ull));
    if (CC_BE(&F)) { goto L_148ae22; }
    goto L_148adfb;
L_148adfb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148ae00;
L_148ae00:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148ae10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148ae20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148ae00; }
    goto L_148ae22;
L_148ae22:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148ae2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148ae39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148ade0; }
    goto L_148ae3b;
L_148ae3b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148ae60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148ae60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148ae90;
L_148ae90:
    R(6) = LD64((R(14)+R(12)+0x1962c10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1962b80ull));
    if (CC_BE(&F)) { goto L_148aed2; }
    goto L_148aeab;
L_148aeab:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148aeb0;
L_148aeb0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148aec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148aed0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148aeb0; }
    goto L_148aed2;
L_148aed2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148aedeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x12ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148aee9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148ae90; }
    goto L_148aeeb;
L_148aeeb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148af10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148af10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148af40;
L_148af40:
    R(6) = LD64((R(14)+R(12)+0x1963020ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1962fb0ull));
    if (CC_BE(&F)) { goto L_148af82; }
    goto L_148af5b;
L_148af5b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148af60;
L_148af60:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148af70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148af80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148af60; }
    goto L_148af82;
L_148af82:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148af8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148af99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148af40; }
    goto L_148af9b;
L_148af9b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148afc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148afc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148aff0;
L_148aff0:
    R(6) = LD64((R(14)+R(12)+0x19630b0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1963088ull));
    if (CC_BE(&F)) { goto L_148b032; }
    goto L_148b00b;
L_148b00b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b010;
L_148b010:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b020ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b030ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b010; }
    goto L_148b032;
L_148b032:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b03eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b049ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148aff0; }
    goto L_148b04b;
L_148b04b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b070:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b0a0;
L_148b0a0:
    R(6) = LD64((R(14)+R(12)+0x19636d0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1963650ull));
    if (CC_BE(&F)) { goto L_148b0e2; }
    goto L_148b0bb;
L_148b0bb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b0c0;
L_148b0c0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b0d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b0e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b0c0; }
    goto L_148b0e2;
L_148b0e2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b0eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b0f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b0a0; }
    goto L_148b0fb;
L_148b0fb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b120:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b150;
L_148b150:
    R(6) = LD64((R(14)+R(12)+0x19663a0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1966a90ull));
    if (CC_BE(&F)) { goto L_148b192; }
    goto L_148b16b;
L_148b16b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b170;
L_148b170:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b190ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b170; }
    goto L_148b192;
L_148b192:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b19eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xdeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b1acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b150; }
    goto L_148b1ae;
L_148b1ae:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b1d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b200;
L_148b200:
    R(6) = LD64((R(14)+R(12)+0x1967228ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1967210ull));
    if (CC_BE(&F)) { goto L_148b242; }
    goto L_148b21b;
L_148b21b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b220;
L_148b220:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b240ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b220; }
    goto L_148b242;
L_148b242:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b24eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b259ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b200; }
    goto L_148b25b;
L_148b25b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b280:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b2b0;
L_148b2b0:
    R(6) = LD64((R(14)+R(12)+0x1968a30ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1968750ull));
    if (CC_BE(&F)) { goto L_148b2f2; }
    goto L_148b2cb;
L_148b2cb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b2d0;
L_148b2d0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b2e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b2f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b2d0; }
    goto L_148b2f2;
L_148b2f2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b2feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x5bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b309ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b2b0; }
    goto L_148b30b;
L_148b30b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b330:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b360;
L_148b360:
    R(6) = LD64((R(14)+R(12)+0x1969e80ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x196a160ull));
    if (CC_BE(&F)) { goto L_148b3a2; }
    goto L_148b37b;
L_148b37b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b380;
L_148b380:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b390ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b3a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b380; }
    goto L_148b3a2;
L_148b3a2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b3aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x5cull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b3b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b360; }
    goto L_148b3bb;
L_148b3bb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b3e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b410;
L_148b410:
    R(6) = LD64((R(14)+R(12)+0x196a9c0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x196a440ull));
    if (CC_BE(&F)) { goto L_148b452; }
    goto L_148b42b;
L_148b42b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b430;
L_148b430:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b450ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b430; }
    goto L_148b452;
L_148b452:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b45eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xb0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b46cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b410; }
    goto L_148b46e;
L_148b46e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b490:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b4c0;
L_148b4c0:
    R(6) = LD64((R(14)+R(12)+0x196d940ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x196d8c0ull));
    if (CC_BE(&F)) { goto L_148b502; }
    goto L_148b4db;
L_148b4db:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b4e0;
L_148b4e0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b4f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b500ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b4e0; }
    goto L_148b502;
L_148b502:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b50eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b519ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b4c0; }
    goto L_148b51b;
L_148b51b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b540:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b570;
L_148b570:
    R(6) = LD64((R(14)+R(12)+0x196dbb8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x196db88ull));
    if (CC_BE(&F)) { goto L_148b5b2; }
    goto L_148b58b;
L_148b58b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b590;
L_148b590:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b5a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b5b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b590; }
    goto L_148b5b2;
L_148b5b2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b5beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b5c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b570; }
    goto L_148b5cb;
L_148b5cb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b5f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b620;
L_148b620:
    R(6) = LD64((R(14)+R(12)+0x196ddf0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x196ddc0ull));
    if (CC_BE(&F)) { goto L_148b662; }
    goto L_148b63b;
L_148b63b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b640;
L_148b640:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b660ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b640; }
    goto L_148b662;
L_148b662:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b66eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b679ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b620; }
    goto L_148b67b;
L_148b67b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b6a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b6d0;
L_148b6d0:
    R(6) = LD64((R(14)+R(12)+0x196dea8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x196deb8ull));
    if (CC_BE(&F)) { goto L_148b712; }
    goto L_148b6eb;
L_148b6eb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b6f0;
L_148b6f0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b700ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b710ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b6f0; }
    goto L_148b712;
L_148b712:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b71eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b729ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b6d0; }
    goto L_148b72b;
L_148b72b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b750:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b780;
L_148b780:
    R(6) = LD64((R(14)+R(12)+0x196df20ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x196df18ull));
    if (CC_BE(&F)) { goto L_148b7c2; }
    goto L_148b79b;
L_148b79b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b7a0;
L_148b7a0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b7b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b7c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b7a0; }
    goto L_148b7c2;
L_148b7c2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b7ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b7d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b780; }
    goto L_148b7db;
L_148b7db:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b800:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b830;
L_148b830:
    R(6) = LD64((R(14)+R(12)+0x1970580ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1970070ull));
    if (CC_BE(&F)) { goto L_148b872; }
    goto L_148b84b;
L_148b84b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b850;
L_148b850:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b860ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b870ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b850; }
    goto L_148b872;
L_148b872:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b87eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xa1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b88cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b830; }
    goto L_148b88e;
L_148b88e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b8b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b8b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b8e0;
L_148b8e0:
    R(6) = LD64((R(14)+R(12)+0x1970e50ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1970a90ull));
    if (CC_BE(&F)) { goto L_148b922; }
    goto L_148b8fb;
L_148b8fb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b900;
L_148b900:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b910ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b920ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b900; }
    goto L_148b922;
L_148b922:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b92eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x77ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b939ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b8e0; }
    goto L_148b93b;
L_148b93b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148b960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148b960:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b990;
L_148b990:
    R(6) = LD64((R(14)+R(12)+0x19736e0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x19735d0ull));
    if (CC_BE(&F)) { goto L_148b9d2; }
    goto L_148b9ab;
L_148b9ab:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148b9b0;
L_148b9b0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148b9c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b9d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b9b0; }
    goto L_148b9d2;
L_148b9d2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148b9deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148b9e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148b990; }
    goto L_148b9eb;
L_148b9eb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148ba10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148ba10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148ba40;
L_148ba40:
    R(6) = LD64((R(14)+R(12)+0x1974030ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1973f10ull));
    if (CC_BE(&F)) { goto L_148ba82; }
    goto L_148ba5b;
L_148ba5b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148ba60;
L_148ba60:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148ba70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148ba80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148ba60; }
    goto L_148ba82;
L_148ba82:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148ba8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x24ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148ba99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148ba40; }
    goto L_148ba9b;
L_148ba9b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148bac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148bac0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148baf0;
L_148baf0:
    R(6) = LD64((R(14)+R(12)+0x1976350ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1976810ull));
    if (CC_BE(&F)) { goto L_148bb32; }
    goto L_148bb0b;
L_148bb0b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148bb10;
L_148bb10:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148bb20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148bb30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148bb10; }
    goto L_148bb32;
L_148bb32:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148bb3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x98ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148bb4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148baf0; }
    goto L_148bb4e;
L_148bb4e:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148bb70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148bb70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148bba0;
L_148bba0:
    R(6) = LD64((R(14)+R(12)+0x1977cb0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1977e40ull));
    if (CC_BE(&F)) { goto L_148bbe2; }
    goto L_148bbbb;
L_148bbbb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148bbc0;
L_148bbc0:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148bbd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148bbe0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148bbc0; }
    goto L_148bbe2;
L_148bbe2:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148bbeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x31ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148bbf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148bba0; }
    goto L_148bbfb;
L_148bbfb:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148bc20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_148bc20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x4b0000ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148bc50;
L_148bc50:
    R(6) = LD64((R(14)+R(12)+0x19781d0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64(0x20e43d0ull), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(14)+R(12)+0x1978230ull));
    if (CC_BE(&F)) { goto L_148bc92; }
    goto L_148bc6b;
L_148bc6b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_148bc70;
L_148bc70:
    R(0) = LD64(0x20e43c0ull);
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(0))); R(4) -= 8; STS64(R(4), 0x148bc80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LD64(0x20e43d0ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148bc90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148bc70; }
    goto L_148bc92;
L_148bc92:
    R(2) = R(6);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21cc900ull); R(4) -= 8; STS64(R(4), 0x148bc9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x148bca9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_148bc50; }
    goto L_148bcab;
L_148bcab:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_148bcd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r9_ = c->r[9];
L_148bcd0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x18ull), R(7));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x14ull), 0x80ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x148bd00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148bd79; }
    goto L_148bd08;
L_148bd08:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x28ull), R(1));
    R(0) = 0x1f0bbd0ull;
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x80ull), R(1));
    STS64((R(4)+0x88ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x70ull), R(7));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x48ull), 0x7ba1ull);
    STS32((R(4)+0x4cull), 0xffffffffull);
    STS64((R(4)+0x50ull), 0x1ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x60ull), R(7));
    R(4) -= 8; STS64(R(4), 0x148bd79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; 
    goto L_148bd79;
L_148bd79:
    R(0) = R(3);
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_148bd90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_148bd90:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x68ull), 0x78ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x8ull), R(7));
    R(2) = (uint32_t)(0x80ull);
    ST64((R(1)), R(7));
    R(8) = (uint32_t)(0x100ull);
    ST64((R(1)+0x10ull), R(7));
    ST64((R(1)+0x18ull), R(7));
    R(3) = R(1);
    ST64((R(1)+0x20ull), R(7));
    ST64((R(1)+0x28ull), R(7));
    ST64((R(1)+0x30ull), R(7));
    ST64((R(1)+0x38ull), R(7));
    ST64((R(1)+0x40ull), R(7));
    ST64((R(1)+0x48ull), R(7));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x148bde7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x148bdefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    ST64((R(3)+0x58ull), R(0));
    R(4) -= 8; STS64(R(4), 0x148bdfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x58ull));
    ST64((R(3)+0x60ull), R(0));
    ST64((R(1)), R(0));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)), R(7));
    R(0) = R(3);
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_148be20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_148be20:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x8ull), R(0));
    R(3) = R(1);
    ST64((R(1)+0x44ull), R(7));
    R(8) = (R(0)+0x8ull);
    ST64((R(1)+0x18ull), R(7));
    R(0) = R(8);
    rt_div_ip = 0x148be4bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_div64(c, R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x10ull), R(9));
    R(4) -= 8; STS64(R(4), 0x148be63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    ST64((R(3)+0x58ull), R(0));
    R(4) -= 8; STS64(R(4), 0x148be6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x58ull));
    ST64((R(3)+0x60ull), R(0));
    ST64((R(1)), R(0));
    R(0) = LD64((R(3)+0x60ull));
    ST64((R(0)), R(7));
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_148be90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_148be90:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x734ull), 0x1ull);
    R(0) = 0x400921fb54442d18ull;
    ST64((R(1)+0xc8ull), R(2));
    ST64((R(1)+0xd0ull), R(2));
    ST64((R(1)+0xd8ull), R(2));
    ST64((R(1)+0xe0ull), R(2));
    ST64((R(1)+0x670ull), R(2));
    ST64((R(1)+0x678ull), R(2));
    ST64((R(1)+0x10ull), R(2));
    ST64((R(1)), R(2));
    ST64((R(1)+0x8ull), R(2));
    ST64((R(1)+0x18ull), R(2));
    ST64((R(1)+0x20ull), R(2));
    ST64((R(1)+0x28ull), R(2));
    ST64((R(1)+0x30ull), R(2));
    ST64((R(1)+0x38ull), R(2));
    ST64((R(1)+0x40ull), R(2));
    ST64((R(1)+0x48ull), R(2));
    ST64((R(1)+0x50ull), R(2));
    ST64((R(1)+0x58ull), R(2));
    ST64((R(1)+0x60ull), R(2));
    ST64((R(1)+0x68ull), R(2));
    ST64((R(1)+0x70ull), R(2));
    ST64((R(1)+0x78ull), R(2));
    ST64((R(1)+0xf8ull), R(2));
    ST64((R(1)+0x100ull), R(2));
    ST64((R(1)+0x108ull), R(2));
    ST64((R(1)+0x80ull), R(2));
    ST64((R(1)+0x110ull), R(2));
    ST64((R(1)+0x118ull), R(2));
    ST64((R(1)+0x120ull), R(2));
    ST64((R(1)+0x128ull), R(2));
    ST64((R(1)+0x130ull), R(2));
    ST64((R(1)+0x90ull), R(2));
    ST64((R(1)+0x98ull), R(2));
    ST64((R(1)+0xa0ull), R(2));
    ST64((R(1)+0xb0ull), R(2));
    ST64((R(1)+0xa8ull), R(2));
    ST64((R(1)+0xc0ull), R(2));
    ST64((R(1)+0xb8ull), R(2));
    ST64((R(1)+0xe8ull), R(2));
    ST64((R(1)+0xf0ull), R(2));
    ST64((R(1)+0x6a8ull), R(2));
    ST64((R(1)+0x6a0ull), R(2));
    ST64((R(1)+0x698ull), R(2));
    ST64((R(1)+0x690ull), R(2));
    ST64((R(1)+0x688ull), R(2));
    ST64((R(1)+0x680ull), R(2));
    ST64((R(1)+0x6b0ull), R(2));
    ST64((R(1)+0x6c0ull), R(2));
    ST32((R(1)+0x6c8ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x6d4ull), R(2));
    ST64((R(1)+0x6dcull), R(2));
    ST64((R(1)+0x6e4ull), R(2));
    ST32((R(1)+0x6ecull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x6f4ull), R(2));
    ST64((R(1)+0x6fcull), R(2));
    ST64((R(1)+0x704ull), R(2));
    ST64((R(1)+0x70cull), R(2));
    ST64((R(1)+0x714ull), R(2));
    ST64((R(1)+0x71cull), R(2));
    ST32((R(1)+0x724ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x72cull), R(2));
    ST64((R(1)+0x738ull), R(2));
    ST64((R(1)+0x758ull), R(0));
    ST64((R(1)+0x750ull), R(0));
    ST8((R(1)+0x768ull), (uint64_t)(uint8_t)R(2));
    ST64((R(1)+0x76cull), R(2));
    ST64((R(1)+0x774ull), R(2));
    ST64((R(1)+0x77cull), R(2));
    ST64((R(1)+0x784ull), R(2));
    ST64((R(1)+0x78cull), R(2));
    ST64((R(1)+0x798ull), R(2));
    ST32((R(1)+0x794ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x7a4ull), R(2));
    ST32((R(1)+0x7a0ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x7acull), R(2));
    ST64((R(1)+0x7b4ull), R(2));
    ST64((R(1)+0x7c0ull), R(2));
    ST32((R(1)+0x7bcull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x760ull), R(2));
    R(0) = R(1);
    ST64((R(1)+0x7c8ull), R(2));
    ST64((R(1)+0x7d0ull), R(2));
    ST64((R(1)+0x7dcull), R(2));
    ST32((R(1)+0x7d8ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x7ecull), R(2));
    ST64((R(1)+0x7e4ull), R(2));
    ST64((R(1)+0x7f8ull), R(2));
    ST32((R(1)+0x7f4ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x800ull), R(2));
    ST64((R(1)+0x808ull), R(2));
    ST64((R(1)+0x840ull), R(2));
    ST64((R(1)+0x838ull), R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_148c0f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_148c0f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c118; }
    goto L_148c113;
L_148c113:
    R(4) -= 8; STS64(R(4), 0x148c118ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c118;
L_148c118:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c126; }
    goto L_148c121;
L_148c121:
    R(4) -= 8; STS64(R(4), 0x148c126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c126;
L_148c126:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c134; }
    goto L_148c12f;
L_148c12f:
    R(4) -= 8; STS64(R(4), 0x148c134ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c134;
L_148c134:
    R(1) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c142; }
    goto L_148c13d;
L_148c13d:
    R(4) -= 8; STS64(R(4), 0x148c142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c142;
L_148c142:
    R(1) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c150; }
    goto L_148c14b;
L_148c14b:
    R(4) -= 8; STS64(R(4), 0x148c150ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c150;
L_148c150:
    R(1) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c15e; }
    goto L_148c159;
L_148c159:
    R(4) -= 8; STS64(R(4), 0x148c15eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c15e;
L_148c15e:
    R(2) = LD64((R(3)+0x68ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c179; }
    goto L_148c167;
L_148c167:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x148c179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c179;
L_148c179:
    R(2) = LD64((R(3)+0x78ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c194; }
    goto L_148c182;
L_148c182:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x148c194ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c194;
L_148c194:
    R(2) = LD64((R(3)+0xf8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c1b2; }
    goto L_148c1a0;
L_148c1a0:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x148c1b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c1b2;
L_148c1b2:
    R(2) = LD64((R(3)+0x108ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c1d0; }
    goto L_148c1be;
L_148c1be:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x148c1d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c1d0;
L_148c1d0:
    R(2) = LD64((R(3)+0x110ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c1ee; }
    goto L_148c1dc;
L_148c1dc:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x148c1eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c1ee;
L_148c1ee:
    R(2) = LD64((R(3)+0x118ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c20c; }
    goto L_148c1fa;
L_148c1fa:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x148c20cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c20c;
L_148c20c:
    R(7) = LD64((R(3)+0x120ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c25f; }
    goto L_148c218;
L_148c218:
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x148c220ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x148c22dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)+0x128ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x148c246ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)+0x130ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x148c25full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c25f;
L_148c25f:
    R(1) = LD64((R(3)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c292; }
    goto L_148c26b;
L_148c26b:
    R(4) -= 8; STS64(R(4), 0x148c270ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c281; }
    goto L_148c27c;
L_148c27c:
    R(4) -= 8; STS64(R(4), 0x148c281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c281;
L_148c281:
    R(1) = LD64((R(3)+0xa0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c292; }
    goto L_148c28d;
L_148c28d:
    R(4) -= 8; STS64(R(4), 0x148c292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c292;
L_148c292:
    R(1) = LD64((R(3)+0xb8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c2a3; }
    goto L_148c29e;
L_148c29e:
    R(4) -= 8; STS64(R(4), 0x148c2a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c2a3;
L_148c2a3:
    R(1) = LD64((R(3)+0xc0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c2b4; }
    goto L_148c2af;
L_148c2af:
    R(4) -= 8; STS64(R(4), 0x148c2b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_148c310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_148c2b4;
L_148c2b4:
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

void F_148c2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_148c2c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_148c2ee; }
    goto L_148c2cf;
L_148c2cf:
    goto L_148c2d0;
L_148c2d0:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    ST64((R(3)+0x8ull), R(1));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x148c2e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(3)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x148c2ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4];  } goto L_148c2d0; }
    goto L_148c2ee;
L_148c2ee:
    R(2) = (uint32_t)(0x58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x148c2fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_148c310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_148c310:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c370; }
    goto L_148c325;
L_148c325:
    STS64((R(4)+0x38ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_148c362; }
    goto L_148c331;
L_148c331:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_148c340;
L_148c340:
    R(0) = LD64((R(3)+0x10ull));
    R(1) = LD64((R(6)+R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c352; }
    goto L_148c34d;
L_148c34d:
    R(4) -= 8; STS64(R(4), 0x148c352ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_148c352;
L_148c352:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x148c35bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_148c340; }
    goto L_148c35d;
L_148c35d:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_148c362;
L_148c362:
    R(1) = LD64((R(3)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x148c36bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(7) = LDS64((R(4)+0x38ull));
    goto L_148c370;
L_148c370:
    R(2) = (uint32_t)(0x20ull);
    ST64((R(3)+0x10ull), R(5));
    R(1) = R(3);
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    ST64((R(3)+0x18ull), R(5));
    R(4) -= 8; STS64(R(4), 0x148c388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_148c3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_148c3a0:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(6) = 0x4b0000ull;
    R(11) = R(2);
    R(7) = R(1);
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    R(10) = (R(0)+R(9)*2);
    R(0) = (uint32_t)(LD32((R(6)+R(10)*8+0x1c20800ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c406; }
    goto L_148c3d8;
L_148c3d8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0xcull)));
    R(1) = (R(2)+R(2)*2);
    R(2) = (R(0)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(6)+R(2)*8+0x1c20804ull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(11)));
    ST64((R(8)), R(0));
    R(0) = LD64((R(7)+0x60ull));
    { uint64_t a_ = LD64((R(8))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(6) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_148c406:
    R(0) = LD64((R(11)));
    STS64((R(4)+0x10ull), R(3));
    R(10) = LD64((R(0)+R(2)*8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(8)), R(10));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(10), b_ = LD64((R(1)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c4b1; }
    goto L_148c42d;
L_148c42d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0xcull)));
    R(2) = (R(0)+R(1)*2);
    R(0) = LD64((R(11)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(2)*4+0x1a5bf10ull)));
    R(2) = LD64((R(0)+R(1)*8+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(0)+R(0)*2);
    R(11) = (R(0)+R(0));
    goto L_148c460;
L_148c460:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0xcull)));
    R(0) = (R(1)+R(11));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*4+0x1a5bf10ull)));
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x20ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c48b; }
    goto L_148c477;
L_148c477:
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4+0x1a5bfe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x148c489ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_148c460; }
    goto L_148c48b;
L_148c48b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0xcull)));
    R(1) = (R(0)+R(1)*2);
    R(0) = (uint32_t)(LD32((R(6)+R(1)*8+0x1c20800ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(1)*8+0x1c20804ull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_148c4b1;
L_148c4b1:
    R(0) = LD64((R(7)+0x60ull));
    { uint64_t a_ = LD64((R(8))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x10ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_148c4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_148c4d0:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(11) = R(2);
    R(6) = 0x4b0000ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0xcull)));
    R(8) = (R(2)+R(2)*2);
    R(1) = (R(0)+R(8)*2);
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x1c20800ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c524; }
    goto L_148c507;
L_148c507:
    R(0) = (uint32_t)(LD32((R(6)+R(1)*8+0x1c20804ull)));
    ST32((R(11)+0xcull), (uint64_t)(uint32_t)R(0));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = LD64((R(7)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(6) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_148c524:
    STS64((R(4)+0x10ull), R(3));
    R(3) = LD64((R(11)));
    R(9) = LD64((R(3)+R(2)*8));
    R(2) = R(9);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c5ac; }
    goto L_148c53d;
L_148c53d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(1)*4+0x1a5bf10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = LD64((R(3)+R(0)*8+0x20ull));
    R(0) = (R(2)+R(2)*2);
    R(8) = (R(0)+R(0));
    goto L_148c560;
L_148c560:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(2)+R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*4+0x1a5bf10ull)));
    { uint64_t a_ = LD64((R(9)+R(0)*8+0x20ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c585; }
    goto L_148c576;
L_148c576:
    R(10) = (uint32_t)(LD32((R(6)+R(2)*4+0x1a5bfe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x148c583ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_148c560; }
    goto L_148c585;
L_148c585:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)*8);
    R(0) = (uint32_t)(LD32((R(1)+R(6)+0x1c20800ull)));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(6)+0x1c20804ull)));
    ST32((R(11)+0xcull), (uint64_t)(uint32_t)R(0));
    ST64((R(11)), R(9));
    goto L_148c5ac;
L_148c5ac:
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x10ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_148c5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_148c5c0:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(11) = R(2);
    R(0) = LD64((R(2)));
    R(10) = LD64((R(0)+R(9)*8));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(8)), R(10));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(10), b_ = LD64((R(1)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c652; }
    goto L_148c5ea;
L_148c5ea:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    STS64((R(4)), R(3));
    R(3) = 0x1f0bf80ull;
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(2)+R(1)*2);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4)));
    R(0) = LD64((R(11)));
    R(2) = LD64((R(0)+R(1)*8+0x20ull));
    R(1) = (R(9)+R(9)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(1)*8)));
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x20ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148c631; }
    goto L_148c620;
L_148c620:
    R(3) = LDS64((R(4)));
    ST32((R(8)+0xcull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_148c631:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(1)*8+0x8ull)));
    R(9) = (uint32_t)(0x2ull);
    R(3) = LDS64((R(4)));
    R(1) = (uint32_t)(0x4ull);
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x20ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(1));
    goto L_148c652;
L_148c652:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_148c660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_148c660:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(11) = 0x1f0bf80ull;
    R(0) = LD64((R(2)));
    R(10) = LD64((R(0)+R(8)*8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    R(9) = (R(0)+R(8)*2);
    R(0) = LD64((R(2)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(9)*4)));
    R(9) = LD64((R(0)+R(8)*8+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)), R(10));
    { uint64_t a_ = R(10), b_ = LD64((R(1)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c6d7; }
    goto L_148c6a4;
L_148c6a4:
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(1)*8)));
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x20ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148c6bb; }
    goto L_148c6b3;
L_148c6b3:
    ST32((R(2)+0xcull), 0x0ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_148c6bb:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(1)*8+0x8ull)));
    R(8) = (uint32_t)(0x2ull);
    R(1) = (uint32_t)(0x4ull);
    { uint64_t a_ = LD64((R(10)+R(0)*8+0x20ull)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    goto L_148c6d7;
L_148c6d7:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_148c6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_148c6e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(2);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148c72d; }
    goto L_148c6f9;
L_148c6f9:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(8) = (R(0)+R(0)*2);
    R(9) = (R(1)+R(8)*2);
    R(1) = 0x20d0800ull;
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8+0x4ull)));
    R(1) = R(7);
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_148c660(c); return;
L_148c72d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x148c735ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_148c660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(7)+0x60ull));
    { uint64_t a_ = LD64((R(3))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c762; }
    goto L_148c73e;
L_148c73e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xcull)));
    R(2) = (R(0)+R(1)*2);
    R(1) = 0x20d0800ull;
    R(0) = (uint32_t)(LD32((R(1)+R(2)*8)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2)*8+0x4ull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_148c762;
L_148c762:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_148c770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_148c770:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(6) = 0x1f0bff8ull;
    R(11) = LD64((R(2)));
    R(3) = R(2);
    R(0) = R(10);
    R(7) = R(10);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = LD64((R(11)+R(0)*8+0x40ull));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148c7e2; }
    goto L_148c7a8;
L_148c7a8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(10)*4)));
    R(1) = LD64((R(11)+R(0)*8+0x18ull));
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148c7bc; }
    goto L_148c7b7;
L_148c7b7:
    R(0) = R(10);
    goto L_148c7e5;
L_148c7bc:
    R(1) = R(11);
    goto L_148c7c0;
L_148c7c0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(8) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = LD64((R(1)+R(0)*8));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x148c7deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_148c7c0; }
    goto L_148c7e0;
L_148c7e0:
    goto L_148c7f7;
L_148c7e2:
    R(0) = R(7);
    goto L_148c7e5;
L_148c7e5:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = LD64((R(11)+R(0)*8));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_148c7f7;
L_148c7f7:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(7)*4)));
    R(1) = LD64((R(11)+R(0)*8+0x18ull));
    { uint64_t a_ = LD64((R(8)+R(2)*8+0x18ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(3)), R(8));
    if (CC_E(&F)) { goto L_148c836; }
    goto L_148c811;
L_148c811:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_148c836:
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(9));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_148c850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_148c850:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(7) = R(8);
    R(3) = R(2);
    R(6) = R(1);
    { uint64_t a_ = LD64((R(0)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148c8bd; }
    goto L_148c872;
L_148c872:
    R(1) = LD64((R(1)+0x58ull));
    R(4) -= 8; STS64(R(4), 0x148c87bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(3)));
    ST64((R(9)+0x48ull), R(0));
    R(0) = LD64((R(3)));
    R(8) = LD64((R(0)+0x48ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(8)), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x48ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x48ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x10ull), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x48ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x18ull), R(0));
    goto L_148c8bd;
L_148c8bd:
    R(0) = LD64((R(3)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = R(8), b_ = LD64((R(7))), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(0)+0x48ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST64((R(1)+R(2)*8), R(8));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(0)+R(1)*8+0x30ull), R(2));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_148c900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_148c900:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(7) = R(8);
    R(3) = R(2);
    R(6) = R(1);
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148c98b; }
    goto L_148c922;
L_148c922:
    R(1) = LD64((R(1)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x148c92bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1495b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(3)));
    ST64((R(9)+0x40ull), R(0));
    R(0) = LD64((R(3)));
    R(8) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(8)), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x10ull), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x18ull), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x40ull));
    R(0) = LD64((R(6)+0x70ull));
    ST64((R(1)+0x28ull), R(0));
    goto L_148c98b;
L_148c98b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = R(9), b_ = LD64((R(7))), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(6) = LDS64((R(4)+0x38ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xcull)));
    R(2) = (R(0)+R(1)*2);
    R(0) = 0x1f0c010ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4)));
    R(0) = LD64((R(3)));
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = LD64((R(0)+0x40ull));
    ST64((R(1)+R(8)*8), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_148c9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_148c9d0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6dc78ull, 8);
    R(0) = (uint32_t)(0x1ull);
    x5_ = XLDS(0x1f6dcb0ull, 8);
    x3_ = x1_;
    XSTS((R(4)), x6_, 16);
    x2_ = x1_;
    x6_ = XLDS(0x1f6dc48ull, 8);
    x0_ = x1_;
    goto L_148ca00;
L_148ca00:
    x_MULSD(&x3_, x6_);
    x4_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148ca0f; }
    goto L_148ca0b;
L_148ca0b:
    x_MULSD(&x2_, x5_);
    goto L_148ca0f;
L_148ca0f:
    x0_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSD(&x0_, x1_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_P(&F)) { goto L_148ca21; }
    goto L_148ca1f;
L_148ca1f:
    if (CC_E(&F)) { goto L_148ca29; }
    goto L_148ca21;
L_148ca21:
    rt_ucomi(&F, x0_.g[0], (x4_).g[0]);
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x148ca25ull); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_148ca00; }
    goto L_148ca27;
L_148ca27:
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x148ca27ull); r0_ = c->r[0]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_148ca00; }
    goto L_148ca29;
L_148ca29:
    x6_ = XLDS((R(4)), 16);
    x_ADDSD(&x2_, x1_);
    x0_ = x3_;
    XST(0x21c8d60ull, x3_, 8);
    x_MULSD(&x0_, XLDS(0x1f6dd38ull, 8));
    x1_ = x3_;
    x_MULSD(&x1_, XLDS(0x1f6dd78ull, 8));
    XST(0x21c8d58ull, x2_, 8);
    x2_ = x3_;
    x_ADDSD(&x0_, XLDS(0x1f6dcc8ull, 8));
    x_MULSD(&x2_, XLDS(0x1f6de68ull, 8));
    x_ADDSD(&x1_, XLDS(0x1f6dcc8ull, 8));
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x2_, XLDS(0x1f6ddd8ull, 8));
    x_MULSD(&x1_, x3_);
    XST(0x21c8d68ull, x0_, 8);
    x0_ = x3_;
    x_MULSD(&x0_, XLDS(0x1f6dda8ull, 8));
    XST(0x21c8d78ull, x1_, 8);
    x1_ = x3_;
    x_MULSD(&x1_, XLDS(0x1f6dde0ull, 8));
    x_ADDSD(&x0_, XLDS(0x1f6dd28ull, 8));
    x_MULSD(&x2_, x3_);
    x_ADDSD(&x1_, XLDS(0x1f6dd00ull, 8));
    x_MULSD(&x0_, x3_);
    x_MULSD(&x2_, x3_);
    x_MULSD(&x1_, x3_);
    XST(0x21c8d70ull, x0_, 8);
    x0_ = x3_;
    x_MULSD(&x0_, XLDS(0x1f6de30ull, 8));
    XST(0x21c8d90ull, x1_, 8);
    XST(0x21c8d98ull, x2_, 8);
    x_ADDSD(&x0_, XLDS(0x1f6dd70ull, 8));
    x_MULSD(&x0_, x3_);
    x_MULSD(&x0_, x3_);
    XST(0x21c8d80ull, x0_, 8);
    x0_ = x3_;
    x_MULSD(&x0_, XLDS(0x1f6de18ull, 8));
    x_ADDSD(&x0_, XLDS(0x1f6dd58ull, 8));
    x_MULSD(&x0_, x3_);
    XST(0x21c8d88ull, x0_, 8);
    x0_ = x3_;
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_148cb30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_148cb30:
    R(0) = R(4);
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)), 8);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(9)), 8);
    x0_ = x5_;
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0xfffffffffffffff0ull), R(7));
    ST64((R(0)+0xffffffffffffffe8ull), R(12));
    R(12) = R(9);
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(15) = R(2);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    x8_ = XLDS(0x1f70000ull, 8);
    x_XORPS(&x0_, x8_);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    rt_ucomi(&F, x4_.g[0], (x0_).g[0]);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x4_.g[0], (x5_).g[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148cba3; }
    goto L_148cb9c;
L_148cb9c:
    x5_ = XLD((R(2)+0x8ull), 8);
    goto L_148cba9;
L_148cba3:
    x4_ = XLD((R(9)+0x8ull), 8);
    goto L_148cba9;
L_148cba9:
    R(13) = LDS64((R(4)+0x80ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = R(15);
    R(11) = R(5);
    if (CC_NE(&F)) {
    R(0) = R(12);
    }
    R(7) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x1_ = XLD((R(0)), 8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = LDS64((R(4)+0x68ull));
    x3_ = x1_;
    x_XORPS(&x7_, x7_);
    if (CC_GE(&F)) { goto L_148cd25; }
    goto L_148cbeb;
L_148cbeb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_148cd25; }
    goto L_148cbf4;
L_148cbf4:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x5_;
    x_XORPS(&x0_, x8_);
    x2_ = x1_;
    rt_ucomi(&F, x4_.g[0], (x0_).g[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x4_.g[0], (x5_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148cc2b; }
    goto L_148cc14;
L_148cc14:
    x_ADDSD(&x2_, x5_);
    R(3) = (uint32_t)((R(10)+0x1ull));
    x0_ = x2_;
    x_SUBSD(&x0_, x5_);
    x5_ = XLD((R(15)+R(3)*8), 8);
    goto L_148cc40;
L_148cc2b:
    x_ADDSD(&x2_, x4_);
    R(14) = (uint32_t)((R(8)+0x1ull));
    x0_ = x2_;
    x_SUBSD(&x0_, x4_);
    x4_ = XLD((R(9)+R(14)*8), 8);
    goto L_148cc40;
L_148cc40:
    x_SUBSD(&x1_, x0_);
    x3_ = x2_;
    rt_ucomi(&F, x1_.g[0], (x7_).g[0]);
    if (CC_P(&F)) { goto L_148cc4f; }
    goto L_148cc4d;
L_148cc4d:
    if (CC_E(&F)) { goto L_148cc5a; }
    goto L_148cc4f;
L_148cc4f:
    XST((R(13)), x1_, 8);
    R(2) = (uint32_t)(0x1ull);
    goto L_148cc5a;
L_148cc5a:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_148cd25; }
    goto L_148cc66;
L_148cc66:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x20ull), x6_, 16);
    R(8) = (R(0)*8);
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_148cc80;
L_148cc80:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_148cd20; }
    goto L_148cc89;
L_148cc89:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x5_;
    x_XORPS(&x0_, x8_);
    rt_ucomi(&F, x4_.g[0], (x0_).g[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x4_.g[0], (x5_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_148ccd4; }
    goto L_148cca6;
L_148cca6:
    x_ADDSD(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x0_);
    x_ADDSD(&x3_, x5_);
    x5_ = XLD((R(15)+R(9)*8), 8);
    x6_ = x3_;
    goto L_148cd01;
L_148ccd4:
    x_ADDSD(&x2_, x4_);
    x6_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x6_, x0_);
    x_ADDSD(&x6_, x4_);
    x4_ = XLD((R(12)+R(10)*8), 8);
    goto L_148cd01;
L_148cd01:
    rt_ucomi(&F, x6_.g[0], (x7_).g[0]);
    x3_ = x2_;
    if (CC_P(&F)) { goto L_148cd0c; }
    goto L_148cd0a;
L_148cd0a:
    if (CC_E(&F)) { goto L_148cd17; }
    goto L_148cd0c;
L_148cd0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(8)), x6_, 8);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_148cd17;
L_148cd17:
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x148cd1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_148cc80; }
    goto L_148cd20;
L_148cd20:
    x6_ = XLDS((R(4)+0x20ull), 16);
    goto L_148cd25;
L_148cd25:
    x8_ = XLDS((R(4)), 16);
    R(6) = LDS64((R(4)+0x70ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_148cd97; }
    goto L_148cd3c;
L_148cd3c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*8);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_148cd50;
L_148cd50:
    x2_ = x3_;
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    x_ADDSD(&x2_, x5_);
    x0_ = x2_;
    x1_ = x2_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x5_, x1_);
    x_SUBSD(&x3_, x0_);
    x_ADDSD(&x3_, x5_);
    x5_ = XLD((R(15)+R(8)*8), 8);
    x0_ = x3_;
    x3_ = x2_;
    rt_ucomi(&F, x0_.g[0], (x7_).g[0]);
    if (CC_P(&F)) { goto L_148cd88; }
    goto L_148cd86;
L_148cd86:
    if (CC_E(&F)) { goto L_148cd92; }
    goto L_148cd88;
L_148cd88:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(1)), x0_, 8);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_148cd92;
L_148cd92:
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x148cd95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_148cd50; }
    goto L_148cd97;
L_148cd97:
    R(15) = LDS64((R(4)+0x30ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(14) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_148ce08; }
    goto L_148cda9;
L_148cda9:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(0)*8);
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_148cdc0;
L_148cdc0:
    x2_ = x3_;
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_ADDSD(&x2_, x4_);
    x0_ = x2_;
    x1_ = x2_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x3_, x0_);
    x_ADDSD(&x3_, x4_);
    x4_ = XLD((R(12)+R(1)*8), 8);
    x0_ = x3_;
    x3_ = x2_;
    rt_ucomi(&F, x0_.g[0], (x7_).g[0]);
    if (CC_P(&F)) { goto L_148cdf8; }
    goto L_148cdf6;
L_148cdf6:
    if (CC_E(&F)) { goto L_148ce03; }
    goto L_148cdf8;
L_148cdf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(8)), x0_, 8);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_148ce03;
L_148ce03:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x148ce06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_148cdc0; }
    goto L_148ce08;
L_148ce08:
    R(12) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    rt_ucomi(&F, x3_.g[0], (x7_).g[0]);
    x7_ = XLDS((R(4)+0x10ull), 16);
    if (CC_P(&F)) { goto L_148ce2c; }
    goto L_148ce1d;
L_148ce1d:
    if (CC_NE(&F)) { goto L_148ce2c; }
    goto L_148ce1f;
L_148ce1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148ce2c; }
    goto L_148ce23;
L_148ce23:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_148ce2c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    XST((R(13)+R(0)*8), x3_, 8);
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_148ce40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_148ce40:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 8);
    STS64((R(4)+0x60ull), R(3));
    x5_ = x3_;
    XSTS((R(4)+0x50ull), x6_, 16);
    R(3) = R(2);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_XORPS(&x6_, x6_);
    x_MULSD(&x5_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = x2_;
    XSTS((R(4)+0x10ull), x10_, 16);
    x10_ = x2_;
    XSTS((R(4)), x11_, 16);
    x11_ = XLD(0x21c8d58ull, 8);
    R(8) = (uint32_t)((R(1)+0x1ull));
    x8_ = x11_;
    x1_ = x5_;
    x_MULSD(&x8_, x2_);
    x0_ = x8_;
    x_SUBSD(&x0_, x2_);
    x2_ = x3_;
    x_MULSD(&x2_, x11_);
    x_SUBSD(&x8_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x9_, x8_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x8_);
    x_MULSD(&x2_, x9_);
    x4_ = x3_;
    x_MULSD(&x3_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x9_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x4_, x1_);
    rt_ucomi(&F, x4_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148cef7; }
    goto L_148cef5;
L_148cef5:
    if (CC_E(&F)) { goto L_148ceff; }
    goto L_148cef7;
L_148cef7:
    XST((R(9)), x4_, 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_148ceff;
L_148ceff:
    R(11) = R(0);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_148d2bc; }
    goto L_148cf0b;
L_148cf0b:
    XSTS((R(4)+0x40ull), x7_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(11), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_148d1fe; }
    goto L_148cf1c;
L_148cf1c:
    R(10) = (R(11)+0xfffffffffffffffbull);
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(8) = (R(10)*4+0x1ull);
    goto L_148cf40;
L_148cf40:
    x3_ = XLD((R(2)+0xfffffffffffffff0ull), 8);
    x2_ = x11_;
    x_MULSD(&x2_, x3_);
    x7_ = x3_;
    x_MULSD(&x7_, x10_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x1_ = x7_;
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x2_, x9_);
    x4_ = x3_;
    x_MULSD(&x3_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x9_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x4_, x1_);
    x2_ = x4_;
    x_ADDSD(&x2_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    rt_ucomi(&F, x5_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148cfba; }
    goto L_148cfb8;
L_148cfb8:
    if (CC_E(&F)) { goto L_148cfc5; }
    goto L_148cfba;
L_148cfba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x5_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148cfc5;
L_148cfc5:
    x5_ = x2_;
    x_ADDSD(&x5_, x7_);
    x0_ = x5_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x2_, x0_);
    rt_ucomi(&F, x2_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148cfdf; }
    goto L_148cfdd;
L_148cfdd:
    if (CC_E(&F)) { goto L_148cfea; }
    goto L_148cfdf;
L_148cfdf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x2_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148cfea;
L_148cfea:
    x3_ = XLD((R(2)+0xfffffffffffffff8ull), 8);
    x2_ = x11_;
    x_MULSD(&x2_, x3_);
    x7_ = x3_;
    x_MULSD(&x7_, x10_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x1_ = x7_;
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x2_, x9_);
    x4_ = x3_;
    x_MULSD(&x3_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x9_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x4_, x1_);
    x2_ = x4_;
    x_ADDSD(&x2_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    rt_ucomi(&F, x5_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d064; }
    goto L_148d062;
L_148d062:
    if (CC_E(&F)) { goto L_148d06f; }
    goto L_148d064;
L_148d064:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x5_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148d06f;
L_148d06f:
    x5_ = x2_;
    x_ADDSD(&x5_, x7_);
    x0_ = x5_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x2_, x0_);
    rt_ucomi(&F, x2_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d089; }
    goto L_148d087;
L_148d087:
    if (CC_E(&F)) { goto L_148d094; }
    goto L_148d089;
L_148d089:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x2_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148d094;
L_148d094:
    x3_ = XLD((R(2)), 8);
    x2_ = x11_;
    x_MULSD(&x2_, x3_);
    x7_ = x3_;
    x_MULSD(&x7_, x10_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x1_ = x7_;
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x2_, x9_);
    x4_ = x3_;
    x_MULSD(&x3_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x9_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x4_, x1_);
    x2_ = x4_;
    x_ADDSD(&x2_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    rt_ucomi(&F, x5_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d10d; }
    goto L_148d10b;
L_148d10b:
    if (CC_E(&F)) { goto L_148d118; }
    goto L_148d10d;
L_148d10d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x5_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148d118;
L_148d118:
    x5_ = x2_;
    x_ADDSD(&x5_, x7_);
    x0_ = x5_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x2_, x0_);
    rt_ucomi(&F, x2_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d132; }
    goto L_148d130;
L_148d130:
    if (CC_E(&F)) { goto L_148d13d; }
    goto L_148d132;
L_148d132:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x2_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148d13d;
L_148d13d:
    x3_ = XLD((R(2)+0x8ull), 8);
    x2_ = x11_;
    x_MULSD(&x2_, x3_);
    x7_ = x3_;
    x_MULSD(&x7_, x10_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x1_ = x7_;
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x2_, x9_);
    x4_ = x3_;
    x_MULSD(&x3_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x9_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x4_, x1_);
    x2_ = x4_;
    x_ADDSD(&x2_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    rt_ucomi(&F, x5_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d1b7; }
    goto L_148d1b5;
L_148d1b5:
    if (CC_E(&F)) { goto L_148d1c2; }
    goto L_148d1b7;
L_148d1b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x5_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148d1c2;
L_148d1c2:
    x5_ = x2_;
    x_ADDSD(&x5_, x7_);
    x0_ = x5_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x2_, x0_);
    rt_ucomi(&F, x2_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d1dc; }
    goto L_148d1da;
L_148d1da:
    if (CC_E(&F)) { goto L_148d1e7; }
    goto L_148d1dc;
L_148d1dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(9)+R(0)*8), x2_, 8);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_148d1e7;
L_148d1e7:
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x148d1efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_148cf40; }
    goto L_148d1f5;
L_148d1f5:
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_148d2b7; }
    goto L_148d1fe;
L_148d1fe:
    R(2) = (R(9)+R(0)*8);
    goto L_148d202;
L_148d202:
    x3_ = XLD((R(3)+R(8)*8), 8);
    x2_ = x11_;
    x_MULSD(&x2_, x3_);
    x7_ = x3_;
    x_MULSD(&x7_, x10_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x1_ = x7_;
    x_SUBSD(&x2_, x0_);
    x0_ = x2_;
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x2_, x9_);
    x4_ = x3_;
    x_MULSD(&x3_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x9_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x4_, x1_);
    x2_ = x4_;
    x_ADDSD(&x2_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    rt_ucomi(&F, x5_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d27d; }
    goto L_148d27b;
L_148d27b:
    if (CC_E(&F)) { goto L_148d287; }
    goto L_148d27d;
L_148d27d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(2)), x5_, 8);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_148d287;
L_148d287:
    x5_ = x2_;
    x_ADDSD(&x5_, x7_);
    x0_ = x5_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x2_, x0_);
    rt_ucomi(&F, x2_.g[0], (x6_).g[0]);
    if (CC_P(&F)) { goto L_148d2a1; }
    goto L_148d29f;
L_148d29f:
    if (CC_E(&F)) { goto L_148d2ab; }
    goto L_148d2a1;
L_148d2a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(2)), x2_, 8);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_148d2ab;
L_148d2ab:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x148d2b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_148d202; }
    goto L_148d2b7;
L_148d2b7:
    x7_ = XLDS((R(4)+0x40ull), 16);
    goto L_148d2bc;
L_148d2bc:
    x11_ = XLDS((R(4)), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    R(3) = LDS64((R(4)+0x60ull));
    rt_ucomi(&F, x5_.g[0], (x6_).g[0]);
    x6_ = XLDS((R(4)+0x50ull), 16);
    if (CC_P(&F)) { goto L_148d2f0; }
    goto L_148d2e3;
L_148d2e3:
    if (CC_NE(&F)) { goto L_148d2f0; }
    goto L_148d2e5;
L_148d2e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_148d2f0; }
    goto L_148d2e9;
L_148d2e9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_148d2f0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    XST((R(9)+R(0)*8), x5_, 8);
    R(0) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_148d310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_148d310:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffff0a0ull);
    R(0) = (uint32_t)(0x1060ull);
    R(4) -= 8; STS64(R(4), 0x148d32dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)), 8);
    x_XORPS(&x0_, x0_);
    x4_ = XLD((R(9)+0x10ull), 8);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x70ull), x0_, 16);
    R(6) = R(9);
    R(14) = R(8);
    XSTS((R(5)+0x80ull), x0_, 16);
    R(7) = R(1);
    XSTS((R(5)+0x90ull), x0_, 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xe0ull), x0_, 16);
    XSTS((R(5)+0xf0ull), x0_, 16);
    XSTS((R(4)+0x1050ull), x6_, 16);
    XSTS((R(4)+0x1040ull), x7_, 16);
    XSTS((R(4)+0x1030ull), x8_, 16);
    XSTS((R(4)+0x1020ull), x9_, 16);
    XSTS((R(4)+0x1010ull), x10_, 16);
    XSTS((R(4)+0x1000ull), x11_, 16);
    XSTS((R(4)+0xff0ull), x12_, 16);
    XSTS((R(4)+0xfe0ull), x13_, 16);
    XSTS((R(4)+0xfd0ull), x14_, 16);
    XSTS((R(4)+0xfc0ull), x15_, 16);
    x8_ = XLD((R(1)), 8);
    x15_ = XLD((R(8)), 8);
    x0_ = x8_;
    x9_ = XLD((R(2)), 8);
    x_SUBSD(&x0_, x2_);
    x13_ = XLD((R(1)+0x8ull), 8);
    x14_ = XLD((R(2)+0x8ull), 8);
    x12_ = XLD((R(8)+0x8ull), 8);
    x6_ = x14_;
    x10_ = XLD((R(2)+0x10ull), 8);
    x3_ = x12_;
    x11_ = XLD(0x21c8d58ull, 8);
    XSTS((R(4)+0x50ull), x0_, 8);
    x0_ = x15_;
    x_SUBSD(&x0_, x2_);
    XSTS((R(5)+0x100ull), x1_, 16);
    XSTS((R(5)+0x110ull), x1_, 16);
    XSTS((R(5)+0xfa8ull), x0_, 8);
    x0_ = x13_;
    XSTS((R(5)+0x120ull), x1_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    XSTS((R(5)+0x200ull), x1_, 16);
    XSTS((R(5)+0x210ull), x1_, 16);
    XSTS((R(5)+0x220ull), x1_, 16);
    XSTS((R(5)+0x230ull), x1_, 16);
    XSTS((R(5)+0x240ull), x1_, 16);
    XSTS((R(5)+0x250ull), x1_, 16);
    XSTS((R(5)+0x260ull), x1_, 16);
    XSTS((R(5)+0x270ull), x1_, 16);
    x1_ = x9_;
    x_SUBSD(&x1_, x2_);
    x2_ = XLD((R(9)+0x8ull), 8);
    x_SUBSD(&x0_, x2_);
    x_SUBSD(&x3_, x2_);
    x_SUBSD(&x6_, x2_);
    x2_ = XLD((R(1)+0x10ull), 8);
    x_SUBSD(&x2_, x4_);
    XSTS((R(4)+0x78ull), x1_, 8);
    XSTS((R(5)+0xfb8ull), x0_, 8);
    x0_ = x10_;
    x_SUBSD(&x0_, x4_);
    XSTS((R(5)+0xfb0ull), x3_, 8);
    XSTS((R(4)+0x58ull), x6_, 8);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 8);
    x2_ = XLD((R(8)+0x10ull), 8);
    x_SUBSD(&x2_, x4_);
    XSTS((R(4)+0x60ull), x0_, 8);
    x0_ = x3_;
    x_MULSD(&x0_, x1_);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 8);
    x2_ = x11_;
    x_MULSD(&x2_, x1_);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    x0_ = x2_;
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x4_ = x1_;
    x5_ = x2_;
    x_SUBSD(&x5_, x0_);
    x1_ = x11_;
    x_MULSD(&x1_, x3_);
    x_SUBSD(&x4_, x5_);
    x2_ = x1_;
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 8);
    x0_ = x1_;
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x6_;
    x_SUBSD(&x1_, x2_);
    x2_ = x11_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS((R(5)+0xfa8ull), 8);
    x_MULSD(&x0_, x1_);
    x4_ = x1_;
    x_MULSD(&x2_, x1_);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 8);
    x0_ = x2_;
    XSTS((R(4)+0x68ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x6_ = x2_;
    x1_ = XLDS((R(4)+0x58ull), 8);
    x2_ = x11_;
    x_MULSD(&x2_, x1_);
    x3_ = x1_;
    x_SUBSD(&x6_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0xffffffffffffffa8ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 8);
    x_SUBSD(&x4_, x6_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x6_);
    x_MULSD(&x2_, x4_);
    x5_ = x3_;
    x_MULSD(&x3_, x6_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x4_);
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    x_SUBSD(&x1_, x3_);
    x3_ = x7_;
    x_SUBSD(&x5_, x1_);
    x1_ = x7_;
    x_SUBSD(&x3_, x5_);
    x_SUBSD(&x1_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x5_);
    x_ADDSD(&x0_, x3_);
    x5_ = x3_;
    x_ADDSD(&x5_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x5_;
    x_ADDSD(&x7_, x1_);
    x1_ = x5_;
    x_SUBSD(&x1_, x2_);
    XSTS((R(5)+0x1a0ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x2_, x0_);
    x_ADDSD(&x2_, x3_);
    x1_ = x2_;
    x4_ = x2_;
    x_SUBSD(&x4_, XLDS((R(5)+0xffffffffffffffe8ull), 8));
    x_SUBSD(&x1_, x4_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLDS((R(5)+0xffffffffffffffe8ull), 8));
    x_ADDSD(&x0_, x4_);
    R(1) = (uint32_t)(0x4ull);
    R(9) = (R(5)+0xc0ull);
    R(2) = (R(5)+0x1a0ull);
    x_SUBSD(&x2_, x0_);
    x_ADDSD(&x2_, x1_);
    XSTS((R(5)+0x1a8ull), x2_, 8);
    x2_ = x5_;
    x_ADDSD(&x2_, x4_);
    x1_ = x2_;
    XSTS((R(5)+0x1b8ull), x2_, 8);
    x_SUBSD(&x1_, x5_);
    x0_ = x2_;
    x2_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    XSTS((R(5)+0x1b0ull), x5_, 8);
    R(4) -= 8; STS64(R(4), 0x148d6adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xfb8ull), 8);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(5)+0xfa8ull), 8);
    x3_ = x1_;
    x5_ = XLDS((R(4)+0x68ull), 8);
    x6_ = x1_;
    x_MULSD(&x6_, x2_);
    x4_ = x2_;
    x0_ = x5_;
    x_SUBSD(&x0_, x2_);
    x2_ = x11_;
    x_MULSD(&x2_, x1_);
    XSTS((R(5)+0x48ull), x6_, 8);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0xffffffffffffff98ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x1_ = x6_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x2_);
    x2_ = x11_;
    x_SUBSD(&x1_, x3_);
    x3_ = XLDS((R(5)+0xfb0ull), 8);
    x0_ = x3_;
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 8);
    x_MULSD(&x0_, x1_);
    x4_ = x1_;
    x_MULSD(&x2_, x1_);
    XSTS((R(5)+0x30ull), x0_, 8);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x5_ = x2_;
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x1_ = XLDS((R(5)+0x30ull), 8);
    x_SUBSD(&x5_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x2_ = XLDS((R(5)+0x48ull), 8);
    x_SUBSD(&x6_, x1_);
    x5_ = x2_;
    R(9) = (R(5)+0x100ull);
    x1_ = x7_;
    R(2) = (R(5)+0x1c0ull);
    x3_ = x7_;
    R(1) = (uint32_t)(0x4ull);
    x_SUBSD(&x3_, x6_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x5_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x7_, x0_);
    x0_ = x5_;
    x_ADDSD(&x7_, x1_);
    x1_ = x5_;
    x_SUBSD(&x1_, x2_);
    XSTS((R(5)+0x1c0ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x2_, x0_);
    x_ADDSD(&x2_, x3_);
    x1_ = x2_;
    x4_ = x2_;
    x_SUBSD(&x4_, XLDS((R(5)+0x30ull), 8));
    x_SUBSD(&x1_, x4_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLDS((R(5)+0x30ull), 8));
    x_ADDSD(&x0_, x4_);
    x_SUBSD(&x2_, x0_);
    x_ADDSD(&x2_, x1_);
    XSTS((R(5)+0x1c8ull), x2_, 8);
    x2_ = x5_;
    x_ADDSD(&x2_, x4_);
    x1_ = x2_;
    XSTS((R(5)+0x1d8ull), x2_, 8);
    x_SUBSD(&x1_, x5_);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x60ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    XSTS((R(5)+0x1d0ull), x5_, 8);
    R(4) -= 8; STS64(R(4), 0x148d873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x50ull), 8);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x58ull), 8);
    x4_ = x3_;
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x6_ = x1_;
    x5_ = XLDS((R(4)+0x70ull), 8);
    x_MULSD(&x6_, x3_);
    x0_ = x5_;
    x_SUBSD(&x0_, x3_);
    x3_ = x1_;
    XSTS((R(5)+0x38ull), x6_, 8);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x1_);
    x1_ = x6_;
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x3_ = XLDS((R(5)+0xfb8ull), 8);
    x0_ = x3_;
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS((R(4)+0x78ull), 8);
    x_MULSD(&x0_, x1_);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 8);
    x2_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    R(9) = (R(5)+0x70ull);
    x5_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    R(2) = (R(5)+0x1e0ull);
    x4_ = x1_;
    x0_ = x5_;
    x_SUBSD(&x0_, x1_);
    R(1) = (uint32_t)(0x4ull);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x3_);
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0x38ull), 8);
    x5_ = x2_;
    x_SUBSD(&x1_, x3_);
    x3_ = x7_;
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x3_, x6_);
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x5_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x7_, x0_);
    x0_ = x5_;
    x_ADDSD(&x7_, x1_);
    x1_ = x5_;
    x_SUBSD(&x1_, x2_);
    XSTS((R(5)+0x1e0ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x2_, x0_);
    x_ADDSD(&x2_, x3_);
    x1_ = x2_;
    x4_ = x2_;
    x_SUBSD(&x4_, XLDS((R(5)+0xfffffffffffffff0ull), 8));
    x_SUBSD(&x1_, x4_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLDS((R(5)+0xfffffffffffffff0ull), 8));
    x_ADDSD(&x0_, x4_);
    x_SUBSD(&x2_, x0_);
    x_ADDSD(&x2_, x1_);
    XSTS((R(5)+0x1e8ull), x2_, 8);
    x2_ = x5_;
    x_ADDSD(&x2_, x4_);
    x1_ = x2_;
    XSTS((R(5)+0x1f8ull), x2_, 8);
    x_SUBSD(&x1_, x5_);
    x0_ = x2_;
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x4_);
    XSTS((R(5)+0x1f0ull), x5_, 8);
    R(4) -= 8; STS64(R(4), 0x148da1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x100ull);
    R(0) = (R(5)+0x200ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(5)+0xc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x148da42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x2c0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x70ull);
    R(2) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x148da63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0x2c0ull), 8);
    R(15) = (uint32_t)(0x1ull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_148dad1; }
    goto L_148da79;
L_148da79:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(3), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_148dac0; }
    goto L_148da82;
L_148da82:
    R(8) = (R(3)+0xfffffffffffffffdull);
    goto L_148da86;
L_148da86:
    x_ADDSD(&x3_, XLD((R(5)+R(1)*8+0x2c0ull), 8));
    x_ADDSD(&x3_, XLD((R(5)+R(1)*8+0x2c8ull), 8));
    x_ADDSD(&x3_, XLD((R(5)+R(1)*8+0x2d0ull), 8));
    x_ADDSD(&x3_, XLD((R(5)+R(1)*8+0x2d8ull), 8));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x148dab1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_148da86; }
    goto L_148dab3;
L_148dab3:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_148dad1; }
    goto L_148dab8;
L_148dab8:
    goto L_148dac0;
L_148dac0:
    x_ADDSD(&x3_, XLD((R(5)+R(1)*8+0x2c0ull), 8));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x148dacfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_148dac0; }
    goto L_148dad1;
L_148dad1:
    x1_ = XLD(0x21c8d78ull, 8);
    x_MULSD(&x1_, XLDS((R(5)+0xfc0ull), 8));
    rt_ucomi(&F, x3_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_148dce2; }
    goto L_148daeb;
L_148daeb:
    x0_ = x3_;
    x_XORPS(&x0_, XLDS(0x1f70000ull, 16));
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_148dce2; }
    goto L_148daff;
L_148daff:
    x4_ = XLD((R(6)), 8);
    x1_ = x8_;
    x5_ = XLD((R(6)+0x8ull), 8);
    x2_ = x9_;
    x_SUBSD(&x2_, XLDS((R(4)+0x78ull), 8));
    x6_ = XLDS((R(4)+0x50ull), 8);
    x7_ = XLDS((R(5)+0xfb8ull), 8);
    x_SUBSD(&x1_, x6_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x6_);
    x_SUBSD(&x8_, x0_);
    x0_ = x2_;
    x_ADDSD(&x0_, XLDS((R(4)+0x78ull), 8));
    x_SUBSD(&x2_, x4_);
    x_ADDSD(&x8_, x1_);
    x1_ = x15_;
    x_SUBSD(&x1_, XLDS((R(5)+0xfa8ull), 8));
    x_SUBSD(&x9_, x0_);
    XSTS((R(5)+0xffffffffffffffd8ull), x8_, 8);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, XLDS((R(5)+0xfa8ull), 8));
    x4_ = XLD((R(14)+0x10ull), 8);
    x_ADDSD(&x9_, x2_);
    x2_ = x13_;
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x15_, x0_);
    XSTS((R(5)+0xb8ull), x9_, 8);
    x0_ = x2_;
    x_SUBSD(&x2_, x5_);
    x_ADDSD(&x0_, x7_);
    x_ADDSD(&x15_, x1_);
    x1_ = x14_;
    x_SUBSD(&x1_, XLDS((R(4)+0x58ull), 8));
    x_SUBSD(&x13_, x0_);
    x0_ = x1_;
    x_SUBSD(&x1_, x5_);
    x_ADDSD(&x0_, XLDS((R(4)+0x58ull), 8));
    x_ADDSD(&x13_, x2_);
    x2_ = x12_;
    x_SUBSD(&x2_, XLDS((R(5)+0xfb0ull), 8));
    x_SUBSD(&x14_, x0_);
    x0_ = x2_;
    x_SUBSD(&x2_, x5_);
    x_ADDSD(&x0_, XLDS((R(5)+0xfb0ull), 8));
    x5_ = XLD((R(7)+0x10ull), 8);
    x_ADDSD(&x14_, x1_);
    x1_ = x5_;
    x_SUBSD(&x1_, XLDS((R(5)+0xffffffffffffff88ull), 8));
    x_SUBSD(&x12_, x0_);
    x0_ = x1_;
    x_ADDSD(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 8));
    x_SUBSD(&x1_, XLD((R(6)+0x10ull), 8));
    x_ADDSD(&x12_, x2_);
    x2_ = x10_;
    x_SUBSD(&x2_, XLDS((R(4)+0x60ull), 8));
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_ADDSD(&x0_, XLDS((R(4)+0x60ull), 8));
    x_SUBSD(&x2_, XLD((R(6)+0x10ull), 8));
    x_ADDSD(&x5_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, XLDS((R(5)+0xffffffffffffff80ull), 8));
    x_SUBSD(&x10_, x0_);
    XSTS((R(5)+0xffffffffffffffb8ull), x5_, 8);
    x0_ = x1_;
    x_ADDSD(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 8));
    x_SUBSD(&x1_, XLD((R(6)+0x10ull), 8));
    x_ADDSD(&x10_, x2_);
    x_SUBSD(&x4_, x0_);
    XSTS((R(5)+0xfa0ull), x10_, 8);
    x_XORPS(&x10_, x10_);
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    x_ADDSD(&x4_, x1_);
    XSTS((R(5)+0xffffffffffffffb0ull), x4_, 8);
    if (CC_P(&F)) { goto L_148dd33; }
    goto L_148dc74;
L_148dc74:
    if (CC_NE(&F)) { goto L_148dd33; }
    goto L_148dc7a;
L_148dc7a:
    rt_ucomi(&F, x9_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd33; }
    goto L_148dc85;
L_148dc85:
    if (CC_NE(&F)) { goto L_148dd33; }
    goto L_148dc8b;
L_148dc8b:
    rt_ucomi(&F, x15_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd33; }
    goto L_148dc96;
L_148dc96:
    if (CC_NE(&F)) { goto L_148dd33; }
    goto L_148dc9c;
L_148dc9c:
    rt_ucomi(&F, x13_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd33; }
    goto L_148dca7;
L_148dca7:
    if (CC_NE(&F)) { goto L_148dd33; }
    goto L_148dcad;
L_148dcad:
    rt_ucomi(&F, x14_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd33; }
    goto L_148dcb4;
L_148dcb4:
    if (CC_NE(&F)) { goto L_148dd33; }
    goto L_148dcb6;
L_148dcb6:
    rt_ucomi(&F, x12_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd33; }
    goto L_148dcbd;
L_148dcbd:
    x2_ = XLDS((R(5)+0xfa0ull), 8);
    if (CC_NE(&F)) { goto L_148dd3b; }
    goto L_148dcc7;
L_148dcc7:
    rt_ucomi(&F, x5_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd3b; }
    goto L_148dcce;
L_148dcce:
    if (CC_NE(&F)) { goto L_148dd3b; }
    goto L_148dcd0;
L_148dcd0:
    rt_ucomi(&F, x2_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd3b; }
    goto L_148dcd7;
L_148dcd7:
    if (CC_NE(&F)) { goto L_148dd3b; }
    goto L_148dcd9;
L_148dcd9:
    rt_ucomi(&F, x4_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148dd3b; }
    goto L_148dce0;
L_148dce0:
    if (CC_NE(&F)) { goto L_148dd3b; }
    goto L_148dce2;
L_148dce2:
    x0_ = x3_;
    goto L_148dce5;
L_148dce5:
    R(11) = (R(4)+0x1060ull);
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
L_148dd33:
    x2_ = XLDS((R(5)+0xfa0ull), 8);
    goto L_148dd3b;
L_148dd3b:
    x0_ = XLD(0x21c8d80ull, 8);
    x11_ = x15_;
    x_MULSD(&x0_, XLDS((R(5)+0xfc0ull), 8));
    x1_ = x3_;
    x_MULSD(&x11_, XLDS((R(4)+0x58ull), 8));
    x_ANDPS(&x1_, XLDS(0x1f6fff0ull, 16));
    x_MULSD(&x1_, XLD(0x21c8d68ull, 8));
    XSTS((R(5)+0x28ull), x11_, 8);
    x11_ = x14_;
    x_MULSD(&x11_, XLDS((R(5)+0xfa8ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = x12_;
    x_MULSD(&x0_, XLDS((R(4)+0x78ull), 8));
    XSTS((R(5)+0x8ull), x11_, 8);
    x11_ = x15_;
    x_MULSD(&x11_, x7_);
    XSTS((R(5)+0x20ull), x0_, 8);
    x0_ = x9_;
    x_MULSD(&x0_, XLDS((R(5)+0xfb0ull), 8));
    XSTS((R(5)+0xffffffffffffffd0ull), x11_, 8);
    x11_ = x13_;
    x_MULSD(&x11_, XLDS((R(5)+0xfa8ull), 8));
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 8);
    x0_ = x13_;
    x_MULSD(&x0_, XLDS((R(4)+0x78ull), 8));
    XSTS((R(5)+0xfc0ull), x11_, 8);
    x11_ = x12_;
    x_MULSD(&x11_, x6_);
    XSTS((R(5)), x0_, 8);
    x0_ = x9_;
    x_MULSD(&x0_, x7_);
    XSTS((R(5)+0x18ull), x11_, 8);
    x11_ = x8_;
    x_MULSD(&x11_, XLDS((R(5)+0xfb0ull), 8));
    XSTS((R(5)+0x10ull), x0_, 8);
    XSTS((R(5)+0xb0ull), x1_, 8);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    x_ADDSD(&x1_, XLDS((R(5)+0x20ull), 8));
    XSTS((R(5)+0x40ull), x11_, 8);
    x11_ = x14_;
    x0_ = XLDS((R(5)+0x40ull), 8);
    x_ADDSD(&x0_, XLDS((R(5)+0x18ull), 8));
    x_MULSD(&x11_, x6_);
    x6_ = XLDS((R(5)+0xfc0ull), 8);
    x_ADDSD(&x6_, XLDS((R(5)+0xffffffffffffffd0ull), 8));
    XSTS((R(5)+0xffffffffffffffc8ull), x11_, 8);
    x11_ = x8_;
    x_MULSD(&x11_, XLDS((R(4)+0x58ull), 8));
    x_SUBSD(&x6_, x0_);
    x0_ = XLDS((R(5)+0x48ull), 8);
    x_SUBSD(&x0_, XLDS((R(5)+0x30ull), 8));
    XSTS((R(5)+0xfffffffffffffff8ull), x11_, 8);
    x_MULSD(&x6_, XLDS((R(4)+0x60ull), 8));
    x_MULSD(&x0_, x2_);
    x2_ = x11_;
    x_ADDSD(&x2_, XLDS((R(5)+0xffffffffffffffc8ull), 8));
    x11_ = XLD(0x21c8d58ull, 8);
    x_ADDSD(&x6_, x0_);
    x0_ = XLDS((R(5)+0x8ull), 8);
    x_ADDSD(&x0_, XLDS((R(5)+0x28ull), 8));
    x_SUBSD(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    x_SUBSD(&x0_, XLDS((R(5)+0xffffffffffffffe8ull), 8));
    x_MULSD(&x1_, XLDS((R(5)+0xffffffffffffff88ull), 8));
    x_MULSD(&x0_, x5_);
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(5)+0x10ull), 8);
    x_ADDSD(&x0_, XLDS((R(5)), 8));
    x_ADDSD(&x6_, x1_);
    x_SUBSD(&x2_, x0_);
    x0_ = XLDS((R(5)+0x38ull), 8);
    x_SUBSD(&x0_, XLDS((R(5)+0xfffffffffffffff0ull), 8));
    x_MULSD(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 8));
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x2_, x0_);
    x_ADDSD(&x6_, x2_);
    x2_ = XLDS((R(5)+0xb0ull), 8);
    x_ADDSD(&x6_, x3_);
    rt_ucomi(&F, x6_.g[0], (x2_).g[0]);
    if (CC_AE(&F)) { goto L_14904e5; }
    goto L_148dee7;
L_148dee7:
    x1_ = XLDS(0x1f70000ull, 8);
    x0_ = x6_;
    x_XORPS(&x0_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_AE(&F)) { goto L_14904e5; }
    goto L_148deff;
L_148deff:
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    R(8) = (uint32_t)(0x2ull);
    if (CC_P(&F)) { goto L_148e055; }
    goto L_148df10;
L_148df10:
    if (CC_NE(&F)) { goto L_148e055; }
    goto L_148df16;
L_148df16:
    rt_ucomi(&F, x13_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148df41; }
    goto L_148df1d;
L_148df1d:
    if (CC_NE(&F)) { goto L_148df41; }
    goto L_148df1f;
L_148df1f:
    x7_ = XLDS((R(5)+0xfb0ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0x100ull), x10_, 8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0x50ull), x10_, 8);
    goto L_148e477;
L_148df41:
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x6_ = x13_;
    x8_ = XLDS((R(5)+0xfa8ull), 8);
    x_XORPS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x78ull), 8);
    x5_ = x6_;
    x3_ = x1_;
    x_MULSD(&x5_, x11_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x7_ = x6_;
    x_MULSD(&x7_, x1_);
    x0_ = x5_;
    x_SUBSD(&x0_, x6_);
    XSTS((R(5)+0x108ull), x7_, 8);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x1_);
    x1_ = x7_;
    x7_ = XLDS((R(5)+0xfc0ull), 8);
    XSTS((R(5)+0x58ull), x7_, 8);
    x_SUBSD(&x6_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x6_);
    x4_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x6_);
    x6_ = x13_;
    x5_ = x13_;
    x_MULSD(&x6_, x11_);
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(4)+0x68ull), 8);
    x0_ = x6_;
    x_SUBSD(&x0_, x13_);
    x_SUBSD(&x1_, x3_);
    x3_ = x8_;
    x_SUBSD(&x6_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 8);
    x_SUBSD(&x4_, x1_);
    x1_ = x7_;
    x7_ = XLDS((R(5)+0xfb0ull), 8);
    x_SUBSD(&x0_, x8_);
    x_SUBSD(&x5_, x6_);
    XSTS((R(5)+0x100ull), x4_, 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x6_);
    x_MULSD(&x2_, x5_);
    x4_ = x3_;
    x_MULSD(&x3_, x6_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x5_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x4_, x1_);
    x1_ = XLDS(0x1f70000ull, 8);
    XSTS((R(5)+0x50ull), x4_, 8);
    goto L_148e480;
L_148e055:
    rt_ucomi(&F, x13_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148e16d; }
    goto L_148e060;
L_148e060:
    if (CC_NE(&F)) { goto L_148e16d; }
    goto L_148e066;
L_148e066:
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x6_ = x8_;
    x3_ = XLDS((R(4)+0x58ull), 8);
    x5_ = x8_;
    x7_ = XLDS((R(5)+0xfffffffffffffff8ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSD(&x6_, x11_);
    x1_ = x7_;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0x108ull), x7_, 8);
    x0_ = x6_;
    x_SUBSD(&x0_, x8_);
    x_SUBSD(&x6_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x_SUBSD(&x0_, XLDS((R(4)+0x58ull), 8));
    x_SUBSD(&x5_, x6_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x6_);
    x_MULSD(&x2_, x5_);
    x4_ = x3_;
    x_MULSD(&x3_, x6_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x5_);
    x6_ = x8_;
    x_XORPS(&x6_, XLDS(0x1f70000ull, 16));
    x7_ = x6_;
    x5_ = x6_;
    x_SUBSD(&x1_, x2_);
    x_MULSD(&x5_, x11_);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x_SUBSD(&x1_, x3_);
    x0_ = x5_;
    x_SUBSD(&x0_, x6_);
    x_SUBSD(&x4_, x1_);
    x1_ = XLDS((R(5)+0xfb0ull), 8);
    x_SUBSD(&x5_, x0_);
    x_MULSD(&x7_, x1_);
    x3_ = x1_;
    x0_ = x2_;
    x_SUBSD(&x0_, x1_);
    XSTS((R(5)+0x100ull), x4_, 8);
    x_SUBSD(&x6_, x5_);
    XSTS((R(5)+0x58ull), x7_, 8);
    x1_ = x7_;
    x7_ = XLDS((R(5)+0xfb0ull), 8);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x6_);
    x4_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x6_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x4_, x1_);
    XSTS((R(5)+0x50ull), x4_, 8);
    goto L_148e46f;
L_148e16d:
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x9_ = x8_;
    x3_ = XLDS((R(4)+0x58ull), 8);
    x4_ = x8_;
    x1_ = XLDS((R(5)+0xfffffffffffffff8ull), 8);
    x_MULSD(&x9_, x11_);
    x0_ = x9_;
    x5_ = x9_;
    x_SUBSD(&x0_, x8_);
    x8_ = x13_;
    x_MULSD(&x8_, x11_);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, XLDS((R(4)+0x58ull), 8));
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x7_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x7_, x4_);
    x0_ = x8_;
    x5_ = x8_;
    x_SUBSD(&x0_, x13_);
    x4_ = x13_;
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, XLDS((R(4)+0x78ull), 8));
    x_SUBSD(&x1_, x3_);
    x3_ = XLDS((R(4)+0x78ull), 8);
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x7_, x1_);
    x1_ = XLDS((R(5)), 8);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x5_);
    x5_ = XLDS((R(5)+0xfffffffffffffff8ull), 8);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x4_ = x5_;
    x_SUBSD(&x1_, x2_);
    x2_ = x7_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x6_, x1_);
    x1_ = x7_;
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x1_, x2_);
    x_ADDSD(&x4_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x6_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x7_, x0_);
    x0_ = x4_;
    x_ADDSD(&x7_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x5_);
    XSTS((R(5)+0x100ull), x7_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x2_);
    x2_ = x4_;
    x1_ = x5_;
    x3_ = x5_;
    x_SUBSD(&x3_, XLDS((R(5)), 8));
    x_SUBSD(&x1_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLDS((R(5)), 8));
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x1_);
    XSTS((R(5)+0x108ull), x5_, 8);
    x7_ = XLDS((R(5)+0xfb0ull), 8);
    x_ADDSD(&x2_, x3_);
    R(6) = (uint32_t)(0x4ull);
    x1_ = x2_;
    XSTS((R(5)+0x118ull), x2_, 8);
    x_SUBSD(&x1_, x4_);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x68ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0xfc0ull), 8);
    x_SUBSD(&x4_, x0_);
    x0_ = x8_;
    x_SUBSD(&x0_, x13_);
    x_ADDSD(&x4_, x3_);
    x3_ = XLDS((R(5)+0xfa8ull), 8);
    x_SUBSD(&x8_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, XLDS((R(5)+0xfa8ull), 8));
    XSTS((R(5)+0x110ull), x4_, 8);
    x4_ = x13_;
    x_SUBSD(&x4_, x8_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x8_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x8_);
    x8_ = XLDS((R(5)+0x40ull), 8);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x0_ = x9_;
    x4_ = XLDS((R(5)+0xffffffffffffffd8ull), 8);
    x_SUBSD(&x0_, x4_);
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x_SUBSD(&x9_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x_SUBSD(&x1_, x3_);
    x3_ = x7_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x4_, x9_);
    x_SUBSD(&x6_, x1_);
    x1_ = x8_;
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x9_);
    x5_ = x3_;
    x_MULSD(&x3_, x9_);
    x_MULSD(&x5_, x4_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x1_ = x6_;
    x_SUBSD(&x2_, x5_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x5_);
    x5_ = XLDS((R(5)+0xfc0ull), 8);
    x_ADDSD(&x0_, x2_);
    x4_ = x5_;
    x_ADDSD(&x4_, x2_);
    x_SUBSD(&x6_, x0_);
    x0_ = x4_;
    x_ADDSD(&x6_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x5_);
    XSTS((R(5)+0x50ull), x6_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x2_);
    x3_ = x5_;
    x1_ = x5_;
    x_SUBSD(&x3_, x8_);
    x_SUBSD(&x1_, x3_);
    x9_ = XLDS((R(5)+0xb8ull), 8);
    x0_ = x1_;
    x2_ = x4_;
    x_ADDSD(&x0_, x3_);
    x_ADDSD(&x2_, x3_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0x68ull), x2_, 8);
    x_ADDSD(&x5_, x1_);
    x1_ = x2_;
    x_SUBSD(&x1_, x4_);
    XSTS((R(5)+0x58ull), x5_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x4_, x0_);
    x_ADDSD(&x4_, x3_);
    XSTS((R(5)+0x60ull), x4_, 8);
    goto L_148e46f;
L_148e46f:
    x1_ = XLDS(0x1f70000ull, 8);
    goto L_148e477;
L_148e477:
    x8_ = XLDS((R(5)+0xfa8ull), 8);
    goto L_148e480;
L_148e480:
    rt_ucomi(&F, x9_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148e5ca; }
    goto L_148e48b;
L_148e48b:
    if (CC_NE(&F)) { goto L_148e5ca; }
    goto L_148e491;
L_148e491:
    rt_ucomi(&F, x14_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148e4bf; }
    goto L_148e498;
L_148e498:
    if (CC_NE(&F)) { goto L_148e4bf; }
    goto L_148e49a;
L_148e49a:
    x7_ = XLDS((R(5)+0xfb8ull), 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0x160ull), x10_, 8);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0xc0ull), x10_, 8);
    goto L_148e9d1;
L_148e4bf:
    x6_ = XLDS((R(4)+0x68ull), 8);
    x4_ = x14_;
    x7_ = XLDS((R(5)+0xffffffffffffffc8ull), 8);
    x_XORPS(&x4_, x1_);
    x3_ = x4_;
    XSTS((R(5)+0xc8ull), x7_, 8);
    x5_ = x4_;
    x_MULSD(&x3_, x11_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSD(&x5_, x8_);
    x0_ = x3_;
    x_SUBSD(&x0_, x4_);
    x1_ = x5_;
    XSTS((R(5)+0x168ull), x5_, 8);
    x5_ = x14_;
    x_SUBSD(&x3_, x0_);
    x0_ = x6_;
    x_SUBSD(&x0_, x8_);
    x_SUBSD(&x4_, x3_);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x8_, x6_);
    x0_ = x6_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x4_);
    x2_ = x8_;
    x_MULSD(&x8_, x3_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x2_, x4_);
    x_SUBSD(&x1_, x6_);
    x6_ = x14_;
    x_MULSD(&x6_, x11_);
    x_SUBSD(&x1_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 8);
    x0_ = x6_;
    x3_ = x8_;
    x_SUBSD(&x0_, x14_);
    x_SUBSD(&x2_, x1_);
    x1_ = x7_;
    x7_ = XLDS((R(5)+0xfb8ull), 8);
    x_SUBSD(&x6_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 8);
    x_SUBSD(&x0_, x8_);
    XSTS((R(5)+0x160ull), x2_, 8);
    x2_ = XLDS((R(4)+0x70ull), 8);
    x_SUBSD(&x5_, x6_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x6_);
    x_MULSD(&x2_, x5_);
    x4_ = x3_;
    x_MULSD(&x3_, x6_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x5_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x4_, x1_);
    XSTS((R(5)+0xc0ull), x4_, 8);
    goto L_148e9d8;
L_148e5ca:
    rt_ucomi(&F, x14_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148e6dd; }
    goto L_148e5d5;
L_148e5d5:
    if (CC_NE(&F)) { goto L_148e6dd; }
    goto L_148e5db;
L_148e5db:
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x4_ = x9_;
    x6_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    x3_ = x9_;
    x_MULSD(&x4_, x11_);
    x1_ = x6_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0x168ull), x6_, 8);
    x6_ = x9_;
    x_XORPS(&x6_, XLDS(0x1f70000ull, 16));
    x0_ = x4_;
    x_SUBSD(&x0_, x9_);
    x_SUBSD(&x4_, x0_);
    x0_ = x5_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x3_, x4_);
    x_SUBSD(&x5_, x0_);
    x_SUBSD(&x7_, x5_);
    x0_ = x5_;
    x_MULSD(&x0_, x4_);
    x_MULSD(&x5_, x3_);
    x2_ = x7_;
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x2_, x3_);
    x3_ = XLDS((R(5)+0xfb8ull), 8);
    x_SUBSD(&x1_, x5_);
    x5_ = x6_;
    x_MULSD(&x5_, x11_);
    x_SUBSD(&x1_, x7_);
    x7_ = x6_;
    x_MULSD(&x7_, x3_);
    x0_ = x5_;
    x_SUBSD(&x0_, x6_);
    x_SUBSD(&x2_, x1_);
    x1_ = x7_;
    XSTS((R(5)+0xc8ull), x7_, 8);
    x7_ = XLDS((R(5)+0xfb8ull), 8);
    x_SUBSD(&x5_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x_SUBSD(&x0_, x3_);
    XSTS((R(5)+0x160ull), x2_, 8);
    x2_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x_SUBSD(&x6_, x5_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x2_, x6_);
    x4_ = x3_;
    x_MULSD(&x3_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x6_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x4_, x1_);
    XSTS((R(5)+0xc0ull), x4_, 8);
    goto L_148e9d1;
L_148e6dd:
    x4_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    x8_ = x9_;
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    x2_ = x9_;
    x6_ = XLDS((R(5)+0xfa8ull), 8);
    x_MULSD(&x8_, x11_);
    x0_ = x8_;
    x3_ = x8_;
    x_SUBSD(&x0_, x9_);
    x_SUBSD(&x3_, x0_);
    x0_ = x4_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x2_, x3_);
    x_SUBSD(&x4_, x0_);
    x_SUBSD(&x7_, x4_);
    x0_ = x4_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x4_, x2_);
    x5_ = x7_;
    x_MULSD(&x7_, x3_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x2_);
    x2_ = x14_;
    x_SUBSD(&x1_, x4_);
    x_SUBSD(&x1_, x7_);
    x7_ = x14_;
    x_MULSD(&x7_, x11_);
    x_SUBSD(&x5_, x1_);
    x1_ = XLDS((R(4)+0x68ull), 8);
    x0_ = x7_;
    x3_ = x7_;
    x_SUBSD(&x0_, x14_);
    x_SUBSD(&x3_, x0_);
    x0_ = x1_;
    x_SUBSD(&x0_, x6_);
    x_SUBSD(&x2_, x3_);
    x_SUBSD(&x1_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x68ull), x1_, 8);
    x_SUBSD(&x6_, x1_);
    x_MULSD(&x0_, x3_);
    x1_ = XLDS((R(5)+0x8ull), 8);
    x_SUBSD(&x1_, x0_);
    x4_ = x6_;
    x0_ = XLDS((R(4)+0x68ull), 8);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x4_, x2_);
    x2_ = x5_;
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x4_, x1_);
    x1_ = x5_;
    x_SUBSD(&x2_, x4_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x1_);
    XSTS((R(5)+0x160ull), x5_, 8);
    x5_ = XLDS((R(5)+0xffffffffffffffc0ull), 8);
    x4_ = x5_;
    x_ADDSD(&x4_, x2_);
    x1_ = x4_;
    x0_ = x4_;
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x2_);
    x1_ = x5_;
    x3_ = x5_;
    x_SUBSD(&x3_, XLDS((R(5)+0x8ull), 8));
    x_SUBSD(&x1_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLDS((R(5)+0x8ull), 8));
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x1_);
    XSTS((R(5)+0x168ull), x5_, 8);
    x2_ = x4_;
    R(1) = (uint32_t)(0x4ull);
    x_ADDSD(&x2_, x3_);
    x1_ = x2_;
    XSTS((R(5)+0x178ull), x2_, 8);
    x_SUBSD(&x1_, x4_);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x70ull), 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffc8ull), 8);
    x_SUBSD(&x4_, x0_);
    x0_ = x7_;
    x_SUBSD(&x0_, x14_);
    x_ADDSD(&x4_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 8);
    x_SUBSD(&x7_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 8);
    x_SUBSD(&x0_, x3_);
    XSTS((R(5)+0x170ull), x4_, 8);
    x4_ = x14_;
    x_SUBSD(&x4_, x7_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x7_);
    x_MULSD(&x2_, x4_);
    x6_ = x3_;
    x_MULSD(&x3_, x7_);
    x7_ = XLDS((R(5)+0xfb8ull), 8);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x6_, x4_);
    x0_ = x8_;
    x_SUBSD(&x0_, x9_);
    x4_ = x9_;
    x_SUBSD(&x1_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x_SUBSD(&x8_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x1_, x3_);
    x3_ = x7_;
    x_SUBSD(&x4_, x8_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x6_, x1_);
    x1_ = XLDS((R(5)+0x10ull), 8);
    x_SUBSD(&x3_, x2_);
    x0_ = x2_;
    x_MULSD(&x2_, x4_);
    x_MULSD(&x0_, x8_);
    x5_ = x3_;
    x_MULSD(&x3_, x8_);
    x_MULSD(&x5_, x4_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x2_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x5_, x1_);
    x1_ = x6_;
    x_SUBSD(&x2_, x5_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffc8ull), 8);
    x_ADDSD(&x0_, x2_);
    x4_ = x5_;
    x_ADDSD(&x4_, x2_);
    x_SUBSD(&x6_, x0_);
    x0_ = x4_;
    x_ADDSD(&x6_, x1_);
    x1_ = x4_;
    x_SUBSD(&x1_, x5_);
    XSTS((R(5)+0xc0ull), x6_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x2_);
    x3_ = x5_;
    x1_ = x5_;
    x_SUBSD(&x3_, XLDS((R(5)+0x10ull), 8));
    x_SUBSD(&x1_, x3_);
    x0_ = x1_;
    x2_ = x4_;
    x_SUBSD(&x1_, XLDS((R(5)+0x10ull), 8));
    x_ADDSD(&x0_, x3_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_ADDSD(&x2_, x3_);
    x_SUBSD(&x5_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0xd8ull), x2_, 8);
    x_ADDSD(&x5_, x1_);
    x1_ = x2_;
    x_SUBSD(&x1_, x4_);
    XSTS((R(5)+0xc8ull), x5_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x4_, x0_);
    x_ADDSD(&x4_, x3_);
    XSTS((R(5)+0xd0ull), x4_, 8);
    goto L_148e9d1;
L_148e9d1:
    x8_ = XLDS((R(4)+0x50ull), 8);
    goto L_148e9d8;
L_148e9d8:
    rt_ucomi(&F, x15_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148eaf4; }
    goto L_148e9e3;
L_148e9e3:
    if (CC_NE(&F)) { goto L_148eaf4; }
    goto L_148e9e9;
L_148e9e9:
    rt_ucomi(&F, x12_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148ea04; }
    goto L_148e9f0;
L_148e9f0:
    if (CC_NE(&F)) { goto L_148ea04; }
    goto L_148e9f2;
L_148e9f2:
    XSTS((R(5)+0x70ull), x10_, 8);
    XSTS((R(4)+0x30ull), x10_, 8);
    goto L_148eecf;
L_148ea04:
    x6_ = XLDS((R(4)+0x70ull), 8);
    x4_ = x12_;
    x_XORPS(&x4_, XLDS(0x1f70000ull, 16));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x7_ = XLDS((R(5)+0x20ull), 8);
    x3_ = x4_;
    x5_ = x4_;
    x_MULSD(&x3_, x11_);
    x_MULSD(&x5_, x8_);
    XSTS((R(4)+0x38ull), x7_, 8);
    x0_ = x3_;
    x_SUBSD(&x0_, x4_);
    x1_ = x5_;
    XSTS((R(5)+0x78ull), x5_, 8);
    x5_ = XLDS((R(4)+0x78ull), 8);
    x_SUBSD(&x3_, x0_);
    x0_ = x6_;
    x_SUBSD(&x0_, x8_);
    x_SUBSD(&x4_, x3_);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x8_, x6_);
    x0_ = x6_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x4_);
    x2_ = x8_;
    x_MULSD(&x8_, x3_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x2_, x4_);
    x4_ = x12_;
    x3_ = x12_;
    x_MULSD(&x4_, x11_);
    x_SUBSD(&x1_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x0_ = x4_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x4_, x0_);
    x0_ = x6_;
    x_SUBSD(&x2_, x1_);
    x1_ = x7_;
    x_SUBSD(&x0_, x5_);
    x_SUBSD(&x3_, x4_);
    XSTS((R(5)+0x70ull), x2_, 8);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x5_, x6_);
    x0_ = x6_;
    x_MULSD(&x0_, x4_);
    x_MULSD(&x6_, x3_);
    x2_ = x5_;
    x_MULSD(&x5_, x4_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x2_, x3_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x2_, x1_);
    XSTS((R(4)+0x30ull), x2_, 8);
    goto L_148eed2;
L_148eaf4:
    rt_ucomi(&F, x12_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148ebee; }
    goto L_148eaff;
L_148eaff:
    if (CC_NE(&F)) { goto L_148ebee; }
    goto L_148eb05;
L_148eb05:
    x5_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x4_ = x15_;
    x6_ = XLDS((R(5)+0xffffffffffffffd0ull), 8);
    x3_ = x15_;
    x_MULSD(&x4_, x11_);
    x1_ = x6_;
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0x78ull), x6_, 8);
    x6_ = XLDS((R(4)+0x58ull), 8);
    x0_ = x4_;
    x_SUBSD(&x0_, x15_);
    x_SUBSD(&x4_, x0_);
    x0_ = x5_;
    x_SUBSD(&x0_, x7_);
    x_SUBSD(&x3_, x4_);
    x_SUBSD(&x5_, x0_);
    x_SUBSD(&x7_, x5_);
    x0_ = x5_;
    x_MULSD(&x0_, x4_);
    x_MULSD(&x5_, x3_);
    x2_ = x7_;
    x_MULSD(&x7_, x4_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x2_, x3_);
    x4_ = x15_;
    x_XORPS(&x4_, XLDS(0x1f70000ull, 16));
    x3_ = x4_;
    x_SUBSD(&x1_, x5_);
    x_MULSD(&x3_, x11_);
    x5_ = x4_;
    x_MULSD(&x5_, x6_);
    x_SUBSD(&x1_, x7_);
    x0_ = x3_;
    x7_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x_SUBSD(&x0_, x4_);
    XSTS((R(4)+0x38ull), x5_, 8);
    x_SUBSD(&x2_, x1_);
    x1_ = x5_;
    x_SUBSD(&x3_, x0_);
    x0_ = x7_;
    x_SUBSD(&x0_, x6_);
    XSTS((R(5)+0x70ull), x2_, 8);
    x_SUBSD(&x4_, x3_);
    x_SUBSD(&x7_, x0_);
    x_SUBSD(&x6_, x7_);
    x0_ = x7_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x7_, x4_);
    x2_ = x6_;
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x2_, x4_);
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x2_, x1_);
    XSTS((R(4)+0x30ull), x2_, 8);
    goto L_148eed2;
L_148ebee:
    x6_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    x7_ = x15_;
    x4_ = XLDS((R(5)+0xfb8ull), 8);
    x2_ = x15_;
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 8);
    x_MULSD(&x7_, x11_);
    x0_ = x7_;
    x3_ = x7_;
    x_SUBSD(&x0_, x15_);
    x_SUBSD(&x3_, x0_);
    x0_ = x6_;
    x_SUBSD(&x0_, x4_);
    x_SUBSD(&x2_, x3_);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x4_, x6_);
    x0_ = x6_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x2_);
    x5_ = x4_;
    x_MULSD(&x4_, x3_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x2_);
    x2_ = x12_;
    x_SUBSD(&x1_, x6_);
    x6_ = x12_;
    x_MULSD(&x6_, x11_);
    x_SUBSD(&x1_, x4_);
    x0_ = x6_;
    x3_ = x6_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x5_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 8);
    x_SUBSD(&x3_, x0_);
    x0_ = x1_;
    x_SUBSD(&x0_, x8_);
    x_SUBSD(&x2_, x3_);
    x_SUBSD(&x1_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x70ull), x1_, 8);
    x_SUBSD(&x8_, x1_);
    x_MULSD(&x0_, x3_);
    x1_ = XLDS((R(5)+0x18ull), 8);
    x_SUBSD(&x1_, x0_);
    x4_ = x8_;
    x0_ = XLDS((R(4)+0x70ull), 8);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x4_, x2_);
    x2_ = x5_;
    x_MULSD(&x8_, x3_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x4_, x1_);
    x1_ = x5_;
    x_SUBSD(&x2_, x4_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x4_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x1_);
    XSTS((R(5)+0x70ull), x5_, 8);
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 8);
    x4_ = x5_;
    x_ADDSD(&x4_, x2_);
    x1_ = x4_;
    x0_ = x4_;
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x2_);
    x1_ = x5_;
    x3_ = x5_;
    x_SUBSD(&x3_, XLDS((R(5)+0x18ull), 8));
    x_SUBSD(&x1_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLDS((R(5)+0x18ull), 8));
    x_ADDSD(&x0_, x3_);
    x_SUBSD(&x5_, x0_);
    x_ADDSD(&x5_, x1_);
    XSTS((R(5)+0x78ull), x5_, 8);
    x8_ = XLDS((R(5)+0x20ull), 8);
    x2_ = x4_;
    x5_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    x_ADDSD(&x2_, x3_);
    R(15) = (uint32_t)(0x4ull);
    x1_ = x2_;
    XSTS((R(5)+0x88ull), x2_, 8);
    x_SUBSD(&x1_, x4_);
    x0_ = x2_;
    x2_ = x12_;
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = x8_;
    x_SUBSD(&x4_, x0_);
    x0_ = x6_;
    x_SUBSD(&x0_, x12_);
    x_ADDSD(&x4_, x3_);
    x3_ = XLDS((R(4)+0x78ull), 8);
    x_SUBSD(&x6_, x0_);
    x0_ = x5_;
    x_SUBSD(&x0_, x3_);
    XSTS((R(5)+0x80ull), x4_, 8);
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x5_, x0_);
    x_SUBSD(&x3_, x5_);
    x0_ = x5_;
    x_MULSD(&x0_, x6_);
    x_MULSD(&x5_, x2_);
    x4_ = x3_;
    x_MULSD(&x3_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffffa8ull), 8);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x4_, x2_);
    x0_ = x7_;
    x_SUBSD(&x0_, x15_);
    x2_ = x15_;
    x_SUBSD(&x1_, x5_);
    x5_ = XLDS((R(4)+0x58ull), 8);
    x_SUBSD(&x7_, x0_);
    x0_ = x6_;
    x_SUBSD(&x0_, x5_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x6_, x0_);
    x_SUBSD(&x4_, x1_);
    x1_ = XLDS((R(5)+0x28ull), 8);
    x0_ = x6_;
    x_SUBSD(&x5_, x6_);
    x_MULSD(&x0_, x7_);
    x_MULSD(&x6_, x2_);
    x3_ = x5_;
    x_MULSD(&x5_, x7_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x3_, x2_);
    x2_ = x4_;
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x3_, x1_);
    x1_ = x4_;
    x_SUBSD(&x2_, x3_);
    x_SUBSD(&x1_, x2_);
    x0_ = x1_;
    x_SUBSD(&x1_, x3_);
    x_ADDSD(&x0_, x2_);
    x_SUBSD(&x4_, x0_);
    x_ADDSD(&x4_, x1_);
    XSTS((R(4)+0x30ull), x4_, 8);
    x4_ = x8_;
    x_ADDSD(&x4_, x2_);
    x1_ = x4_;
    x0_ = x4_;
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x8_, x0_);
    x_ADDSD(&x8_, x2_);
    x1_ = x8_;
    x3_ = x8_;
    x_SUBSD(&x3_, XLDS((R(5)+0x28ull), 8));
    x_SUBSD(&x1_, x3_);
    x0_ = x1_;
    x_SUBSD(&x1_, XLDS((R(5)+0x28ull), 8));
    x2_ = x4_;
    x_ADDSD(&x0_, x3_);
    x_ADDSD(&x2_, x3_);
    x_SUBSD(&x8_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x48ull), x2_, 8);
    x_ADDSD(&x8_, x1_);
    x1_ = x2_;
    x_SUBSD(&x1_, x4_);
    XSTS((R(4)+0x38ull), x8_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x_SUBSD(&x4_, x0_);
    x_ADDSD(&x4_, x3_);
    XSTS((R(4)+0x40ull), x4_, 8);
    goto L_148eecf;
L_148eecf:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_148eed2;
L_148eed2:
    R(0) = (R(5)+0x280ull);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x148eeefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    R(9) = (R(5)+0x200ull);
    R(2) = (R(5)+0x280ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x148ef0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x8c0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x2c0ull);
    R(4) -= 8; STS64(R(4), 0x148ef30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x50ull);
    R(0) = (R(5)+0x160ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (R(5)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x148ef51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x60ull), 8);
    R(9) = (R(5)+0x200ull);
    R(2) = (R(5)+0x160ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x148ef6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x2c0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x8c0ull);
    R(4) -= 8; STS64(R(4), 0x148ef93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0xc0ull);
    R(0) = (R(5)+0x70ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x100ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x148efb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    R(9) = (R(5)+0x200ull);
    R(2) = (R(5)+0x70ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x148efd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x8c0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0x2c0ull);
    R(4) -= 8; STS64(R(4), 0x148eff4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xffffffffffffffb8ull), 8);
    R(3) = (R(5)+0x8c0ull);
    rt_ucomi(&F, x2_.g[0], (x10_).g[0]);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(5)+0x2c0ull);
    if (CC_P(&F)) { goto L_148f012; }
    goto L_148f010;
L_148f010:
    if (CC_E(&F)) { goto L_148f05e; }
    goto L_148f012;
L_148f012:
    R(9) = (R(5)+0x100ull);
    R(1) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x1a0ull);
    R(4) -= 8; STS64(R(4), 0x148f02aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x2c0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x100ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(5)+0x8c0ull);
    R(4) -= 8; STS64(R(4), 0x148f04eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (R(5)+0x2c0ull);
    R(7) = (R(5)+0x8c0ull);
    goto L_148f05e;
L_148f05e:
    x8_ = XLDS((R(5)+0xfa0ull), 8);
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148f070; }
    goto L_148f06e;
L_148f06e:
    if (CC_E(&F)) { goto L_148f0b0; }
    goto L_148f070;
L_148f070:
    R(9) = (R(5)+0x100ull);
    x2_ = x8_;
    R(2) = (R(5)+0x1c0ull);
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x148f08cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(3);
    R(9) = (R(5)+0x100ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x148f0a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_148f0b0;
L_148f0b0:
    x2_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    rt_ucomi(&F, x2_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148f0be; }
    goto L_148f0bc;
L_148f0bc:
    if (CC_E(&F)) { goto L_148f0fa; }
    goto L_148f0be;
L_148f0be:
    R(9) = (R(5)+0x100ull);
    R(1) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x1e0ull);
    R(4) -= 8; STS64(R(4), 0x148f0d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(3);
    R(9) = (R(5)+0x100ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x148f0efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_148f0fa;
L_148f0fa:
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 8);
    rt_ucomi(&F, x6_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148f10c; }
    goto L_148f106;
L_148f106:
    if (CC_E(&F)) { goto L_148f772; }
    goto L_148f10c;
L_148f10c:
    rt_ucomi(&F, x14_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148f119; }
    goto L_148f113;
L_148f113:
    if (CC_E(&F)) { goto L_148f43d; }
    goto L_148f119;
L_148f119:
    x5_ = x6_;
    x4_ = x6_;
    x_MULSD(&x5_, x11_);
    x3_ = x14_;
    x_MULSD(&x3_, x11_);
    x7_ = x11_;
    x2_ = x14_;
    x1_ = x14_;
    x_MULSD(&x1_, x6_);
    x0_ = x5_;
    x_SUBSD(&x0_, x6_);
    XSTS((R(5)+0xfb0ull), x1_, 8);
    x_SUBSD(&x5_, x0_);
    x0_ = x3_;
    x_SUBSD(&x0_, x14_);
    x_SUBSD(&x4_, x5_);
    x_SUBSD(&x3_, x0_);
    x_SUBSD(&x2_, x3_);
    x0_ = x3_;
    x_MULSD(&x0_, x5_);
    x_MULSD(&x3_, x4_);
    x8_ = x2_;
    x_MULSD(&x2_, x5_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x8_, x4_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x8_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    x_MULSD(&x7_, x1_);
    x6_ = x1_;
    XSTS((R(5)+0xfa8ull), x8_, 8);
    x2_ = XLDS((R(5)+0xfa8ull), 8);
    x0_ = x7_;
    x_SUBSD(&x0_, x1_);
    x_MULSD(&x8_, x1_);
    x1_ = x2_;
    x_MULSD(&x1_, x11_);
    x_SUBSD(&x7_, x0_);
    x3_ = x8_;
    x0_ = x1_;
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x_SUBSD(&x0_, x2_);
    x5_ = x1_;
    x_SUBSD(&x6_, x7_);
    x1_ = x7_;
    x_SUBSD(&x5_, x0_);
    x0_ = x7_;
    x4_ = x6_;
    x_SUBSD(&x2_, x5_);
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x4_, x2_);
    x0_ = x6_;
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0xfb0ull), 8);
    x2_ = x1_;
    x5_ = x1_;
    x_MULSD(&x5_, XLDS((R(5)+0xffffffffffffff80ull), 8));
    x_MULSD(&x2_, x11_);
    x_SUBSD(&x3_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0xfb8ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x3_);
    x3_ = x2_;
    x2_ = x5_;
    x_SUBSD(&x3_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x4_, 8);
    x4_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x7_, x1_);
    x_MULSD(&x4_, x1_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x4_, x2_);
    STS64((R(4)+0x20ull), R(7));
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x3_ = x4_;
    x_ADDSD(&x3_, x8_);
    x1_ = x3_;
    x0_ = x3_;
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x1_ = x3_;
    x_ADDSD(&x1_, x5_);
    x_SUBSD(&x8_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x5_);
    x_ADDSD(&x8_, x4_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(4)+0x38ull), x8_, 8);
    XSTS((R(4)+0x40ull), x3_, 8);
    R(4) -= 8; STS64(R(4), 0x148f2d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    if (CC_P(&F)) { goto L_148f2f3; }
    goto L_148f2ed;
L_148f2ed:
    if (CC_E(&F)) { goto L_148f438; }
    goto L_148f2f3;
L_148f2f3:
    x1_ = XLDS((R(5)+0xfc0ull), 8);
    R(9) = (R(4)+0x30ull);
    x4_ = XLDS((R(5)+0xfa8ull), 8);
    x6_ = x8_;
    x5_ = x8_;
    x_MULSD(&x6_, x11_);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)(0x4ull);
    x7_ = x4_;
    R(2) = R(3);
    x_MULSD(&x7_, x8_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x6_;
    x_SUBSD(&x0_, x8_);
    x2_ = x7_;
    x_SUBSD(&x6_, x0_);
    x0_ = x1_;
    x_SUBSD(&x0_, x4_);
    x_SUBSD(&x5_, x6_);
    x_SUBSD(&x1_, x0_);
    x0_ = x6_;
    x3_ = x5_;
    x_MULSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x1_ = x6_;
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x1_, x4_);
    x_MULSD(&x3_, x4_);
    x0_ = x5_;
    x_MULSD(&x0_, XLDS((R(5)+0xfc0ull), 8));
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x2_ = XLDS((R(5)+0xfb0ull), 8);
    x4_ = x2_;
    x_MULSD(&x4_, x8_);
    x8_ = XLDS((R(5)+0xfb8ull), 8);
    XSTS((R(4)+0x30ull), x3_, 8);
    x0_ = x8_;
    x_SUBSD(&x0_, x2_);
    x3_ = x5_;
    x1_ = x4_;
    x_SUBSD(&x8_, x0_);
    x0_ = x6_;
    x_SUBSD(&x2_, x8_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x5_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x6_, x2_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x3_, x1_);
    x2_ = x3_;
    x_ADDSD(&x2_, x7_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = x2_;
    x_ADDSD(&x1_, x4_);
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x3_);
    x_SUBSD(&x2_, x0_);
    XSTS((R(4)+0x38ull), x7_, 8);
    XSTS((R(4)+0x40ull), x2_, 8);
    R(4) -= 8; STS64(R(4), 0x148f42dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_148f438;
L_148f438:
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 8);
    goto L_148f43d;
L_148f43d:
    rt_ucomi(&F, x12_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148f44a; }
    goto L_148f444;
L_148f444:
    if (CC_E(&F)) { goto L_148f772; }
    goto L_148f44a;
L_148f44a:
    x_XORPS(&x6_, XLDS(0x1f70000ull, 16));
    x3_ = x12_;
    x_MULSD(&x3_, x11_);
    x4_ = x6_;
    x_MULSD(&x4_, x11_);
    x1_ = x6_;
    x_MULSD(&x1_, x12_);
    x7_ = x11_;
    x2_ = x12_;
    x0_ = x4_;
    x_SUBSD(&x0_, x6_);
    XSTS((R(5)+0xfb0ull), x1_, 8);
    x_SUBSD(&x4_, x0_);
    x0_ = x3_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x6_, x4_);
    x_SUBSD(&x3_, x0_);
    x_SUBSD(&x2_, x3_);
    x0_ = x3_;
    x_MULSD(&x0_, x4_);
    x_MULSD(&x3_, x6_);
    x5_ = x2_;
    x_MULSD(&x2_, x4_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x5_, x6_);
    x_SUBSD(&x1_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x5_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 8);
    x_MULSD(&x7_, x1_);
    x6_ = x1_;
    x8_ = x5_;
    XSTS((R(5)+0xfa8ull), x5_, 8);
    x2_ = XLDS((R(5)+0xfa8ull), 8);
    x0_ = x7_;
    x_SUBSD(&x0_, x1_);
    x_MULSD(&x8_, x1_);
    x1_ = x5_;
    x_MULSD(&x1_, x11_);
    x_SUBSD(&x7_, x0_);
    x3_ = x8_;
    x0_ = x1_;
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x_SUBSD(&x0_, x5_);
    x5_ = x1_;
    x_SUBSD(&x6_, x7_);
    x1_ = x7_;
    x_SUBSD(&x5_, x0_);
    x0_ = x7_;
    x4_ = x6_;
    x_SUBSD(&x2_, x5_);
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x4_, x2_);
    x0_ = x6_;
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0xfb0ull), 8);
    x2_ = x1_;
    x5_ = x1_;
    x_MULSD(&x5_, XLDS((R(4)+0x60ull), 8));
    x_MULSD(&x2_, x11_);
    x_SUBSD(&x3_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0xfb8ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x3_);
    x3_ = x2_;
    x2_ = x5_;
    x_SUBSD(&x3_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x4_, 8);
    x4_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x7_, x1_);
    x_MULSD(&x4_, x1_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x2_, x6_);
    STS64((R(4)+0x20ull), R(7));
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SUBSD(&x4_, x2_);
    x3_ = x4_;
    x_ADDSD(&x3_, x8_);
    x1_ = x3_;
    x0_ = x3_;
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x1_ = x3_;
    x_ADDSD(&x1_, x5_);
    x_SUBSD(&x8_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x5_);
    x_ADDSD(&x8_, x4_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(4)+0x38ull), x8_, 8);
    XSTS((R(4)+0x40ull), x3_, 8);
    R(4) -= 8; STS64(R(4), 0x148f60cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xfa0ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    if (CC_P(&F)) { goto L_148f62d; }
    goto L_148f627;
L_148f627:
    if (CC_E(&F)) { goto L_148f772; }
    goto L_148f62d;
L_148f62d:
    x1_ = XLDS((R(5)+0xfc0ull), 8);
    R(9) = (R(4)+0x30ull);
    x4_ = XLDS((R(5)+0xfa8ull), 8);
    x6_ = x8_;
    x5_ = x8_;
    x_MULSD(&x6_, x11_);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)(0x4ull);
    x7_ = x4_;
    R(2) = R(3);
    x_MULSD(&x7_, x8_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x6_;
    x_SUBSD(&x0_, x8_);
    x2_ = x7_;
    x_SUBSD(&x6_, x0_);
    x0_ = x1_;
    x_SUBSD(&x0_, x4_);
    x_SUBSD(&x5_, x6_);
    x_SUBSD(&x1_, x0_);
    x0_ = x6_;
    x3_ = x5_;
    x_MULSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x1_ = x6_;
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x1_, x4_);
    x_MULSD(&x3_, x4_);
    x0_ = x5_;
    x_MULSD(&x0_, XLDS((R(5)+0xfc0ull), 8));
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x2_ = XLDS((R(5)+0xfb0ull), 8);
    x4_ = x2_;
    x_MULSD(&x4_, x8_);
    x8_ = XLDS((R(5)+0xfb8ull), 8);
    XSTS((R(4)+0x30ull), x3_, 8);
    x0_ = x8_;
    x_SUBSD(&x0_, x2_);
    x3_ = x5_;
    x1_ = x4_;
    x_SUBSD(&x8_, x0_);
    x0_ = x6_;
    x_SUBSD(&x2_, x8_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x5_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x6_, x2_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x3_, x1_);
    x2_ = x3_;
    x_ADDSD(&x2_, x7_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = x2_;
    x_ADDSD(&x1_, x4_);
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x3_);
    x_SUBSD(&x2_, x0_);
    XSTS((R(4)+0x38ull), x7_, 8);
    XSTS((R(4)+0x40ull), x2_, 8);
    R(4) -= 8; STS64(R(4), 0x148f767ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_148f772;
L_148f772:
    rt_ucomi(&F, x9_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148f77f; }
    goto L_148f779;
L_148f779:
    if (CC_E(&F)) { goto L_148fdce; }
    goto L_148f77f;
L_148f77f:
    rt_ucomi(&F, x12_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148f78c; }
    goto L_148f786;
L_148f786:
    if (CC_E(&F)) { goto L_148faa8; }
    goto L_148f78c;
L_148f78c:
    x2_ = x12_;
    x1_ = x12_;
    x_MULSD(&x2_, x11_);
    x4_ = x9_;
    x_MULSD(&x1_, x9_);
    x7_ = x11_;
    x_MULSD(&x4_, x11_);
    x3_ = x9_;
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x0_ = x4_;
    x_SUBSD(&x0_, x9_);
    x_SUBSD(&x4_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x3_, x4_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x12_, x2_);
    x0_ = x12_;
    x_MULSD(&x12_, x4_);
    x_MULSD(&x0_, x3_);
    XSTS((R(5)+0xfa8ull), x0_, 8);
    x0_ = x2_;
    x_MULSD(&x0_, x4_);
    x_MULSD(&x2_, x3_);
    x_SUBSD(&x1_, x0_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x12_);
    x12_ = XLDS((R(5)+0xfa8ull), 8);
    x_SUBSD(&x12_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x_MULSD(&x7_, x1_);
    x6_ = x1_;
    x8_ = x12_;
    x2_ = x12_;
    x_MULSD(&x8_, x1_);
    x0_ = x7_;
    x_SUBSD(&x0_, x1_);
    x1_ = x12_;
    x_MULSD(&x1_, x11_);
    x3_ = x8_;
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(5)+0xfa8ull), x1_, 8);
    x_SUBSD(&x0_, x12_);
    x5_ = x1_;
    x_SUBSD(&x6_, x7_);
    x1_ = x7_;
    x_SUBSD(&x5_, x0_);
    x0_ = x7_;
    x4_ = x6_;
    x_SUBSD(&x2_, x5_);
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x4_, x2_);
    x0_ = x6_;
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0xfc0ull), 8);
    x2_ = x1_;
    x5_ = x1_;
    x_MULSD(&x5_, XLDS((R(5)+0xffffffffffffff88ull), 8));
    x_MULSD(&x2_, x11_);
    x_SUBSD(&x3_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0xfb0ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x3_);
    x3_ = x2_;
    x2_ = x5_;
    x_SUBSD(&x3_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x4_, 8);
    x4_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x7_, x1_);
    x_MULSD(&x4_, x1_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x2_, x6_);
    STS64((R(4)+0x20ull), R(7));
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SUBSD(&x4_, x2_);
    x3_ = x4_;
    x_ADDSD(&x3_, x8_);
    x1_ = x3_;
    x0_ = x3_;
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x1_ = x3_;
    x_ADDSD(&x1_, x5_);
    x_SUBSD(&x8_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x5_);
    x_ADDSD(&x8_, x4_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(4)+0x38ull), x8_, 8);
    XSTS((R(4)+0x40ull), x3_, 8);
    R(4) -= 8; STS64(R(4), 0x148f954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xffffffffffffffb8ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    if (CC_P(&F)) { goto L_148f972; }
    goto L_148f96c;
L_148f96c:
    if (CC_E(&F)) { goto L_148faa8; }
    goto L_148f972;
L_148f972:
    x4_ = XLDS((R(5)+0xfa8ull), 8);
    R(9) = (R(4)+0x30ull);
    x6_ = x8_;
    STS64((R(4)+0x20ull), R(0));
    x5_ = x8_;
    x_MULSD(&x6_, x11_);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    x7_ = x12_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_MULSD(&x7_, x8_);
    x0_ = x6_;
    x_SUBSD(&x0_, x8_);
    x2_ = x7_;
    x_SUBSD(&x6_, x0_);
    x0_ = x4_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x5_, x6_);
    x1_ = x6_;
    x_SUBSD(&x4_, x0_);
    x0_ = x6_;
    x3_ = x5_;
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x12_, x4_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x1_, x12_);
    x_MULSD(&x3_, x12_);
    x0_ = x5_;
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x3_, x2_);
    x2_ = XLDS((R(5)+0xfc0ull), 8);
    x4_ = x2_;
    x_MULSD(&x4_, x8_);
    x8_ = XLDS((R(5)+0xfb0ull), 8);
    XSTS((R(4)+0x30ull), x3_, 8);
    x0_ = x8_;
    x_SUBSD(&x0_, x2_);
    x3_ = x5_;
    x1_ = x4_;
    x_SUBSD(&x8_, x0_);
    x0_ = x6_;
    x_SUBSD(&x2_, x8_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x5_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x6_, x2_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x3_, x1_);
    x2_ = x3_;
    x_ADDSD(&x2_, x7_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = x2_;
    x_ADDSD(&x1_, x4_);
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x3_);
    x_SUBSD(&x2_, x0_);
    XSTS((R(4)+0x38ull), x7_, 8);
    XSTS((R(4)+0x40ull), x2_, 8);
    R(4) -= 8; STS64(R(4), 0x148fa9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_148faa8;
L_148faa8:
    rt_ucomi(&F, x13_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148fab5; }
    goto L_148faaf;
L_148faaf:
    if (CC_E(&F)) { goto L_148fdce; }
    goto L_148fab5;
L_148fab5:
    x_XORPS(&x9_, XLDS(0x1f70000ull, 16));
    x3_ = x13_;
    x_MULSD(&x3_, x11_);
    x4_ = x9_;
    x_MULSD(&x4_, x11_);
    x7_ = x11_;
    x1_ = x9_;
    x2_ = x13_;
    x_MULSD(&x1_, x13_);
    x0_ = x4_;
    x_SUBSD(&x0_, x9_);
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x_SUBSD(&x4_, x0_);
    x0_ = x3_;
    x_SUBSD(&x0_, x13_);
    x_SUBSD(&x9_, x4_);
    x_SUBSD(&x3_, x0_);
    x_SUBSD(&x2_, x3_);
    x0_ = x3_;
    x_MULSD(&x0_, x4_);
    x_MULSD(&x3_, x9_);
    x12_ = x2_;
    x_MULSD(&x2_, x4_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x12_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    x_MULSD(&x7_, x9_);
    x6_ = x9_;
    x_SUBSD(&x1_, x3_);
    x0_ = x7_;
    x_SUBSD(&x0_, x9_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x7_, x0_);
    x_SUBSD(&x12_, x1_);
    x_SUBSD(&x6_, x7_);
    x1_ = x12_;
    x8_ = x12_;
    x_MULSD(&x1_, x11_);
    x2_ = x12_;
    x_MULSD(&x8_, x9_);
    x4_ = x6_;
    x0_ = x1_;
    XSTS((R(5)+0xfa8ull), x1_, 8);
    x_SUBSD(&x0_, x12_);
    x5_ = x1_;
    x1_ = x7_;
    x3_ = x8_;
    x_SUBSD(&x5_, x0_);
    x0_ = x7_;
    x_SUBSD(&x2_, x5_);
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x4_, x2_);
    x0_ = x6_;
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x3_, x1_);
    x1_ = XLDS((R(5)+0xfc0ull), 8);
    x2_ = x1_;
    x5_ = x1_;
    x_MULSD(&x2_, x11_);
    x_MULSD(&x5_, x9_);
    x_SUBSD(&x3_, x0_);
    x0_ = x2_;
    XSTS((R(5)+0xfb0ull), x2_, 8);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x3_);
    x3_ = x2_;
    x2_ = x5_;
    x_SUBSD(&x3_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x4_, 8);
    x4_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x7_, x1_);
    x_MULSD(&x4_, x1_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x4_, x2_);
    STS64((R(4)+0x20ull), R(7));
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x3_ = x4_;
    x_ADDSD(&x3_, x8_);
    x1_ = x3_;
    x0_ = x3_;
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x1_ = x3_;
    x_ADDSD(&x1_, x5_);
    x_SUBSD(&x8_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x5_);
    x_ADDSD(&x8_, x4_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(4)+0x38ull), x8_, 8);
    XSTS((R(4)+0x40ull), x3_, 8);
    R(4) -= 8; STS64(R(4), 0x148fc78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x9_.g[0], (x10_).g[0]);
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    if (CC_P(&F)) { goto L_148fc96; }
    goto L_148fc90;
L_148fc90:
    if (CC_E(&F)) { goto L_148fdd4; }
    goto L_148fc96;
L_148fc96:
    x4_ = XLDS((R(5)+0xfa8ull), 8);
    R(9) = (R(4)+0x30ull);
    x8_ = XLDS((R(5)+0xfb0ull), 8);
    x6_ = x9_;
    x_MULSD(&x6_, x11_);
    x5_ = x9_;
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)(0x4ull);
    x7_ = x12_;
    R(2) = R(3);
    x_MULSD(&x7_, x9_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x6_;
    x_SUBSD(&x0_, x9_);
    x2_ = x7_;
    x_SUBSD(&x6_, x0_);
    x0_ = x4_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x5_, x6_);
    x1_ = x6_;
    x_SUBSD(&x4_, x0_);
    x0_ = x6_;
    x3_ = x5_;
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x12_, x4_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x1_, x12_);
    x_MULSD(&x3_, x12_);
    x0_ = x5_;
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x2_, x1_);
    x_SUBSD(&x2_, x0_);
    x0_ = x8_;
    x_SUBSD(&x3_, x2_);
    x2_ = XLDS((R(5)+0xfc0ull), 8);
    x_SUBSD(&x0_, x2_);
    x4_ = x2_;
    x_MULSD(&x4_, x9_);
    XSTS((R(4)+0x30ull), x3_, 8);
    x3_ = x5_;
    x_SUBSD(&x8_, x0_);
    x0_ = x6_;
    x1_ = x4_;
    x_SUBSD(&x2_, x8_);
    x_MULSD(&x0_, x8_);
    x_MULSD(&x5_, x8_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x3_, x2_);
    x_MULSD(&x6_, x2_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x3_, x1_);
    x2_ = x3_;
    x_ADDSD(&x2_, x7_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = x2_;
    x_ADDSD(&x1_, x4_);
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x3_);
    x_SUBSD(&x2_, x0_);
    XSTS((R(4)+0x38ull), x7_, 8);
    XSTS((R(4)+0x40ull), x2_, 8);
    R(4) -= 8; STS64(R(4), 0x148fdc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_148fdd4;
L_148fdce:
    x9_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    goto L_148fdd4;
L_148fdd4:
    rt_ucomi(&F, x15_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148fde1; }
    goto L_148fddb;
L_148fddb:
    if (CC_E(&F)) { goto L_1490401; }
    goto L_148fde1;
L_148fde1:
    rt_ucomi(&F, x13_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_148fdee; }
    goto L_148fde8;
L_148fde8:
    if (CC_E(&F)) { goto L_14900fe; }
    goto L_148fdee;
L_148fdee:
    x2_ = x13_;
    x1_ = x13_;
    x_MULSD(&x1_, x15_);
    x7_ = x11_;
    x_MULSD(&x2_, x11_);
    x4_ = x15_;
    x_MULSD(&x4_, x11_);
    x3_ = x15_;
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x0_ = x4_;
    x_SUBSD(&x0_, x15_);
    x_SUBSD(&x4_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x13_);
    x_SUBSD(&x3_, x4_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x13_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x4_);
    x_MULSD(&x2_, x3_);
    x12_ = x13_;
    x_MULSD(&x13_, x4_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x12_, x3_);
    x_SUBSD(&x1_, x2_);
    x_SUBSD(&x1_, x13_);
    x13_ = XLDS((R(5)+0xfc0ull), 8);
    x_SUBSD(&x12_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 8);
    x_MULSD(&x7_, x1_);
    x6_ = x1_;
    x8_ = x12_;
    x2_ = x12_;
    x_MULSD(&x8_, x1_);
    x0_ = x7_;
    x_SUBSD(&x0_, x1_);
    x1_ = x12_;
    x_MULSD(&x1_, x11_);
    x3_ = x8_;
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(5)+0xfa8ull), x1_, 8);
    x_SUBSD(&x0_, x12_);
    x5_ = x1_;
    x_SUBSD(&x6_, x7_);
    x1_ = x7_;
    x_SUBSD(&x5_, x0_);
    x0_ = x7_;
    x4_ = x6_;
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x2_, x5_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x1_, x2_);
    x_MULSD(&x4_, x2_);
    x0_ = x6_;
    x_MULSD(&x0_, x5_);
    x5_ = x13_;
    x_MULSD(&x5_, XLDS((R(4)+0x60ull), 8));
    x_SUBSD(&x3_, x1_);
    x1_ = x13_;
    x_MULSD(&x1_, x11_);
    x_SUBSD(&x3_, x0_);
    x2_ = x5_;
    x0_ = x1_;
    XSTS((R(5)+0xfc0ull), x1_, 8);
    x_SUBSD(&x0_, x13_);
    x_SUBSD(&x4_, x3_);
    x3_ = x1_;
    x1_ = x13_;
    x_SUBSD(&x3_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x4_, 8);
    x4_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x7_, x1_);
    x_MULSD(&x4_, x1_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x4_, x2_);
    STS64((R(4)+0x20ull), R(7));
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x3_ = x4_;
    x_ADDSD(&x3_, x8_);
    x1_ = x3_;
    x0_ = x3_;
    x_SUBSD(&x1_, x8_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x1_ = x3_;
    x_ADDSD(&x1_, x5_);
    x_SUBSD(&x8_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x5_);
    x_ADDSD(&x8_, x4_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(4)+0x38ull), x8_, 8);
    XSTS((R(4)+0x40ull), x3_, 8);
    R(4) -= 8; STS64(R(4), 0x148ffb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xfa0ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    if (CC_P(&F)) { goto L_148ffd1; }
    goto L_148ffcb;
L_148ffcb:
    if (CC_E(&F)) { goto L_14900fe; }
    goto L_148ffd1;
L_148ffd1:
    x4_ = XLDS((R(5)+0xfa8ull), 8);
    R(9) = (R(4)+0x30ull);
    x6_ = x8_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSD(&x6_, x11_);
    x5_ = x8_;
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    x7_ = x12_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_MULSD(&x7_, x8_);
    x0_ = x6_;
    x_SUBSD(&x0_, x8_);
    x2_ = x7_;
    x_SUBSD(&x6_, x0_);
    x0_ = x4_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x5_, x6_);
    x1_ = x6_;
    x_SUBSD(&x4_, x0_);
    x0_ = x6_;
    x3_ = x5_;
    x_MULSD(&x0_, x4_);
    x_SUBSD(&x12_, x4_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x1_, x12_);
    x_MULSD(&x3_, x12_);
    x0_ = x5_;
    x_MULSD(&x0_, x4_);
    x4_ = x13_;
    x_SUBSD(&x2_, x1_);
    x_MULSD(&x4_, x8_);
    x_SUBSD(&x2_, x0_);
    x1_ = x4_;
    x_SUBSD(&x3_, x2_);
    x2_ = XLDS((R(5)+0xfc0ull), 8);
    x0_ = x2_;
    x_SUBSD(&x0_, x13_);
    XSTS((R(4)+0x30ull), x3_, 8);
    x3_ = x5_;
    x_SUBSD(&x2_, x0_);
    x0_ = x6_;
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x13_, x2_);
    x_MULSD(&x5_, x2_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x3_, x13_);
    x_MULSD(&x6_, x13_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x3_, x1_);
    x2_ = x3_;
    x_ADDSD(&x2_, x7_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = x2_;
    x_ADDSD(&x1_, x4_);
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x3_);
    x_SUBSD(&x2_, x0_);
    XSTS((R(4)+0x38ull), x7_, 8);
    XSTS((R(4)+0x40ull), x2_, 8);
    R(4) -= 8; STS64(R(4), 0x14900f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_14900fe;
L_14900fe:
    rt_ucomi(&F, x14_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_149010b; }
    goto L_1490105;
L_1490105:
    if (CC_E(&F)) { goto L_1490401; }
    goto L_149010b;
L_149010b:
    x_XORPS(&x15_, XLDS(0x1f70000ull, 16));
    x2_ = x14_;
    x_MULSD(&x2_, x11_);
    x13_ = x15_;
    x_MULSD(&x13_, x14_);
    x3_ = x15_;
    x_MULSD(&x3_, x11_);
    x7_ = x11_;
    x1_ = x13_;
    x0_ = x3_;
    x_SUBSD(&x0_, x15_);
    x_SUBSD(&x3_, x0_);
    x0_ = x2_;
    x_SUBSD(&x0_, x14_);
    x_SUBSD(&x15_, x3_);
    x_SUBSD(&x2_, x0_);
    x_SUBSD(&x14_, x2_);
    x0_ = x2_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x2_, x15_);
    x12_ = x14_;
    x_MULSD(&x14_, x3_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x12_, x15_);
    x15_ = XLDS((R(5)+0xffffffffffffff88ull), 8);
    x_MULSD(&x7_, x15_);
    x6_ = x15_;
    x_SUBSD(&x1_, x2_);
    x0_ = x7_;
    x_SUBSD(&x0_, x15_);
    x_SUBSD(&x1_, x14_);
    x_SUBSD(&x7_, x0_);
    x_SUBSD(&x12_, x1_);
    x_SUBSD(&x6_, x7_);
    x1_ = x7_;
    x14_ = x12_;
    x8_ = x12_;
    x_MULSD(&x8_, x15_);
    x2_ = x12_;
    x_MULSD(&x14_, x11_);
    x4_ = x6_;
    x3_ = x8_;
    x0_ = x14_;
    x5_ = x14_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x5_, x0_);
    x0_ = x7_;
    x_MULSD(&x0_, x5_);
    x_SUBSD(&x2_, x5_);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x4_, x2_);
    x_MULSD(&x1_, x2_);
    x0_ = x6_;
    x_MULSD(&x0_, x5_);
    x5_ = x13_;
    x_MULSD(&x5_, x15_);
    x15_ = x13_;
    x_SUBSD(&x3_, x1_);
    x_MULSD(&x15_, x11_);
    x1_ = x13_;
    x2_ = x5_;
    x_SUBSD(&x3_, x0_);
    x0_ = x15_;
    x_SUBSD(&x0_, x13_);
    x_SUBSD(&x4_, x3_);
    x3_ = x15_;
    x_SUBSD(&x3_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x30ull), x4_, 8);
    x4_ = x6_;
    x_SUBSD(&x1_, x3_);
    x_MULSD(&x0_, x3_);
    x_MULSD(&x6_, x3_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x4_, x1_);
    x_MULSD(&x7_, x1_);
    x_SUBSD(&x2_, x7_);
    x_SUBSD(&x2_, x6_);
    x_SUBSD(&x4_, x2_);
    x3_ = x4_;
    x_ADDSD(&x3_, x8_);
    x1_ = x3_;
    STS64((R(4)+0x20ull), R(7));
    x_SUBSD(&x1_, x8_);
    x0_ = x3_;
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x4_, x1_);
    x1_ = x3_;
    x_ADDSD(&x1_, x5_);
    x_SUBSD(&x8_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x5_);
    x_ADDSD(&x8_, x4_);
    x_SUBSD(&x3_, x0_);
    XSTS((R(4)+0x38ull), x8_, 8);
    XSTS((R(4)+0x40ull), x3_, 8);
    R(4) -= 8; STS64(R(4), 0x14902bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xffffffffffffffb8ull), 8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    if (CC_P(&F)) { goto L_14902da; }
    goto L_14902d4;
L_14902d4:
    if (CC_E(&F)) { goto L_149044e; }
    goto L_14902da;
L_14902da:
    x6_ = x8_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSD(&x6_, x11_);
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    x5_ = x8_;
    x7_ = x12_;
    x_MULSD(&x7_, x8_);
    x4_ = x13_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x6_;
    x_MULSD(&x4_, x8_);
    x_SUBSD(&x0_, x8_);
    x2_ = x7_;
    x_SUBSD(&x6_, x0_);
    x0_ = x14_;
    x_SUBSD(&x0_, x12_);
    x_SUBSD(&x5_, x6_);
    x1_ = x6_;
    x_SUBSD(&x14_, x0_);
    x0_ = x6_;
    x3_ = x5_;
    x_MULSD(&x0_, x14_);
    x_SUBSD(&x12_, x14_);
    x_SUBSD(&x2_, x0_);
    x_MULSD(&x1_, x12_);
    x_MULSD(&x3_, x12_);
    x0_ = x5_;
    x_MULSD(&x0_, x14_);
    x_SUBSD(&x2_, x1_);
    x1_ = x4_;
    x_SUBSD(&x2_, x0_);
    x0_ = x15_;
    x_SUBSD(&x0_, x13_);
    x_SUBSD(&x3_, x2_);
    x_SUBSD(&x15_, x0_);
    x0_ = x6_;
    XSTS((R(4)+0x30ull), x3_, 8);
    x3_ = x5_;
    x_MULSD(&x0_, x15_);
    x_SUBSD(&x13_, x15_);
    x_MULSD(&x5_, x15_);
    x_SUBSD(&x1_, x0_);
    x_MULSD(&x3_, x13_);
    x_MULSD(&x6_, x13_);
    x_SUBSD(&x1_, x6_);
    x_SUBSD(&x1_, x5_);
    x_SUBSD(&x3_, x1_);
    x2_ = x3_;
    x_ADDSD(&x2_, x7_);
    x1_ = x2_;
    x0_ = x2_;
    x_SUBSD(&x1_, x7_);
    x_SUBSD(&x0_, x1_);
    x_SUBSD(&x3_, x1_);
    x1_ = x2_;
    x_ADDSD(&x1_, x4_);
    x_SUBSD(&x7_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x48ull), x1_, 8);
    x_SUBSD(&x0_, x4_);
    x_ADDSD(&x7_, x3_);
    x_SUBSD(&x2_, x0_);
    XSTS((R(4)+0x38ull), x7_, 8);
    XSTS((R(4)+0x40ull), x2_, 8);
    R(4) -= 8; STS64(R(4), 0x14903f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_1490407;
L_1490401:
    x8_ = XLDS((R(5)+0xffffffffffffffb8ull), 8);
    goto L_1490407;
L_1490407:
    rt_ucomi(&F, x8_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_1490410; }
    goto L_149040e;
L_149040e:
    if (CC_E(&F)) { goto L_149044e; }
    goto L_1490410;
L_1490410:
    R(9) = (R(5)+0x200ull);
    x2_ = x8_;
    R(2) = (R(5)+0x280ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x149042aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(3);
    R(9) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1490443ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_149044e;
L_149044e:
    x2_ = XLDS((R(5)+0xfa0ull), 8);
    rt_ucomi(&F, x2_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_149045f; }
    goto L_149045d;
L_149045d:
    if (CC_E(&F)) { goto L_1490499; }
    goto L_149045f;
L_149045f:
    R(9) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(5)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x1490475ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(3);
    R(9) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x149048eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = R(7);
    R(7) = R(0);
    goto L_1490499;
L_1490499:
    rt_ucomi(&F, x9_.g[0], (x10_).g[0]);
    if (CC_P(&F)) { goto L_14904a2; }
    goto L_14904a0;
L_14904a0:
    if (CC_E(&F)) { goto L_14904d7; }
    goto L_14904a2;
L_14904a2:
    R(9) = (R(5)+0x200ull);
    x2_ = x9_;
    R(2) = (R(5)+0x70ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x14904b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(7));
    R(2) = R(3);
    R(9) = (R(5)+0x200ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x14904d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_148cb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = R(7);
    goto L_14904d7;
L_14904d7:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(3)+R(0)*8+0xfffffffffffffff8ull), 8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14904e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_148dce5;
L_14904e5:
    x0_ = x6_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14904e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_148dce5;
}
