#define LIFTED 1
#include "rt.h"
void F_10000c0(CPU* __restrict);
void F_1017250(CPU* __restrict);
void F_1017a20(CPU* __restrict);
void F_1017c20(CPU* __restrict);
void F_10181d0(CPU* __restrict);
void F_10182e0(CPU* __restrict);
void F_1018570(CPU* __restrict);
void F_1018860(CPU* __restrict);
void F_1018940(CPU* __restrict);
void F_1018a30(CPU* __restrict);
void F_1018c10(CPU* __restrict);
void F_1018dc0(CPU* __restrict);
void F_10191a0(CPU* __restrict);
void F_1019240(CPU* __restrict);
void F_1019340(CPU* __restrict);
void F_10197a0(CPU* __restrict);
void F_1019a40(CPU* __restrict);
void F_1019b60(CPU* __restrict);
void F_1019d10(CPU* __restrict);
void F_1019f90(CPU* __restrict);
void F_101a0d0(CPU* __restrict);
void F_101a330(CPU* __restrict);
void F_101a580(CPU* __restrict);
void F_101adb0(CPU* __restrict);
void F_101bcb0(CPU* __restrict);
void F_101cbc0(CPU* __restrict);
void F_101d760(CPU* __restrict);
void F_101e170(CPU* __restrict);
void F_101e3c0(CPU* __restrict);
void F_101eb10(CPU* __restrict);
void F_101ecf0(CPU* __restrict);
void F_101f180(CPU* __restrict);
void F_1026a50(CPU* __restrict);
void F_1027d60(CPU* __restrict);
void F_10289a0(CPU* __restrict);
void F_102a070(CPU* __restrict);
void F_102b660(CPU* __restrict);

void F_10181d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_10181d0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10182df; }
    goto L_10181d9;
L_10181d9:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(3) = R(2);
    STS64((R(4)+0x30ull), R(6));
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018257; }
    goto L_10181f7;
L_10181f7:
    R(6) = (R(1)+0x30ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_1018257; }
    goto L_1018200;
L_1018200:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018219; }
    goto L_1018209;
L_1018209:
    R(0) = LD64((R(2)));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1018219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1018219;
L_1018219:
    R(1) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018232; }
    goto L_1018222;
L_1018222:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1018232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1018232;
L_1018232:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101824b; }
    goto L_101823b;
L_101823b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x20ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x101824bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_101824b;
L_101824b:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1018257ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1018257;
L_1018257:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101828e; }
    goto L_1018260;
L_1018260:
    R(6) = (R(7)+0x38ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_101828e; }
    goto L_1018269;
L_1018269:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018282; }
    goto L_1018272;
L_1018272:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1018282ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1018282;
L_1018282:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x101828eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_101828e;
L_101828e:
    R(0) = LD64((R(7)+0x40ull));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10182ae; }
    goto L_101829c;
L_101829c:
    R(2) = (R(7)+0x40ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_10182ae; }
    goto L_10182a5;
L_10182a5:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10182aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_10182ae;
L_10182ae:
    R(0) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10182c9; }
    goto L_10182b7;
L_10182b7:
    R(2) = (R(7)+0x48ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_10182c9; }
    goto L_10182c0;
L_10182c0:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10182c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_10182c9;
L_10182c9:
    R(0) = LD64((R(3)));
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10182d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_10182df;
L_10182df:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_10182e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_10182e0:
    x1_ = XLDS(0x1f6f970ull, 16);
    R(0) = (R(1)+0x50ull);
    x2_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(1)), x0_, 16);
    R(2) = (uint32_t)(0x4ull);
    XST((R(1)+0x10ull), x2_, 16);
    x_XORPS(&x3_, x3_);
    XST((R(1)+0x20ull), x1_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1018310;
L_1018310:
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x2_, 16);
    XST((R(0)+0x20ull), x1_, 16);
    ST64((R(0)+0x30ull), R(8));
    XST((R(0)+0x40ull), x3_, 16);
    ST32((R(0)+0x50ull), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0)+0x60ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x101832full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1018310; }
    goto L_1018331;
L_1018331:
    XST((R(1)+0x1d0ull), x0_, 16);
    XST((R(1)+0x1e0ull), x2_, 16);
    XST((R(1)+0x1f0ull), x1_, 16);
    ST64((R(1)+0x200ull), R(8));
    ST64((R(1)+0x208ull), R(8));
    ST64((R(1)+0x210ull), R(8));
    ST64((R(1)+0x218ull), R(8));
    ST64((R(1)+0x220ull), R(8));
    ST64((R(1)+0x228ull), R(8));
    ST64((R(1)+0x230ull), R(8));
    ST64((R(1)+0x238ull), R(8));
    ST64((R(1)+0x240ull), R(8));
    ST64((R(1)+0x248ull), R(8));
    ST64((R(1)+0x250ull), R(8));
    ST64((R(1)+0x258ull), R(8));
    XST((R(1)+0x260ull), x0_, 16);
    XST((R(1)+0x270ull), x2_, 16);
    XST((R(1)+0x280ull), x1_, 16);
    ST64((R(1)+0x290ull), R(8));
    ST64((R(1)+0x298ull), R(8));
    ST64((R(1)+0x2a0ull), R(8));
    ST64((R(1)+0x2a8ull), R(8));
    ST64((R(1)+0x2b0ull), R(8));
    ST64((R(1)+0x2b8ull), R(8));
    ST64((R(1)+0x2c0ull), R(8));
    ST64((R(1)+0x2c8ull), R(8));
    ST64((R(1)+0x2d0ull), R(8));
    ST64((R(1)+0x2d8ull), R(8));
    ST64((R(1)+0x2e0ull), R(8));
    ST64((R(1)+0x2e8ull), R(8));
    ST64((R(1)+0x2f0ull), R(8));
    ST64((R(1)+0x2f8ull), R(8));
    ST64((R(1)+0x300ull), R(8));
    ST64((R(1)+0x308ull), R(8));
    ST64((R(1)+0x310ull), R(8));
    ST64((R(1)+0x318ull), R(8));
    ST64((R(1)+0x320ull), R(8));
    ST64((R(1)+0x328ull), R(8));
    ST64((R(1)+0x330ull), R(8));
    ST64((R(1)+0x338ull), R(8));
    ST64((R(1)+0x340ull), R(8));
    ST64((R(1)+0x348ull), R(8));
    ST64((R(1)+0x350ull), R(8));
    ST64((R(1)+0x358ull), R(8));
    ST64((R(1)+0x360ull), R(8));
    ST64((R(1)+0x368ull), R(8));
    ST64((R(1)+0x370ull), R(8));
    ST64((R(1)+0x378ull), R(8));
    ST64((R(1)+0x380ull), R(8));
    ST64((R(1)+0x388ull), R(8));
    ST64((R(1)+0x390ull), R(8));
    ST64((R(1)+0x398ull), R(8));
    ST64((R(1)+0x3a0ull), R(8));
    ST64((R(1)+0x3a8ull), R(8));
    ST64((R(1)+0x3b0ull), R(8));
    ST64((R(1)+0x3b8ull), R(8));
    ST64((R(1)+0x3c0ull), R(8));
    ST32((R(1)+0x3c8ull), (uint64_t)(uint32_t)R(8));
    XST((R(1)+0x3d0ull), x0_, 16);
    XST((R(1)+0x3e0ull), x0_, 16);
    XST((R(1)+0x3f0ull), x0_, 16);
    XST((R(1)+0x400ull), x0_, 16);
    XST((R(1)+0x410ull), x0_, 16);
    XST((R(1)+0x420ull), x0_, 16);
    XST((R(1)+0x430ull), x0_, 16);
    XST((R(1)+0x440ull), x0_, 16);
    XST((R(1)+0x450ull), x0_, 16);
    XST((R(1)+0x460ull), x0_, 16);
    XST((R(1)+0x470ull), x0_, 16);
    XST((R(1)+0x480ull), x0_, 16);
    XST((R(1)+0x490ull), x0_, 16);
    XST((R(1)+0x4a0ull), x0_, 16);
    XST((R(1)+0x4b0ull), x0_, 16);
    XST((R(1)+0x4c0ull), x0_, 16);
    XST((R(1)+0x4d0ull), x0_, 16);
    XST((R(1)+0x4e0ull), x0_, 16);
    XST((R(1)+0x4f0ull), x0_, 16);
    XST((R(1)+0x500ull), x0_, 16);
    XST((R(1)+0x510ull), x0_, 16);
    XST((R(1)+0x30ull), x0_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1018570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_1018570:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6f840ull, 16);
    R(5) = R(2);
    R(8) = R(2);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    R(3) = R(1);
    XST((R(1)+0x20ull), x2_, 16);
    R(2) = R(1);
    R(1) = (R(4)+0x40ull);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x10185c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1019a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    R(0) = (R(3)+0x38ull);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 85);
    XST((R(3)+0x20ull), x0_, 16);
    XST((R(3)+0x118ull), x1_, 4);
    R(1) = LD64((R(3)+0x38ull));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(3)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(5);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1018616ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_102b660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS(0x1f6db88ull, 4);
    R(6) = (R(3)+0x50ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = 0x4b0000ull;
    R(15) = 0x1ed47b0ull;
    goto L_1018640;
L_1018640:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(9) = (uint32_t)(0xffffffffull);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x18ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_101878b; }
    goto L_1018655;
L_1018655:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD32((R(14)+R(0)*4+0xb687fcull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1018665ull: goto L_1018665;
    case 0x1018672ull: goto L_1018672;
    case 0x10186afull: goto L_10186af;
    case 0x10186d1ull: goto L_10186d1;
    case 0x10186e5ull: goto L_10186e5;
    case 0x10186f9ull: goto L_10186f9;
    case 0x101870aull: goto L_101870a;
    case 0x1018718ull: goto L_1018718;
    case 0x101871eull: goto L_101871e;
    case 0x1018724ull: goto L_1018724;
    case 0x101872aull: goto L_101872a;
    case 0x1018730ull: goto L_1018730;
    case 0x1018736ull: goto L_1018736;
    case 0x101873full: goto L_101873f;
    case 0x1018748ull: goto L_1018748;
    case 0x1018751ull: goto L_1018751;
    case 0x1018757ull: goto L_1018757;
    case 0x1018760ull: goto L_1018760;
    case 0x1018769ull: goto L_1018769;
    case 0x1018772ull: goto L_1018772;
    case 0x101877bull: goto L_101877b;
    case 0x1018784ull: goto L_1018784;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1018665:
    x0_ = XLDS(0x1f6d9d0ull, 4);
    goto L_101878b;
L_1018672:
    R(9) = (uint32_t)(LD32((R(3)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1018688; }
    goto L_101867b;
L_101867b:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    goto L_101878b;
L_1018688:
    R(9) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_101869e; }
    goto L_1018691;
L_1018691:
    x0_ = XLDS(0x1f6e1a0ull, 4);
    goto L_101878b;
L_101869e:
    R(9) = (uint32_t)(LD32((R(3)+0x6cull)));
    x0_ = XLDS(0x1f6e194ull, 4);
    goto L_101878b;
L_10186af:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, XLD((R(1)+R(5)+0x8ull), 16));
    x_PSHUFD(&x0_, x0_, 85);
    goto L_101878b;
L_10186d1:
    R(9) = (uint32_t)(LD32((R(3)+0x90ull)));
    x0_ = XLDS(0x1f6e1a0ull, 4);
    goto L_101878b;
L_10186e5:
    R(9) = (uint32_t)(LD32((R(3)+0x94ull)));
    x0_ = XLDS(0x1f6e1a0ull, 4);
    goto L_101878b;
L_10186f9:
    R(9) = (uint32_t)(LD32((R(3)+0x64ull)));
    x0_ = XLDS(0x1f6da9cull, 4);
    goto L_101878b;
L_101870a:
    R(9) = (uint32_t)(LD32((R(3)+0x68ull)));
    x0_ = XLDS(0x1f6da9cull, 4);
    goto L_101878b;
L_1018718:
    R(9) = (uint32_t)(LD32((R(3)+0x6cull)));
    goto L_101878b;
L_101871e:
    R(9) = (uint32_t)(LD32((R(3)+0x5cull)));
    goto L_101878b;
L_1018724:
    R(9) = (uint32_t)(LD32((R(3)+0x60ull)));
    goto L_101878b;
L_101872a:
    R(9) = (uint32_t)(LD32((R(3)+0x64ull)));
    goto L_101878b;
L_1018730:
    R(9) = (uint32_t)(LD32((R(3)+0x68ull)));
    goto L_101878b;
L_1018736:
    R(9) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_101878b; }
    goto L_101873f;
L_101873f:
    R(9) = (uint32_t)(LD32((R(3)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_101878b; }
    goto L_1018748;
L_1018748:
    R(9) = (uint32_t)(LD32((R(3)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_101878b; }
    goto L_1018751;
L_1018751:
    R(9) = (uint32_t)(LD32((R(3)+0x7cull)));
    goto L_101878b;
L_1018757:
    R(9) = (uint32_t)(LD32((R(3)+0x88ull)));
    goto L_101878b;
L_1018760:
    R(9) = (uint32_t)(LD32((R(3)+0x8cull)));
    goto L_101878b;
L_1018769:
    R(9) = (uint32_t)(LD32((R(3)+0x90ull)));
    goto L_101878b;
L_1018772:
    R(9) = (uint32_t)(LD32((R(3)+0x94ull)));
    goto L_101878b;
L_101877b:
    R(9) = (uint32_t)(LD32((R(3)+0x98ull)));
    goto L_101878b;
L_1018784:
    R(9) = (uint32_t)(LD32((R(3)+0x9cull)));
    goto L_101878b;
L_101878b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_10187c8; }
    goto L_1018790;
L_1018790:
    R(2) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (R(3)+0x30ull);
    STS8((R(4)+0x28ull), 0x1ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(5);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10187c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_102a070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_10187c8;
L_10187c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x19ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x10187d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_1018640; }
    goto L_10187d7;
L_10187d7:
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x80ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1018860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1018860:
    R(0) = LD64((R(2)+0x30ull));
    x3_ = XLD((R(9)), 16);
    x5_ = x3_;
    x1_ = x3_;
    x5_.q[1] = x3_.q[0];
    R(11) = (R(0)+R(2));
    R(10) = (R(2)+R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(10)+0x38ull));
    R(2) = (R(0)+R(2)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)+0x3cull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(11)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x4_ = XLD((R(2)+R(11)+0x60ull), 16);
    x_PSHUFD(&x0_, x4_, 245);
    x2_ = x4_;
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x4_, x4_, 210);
    x_MULPS(&x4_, x3_);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(1)), x4_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1018940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1018940:
    STS64((R(4)+0x8ull), R(3));
    R(0) = LD64((R(2)+0x30ull));
    R(3) = R(1);
    x5_ = XLD((R(9)), 16);
    R(11) = (R(2)+R(0));
    x3_ = XLDS(0x1f6e920ull, 16);
    x4_ = x5_;
    x4_.q[1] = x5_.q[0];
    x1_ = x5_;
    R(10) = (R(2)+R(0));
    x_PSHUFD(&x2_, x5_, 175);
    R(0) = LD64((R(10)+0x38ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(0)+R(2)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(10)+0x3cull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(11)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PXOR(&x3_, XLD((R(1)+R(11)+0x60ull), 16));
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x3_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x4_);
    XST((R(3)), x1_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1018a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1018a30:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x78ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1018a91; }
    goto L_1018a37;
L_1018a37:
    x0_ = XLD((R(2)+0x314ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x320ull), 4));
    ST32((R(2)+0x314ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x320ull), x0_, 4);
    x0_ = XLD((R(2)+0x324ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x318ull), 4));
    ST32((R(2)+0x318ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x324ull), x0_, 4);
    x0_ = XLD((R(2)+0x31cull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x328ull), 4));
    ST32((R(2)+0x31cull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x328ull), x0_, 4);
    goto L_1018a91;
L_1018a91:
    { uint64_t a_ = LD32((R(1)+0x74ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1018b04; }
    goto L_1018a96;
L_1018a96:
    x0_ = XLD((R(2)+0x308ull), 4);
    x1_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x0_, x1_);
    ST32((R(2)+0x308ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, XLD((R(2)+0x2fcull), 4));
    XST((R(2)+0x2fcull), x0_, 4);
    x0_ = XLD((R(2)+0x30cull), 4);
    x_MULSS(&x0_, x1_);
    ST32((R(2)+0x30cull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, XLD((R(2)+0x300ull), 4));
    XST((R(2)+0x300ull), x0_, 4);
    x0_ = XLD((R(2)+0x310ull), 4);
    x_MULSS(&x0_, x1_);
    ST32((R(2)+0x310ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, XLD((R(2)+0x304ull), 4));
    XST((R(2)+0x304ull), x0_, 4);
    goto L_1018b04;
L_1018b04:
    { uint64_t a_ = LD32((R(1)+0x70ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1018b63; }
    goto L_1018b09;
L_1018b09:
    x0_ = XLD((R(2)+0x2fcull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x2f0ull), 4));
    ST32((R(2)+0x2fcull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2f0ull), x0_, 4);
    x0_ = XLD((R(2)+0x300ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x2f4ull), 4));
    ST32((R(2)+0x300ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2f4ull), x0_, 4);
    x0_ = XLD((R(2)+0x304ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x2f8ull), 4));
    ST32((R(2)+0x304ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+0x2f8ull), x0_, 4);
    goto L_1018b63;
L_1018b63:
    x1_ = XLDS(0x1f6d9ecull, 4);
    x2_ = XLDS(0x1f6da28ull, 4);
    { uint64_t a_ = LD32((R(1)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1018bbf; }
    goto L_1018b7b;
L_1018b7b:
    x0_ = XLD((R(2)+0x384ull), 4);
    x_MULSS(&x0_, x1_);
    ST32((R(2)+0x384ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, XLD((R(2)+0x38cull), 4));
    XST((R(2)+0x38cull), x0_, 4);
    x0_ = XLD((R(2)+0x388ull), 4);
    x_MULSS(&x0_, x2_);
    ST32((R(2)+0x388ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, XLD((R(2)+0x390ull), 4));
    XST((R(2)+0x390ull), x0_, 4);
    goto L_1018bbf;
L_1018bbf:
    { uint64_t a_ = LD32((R(1)+0x84ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1018c0b; }
    goto L_1018bc7;
L_1018bc7:
    x0_ = XLD((R(2)+0x3a8ull), 4);
    x_MULSS(&x0_, x1_);
    ST32((R(2)+0x3a8ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, XLD((R(2)+0x3b0ull), 4));
    XST((R(2)+0x3b0ull), x0_, 4);
    x0_ = XLD((R(2)+0x3acull), 4);
    x_MULSS(&x0_, x2_);
    ST32((R(2)+0x3acull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, XLD((R(2)+0x3b4ull), 4));
    XST((R(2)+0x3b4ull), x0_, 4);
    goto L_1018c0b;
L_1018c0b:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1018c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_1018c10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(8);
    R(11) = R(1);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018da8; }
    goto L_1018c36;
L_1018c36:
    R(0) = (R(0)+R(0)*2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(1) = 0x1ed5690ull;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x4ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x8ull)));
    x0_ = XLD((R(2)+R(8)*4+0x2f0ull), 4);
    x2_ = XLD((R(2)+R(9)*4+0x2f0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x4_ = XLD((R(2)+R(10)*4+0x2f0ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x0_);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x4_.q[1] = x2_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = LD64((R(11)+0x30ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = (R(11)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x2_, x1_);
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    x_PUNPCKLQDQ(&x3_, x2_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_ANDPS(&x3_, x4_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(3)*8);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(8)+0xcull)));
    R(1) = LD64((R(8)+0x20ull));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(2) = (R(2)+R(2)*2);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_PSHUFD(&x6_, x6_, 0);
    R(4) -= 8; STS64(R(4), 0x1018d11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1026a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLDS(0x1f70450ull, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    x3_ = x2_;
    x_ANDNPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x3_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ORPS(&x3_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x3_, x1_);
    x_ANDPS(&x6_, XLD((R(0)), 16));
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x0_, x6_);
    R(0) = (R(3)+R(3)*2);
    x6_ = XLDS((R(4)+0x40ull), 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)+R(6)+0x18ull), x0_, 16);
    goto L_1018da8;
L_1018da8:
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
}

void F_1018dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_1018dc0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x20ull), R(6));
    R(13) = (R(4)+0x3cull);
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    R(6) = (R(0)+0xfffffffffffffe48ull);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(12) = (R(4)+0x38ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(3) = 0x1ed56acull;
    R(0) = (R(4)+0x34ull);
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = (R(1)+0x58ull);
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(7) = R(2);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(0);
    R(15) = (uint32_t)((R(5)+0x8ull));
    goto L_1018e20;
L_1018e20:
    R(0) = (uint32_t)(LD32((R(11)+0xfffffffffffffffcull)));
    ST32((R(14)+R(11)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018e9e; }
    goto L_1018e2e;
L_1018e2e:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xfffffffffffffff0ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xfffffffffffffff4ull)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x1_ = t_; }
    x2_ = XLD((R(7)+R(8)*4+0x2f0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(7)+R(9)*4+0x2f0ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x4_ = XLD((R(7)+R(10)*4+0x2f0ull), 4);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x4_.q[1] = x2_.q[0];
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_ANDPS(&x3_, x4_);
    XST((R(6)+0xffffffffffffffe0ull), x3_, 16);
    goto L_1018e9e;
L_1018e9e:
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(12)+R(11)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018f1a; }
    goto L_1018eab;
L_1018eab:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x4ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x1_ = t_; }
    x2_ = XLD((R(7)+R(8)*4+0x2f0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(7)+R(9)*4+0x2f0ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x4_ = XLD((R(7)+R(10)*4+0x2f0ull), 4);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x4_.q[1] = x2_.q[0];
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_ANDPS(&x3_, x4_);
    XST((R(6)+0xfffffffffffffff0ull), x3_, 16);
    goto L_1018f1a;
L_1018f1a:
    R(0) = (uint32_t)(LD32((R(11)+0x4ull)));
    ST32((R(11)+R(13)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1018f97; }
    goto L_1018f28;
L_1018f28:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xcull)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x1_ = t_; }
    x2_ = XLD((R(7)+R(8)*4+0x2f0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(7)+R(9)*4+0x2f0ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x4_ = XLD((R(7)+R(10)*4+0x2f0ull), 4);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x4_.q[1] = x2_.q[0];
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_PUNPCKLDQ(&x2_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_ANDPS(&x3_, x4_);
    XST((R(6)), x3_, 16);
    goto L_1018f97;
L_1018f97:
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1018fa7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1018e20; }
    goto L_1018fad;
L_1018fad:
    R(14) = LDS64((R(4)+0x290ull));
    R(15) = (R(4)+0xb0ull);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(6) = (R(4)+0x34ull);
    R(13) = R(5);
    XSTS((R(4)+0x240ull), x6_, 16);
    R(12) = (uint32_t)(0x18ull);
    R(1) = LD64((R(14)+0x30ull));
    R(0) = (R(14)+0x30ull);
    R(14) = LDS64((R(4)+0x2a0ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(13) = R(0);
    }
    goto L_1019000;
L_1019000:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10190e6; }
    goto L_101900c;
L_101900c:
    R(1) = (R(0)*8);
    R(3) = R(0);
    R(0) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(15);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0xcull)));
    R(1) = (R(13)+0x20ull);
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(2) = (R(2)+R(2)*2);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x20ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_PSHUFD(&x6_, x6_, 0);
    R(4) -= 8; STS64(R(4), 0x1019053ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1026a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS(0x1f70450ull, 16);
    R(1) = (R(3)+R(3)*2);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x7_, 4);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_PSHUFD(&x4_, x1_, 0);
    x_ANDPS(&x4_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_ANDNPS(&x0_, XLD((R(15)), 16));
    x_ORPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x6_, XLD((R(0)), 16));
    R(0) = (R(14)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    x_MULPS(&x1_, x4_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x6_);
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    goto L_10190e6;
L_10190e6:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x10190f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1019000; }
    goto L_10190f8;
L_10190f8:
    R(14) = LDS64((R(4)+0x290ull));
    x7_ = XLDS((R(4)+0x230ull), 16);
    x6_ = XLDS((R(4)+0x240ull), 16);
    R(15) = LDS64((R(4)+0x250ull));
    R(12) = LDS64((R(4)+0x258ull));
    R(6) = LDS64((R(4)+0x2a8ull));
    R(3) = LDS64((R(4)+0x2a0ull));
    { uint64_t a_ = LD8((R(14)+0x138ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1019160; }
    goto L_1019139;
L_1019139:
    R(2) = LD64((R(14)+0x40ull));
    R(0) = (R(14)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(7)+0x1d0ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(5);
    R(9) = R(3);
    R(2) = R(13);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1019160ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1017a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1019160;
L_1019160:
    { uint64_t a_ = LD8((R(14)+0x139ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1019190; }
    goto L_1019169;
L_1019169:
    R(9) = LD64((R(14)+0x48ull));
    R(0) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(7)+0x260ull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(13);
    R(9) = R(3);
    if (CC_NE(&F)) {
    R(5) = R(0);
    }
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1019190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1017a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1019190;
L_1019190:
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_10191a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_10191a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(8);
    R(8) = R(2);
    R(9) = (uint32_t)(LD32((R(1)+R(7)*4+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101922c; }
    goto L_10191be;
L_10191be:
    R(10) = LD64((R(1)+0x30ull));
    R(0) = (R(1)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(4)+0x20ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10191dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_10289a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(7)+R(7)*2);
    R(2) = 0x1ed5690ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1)*4+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10191ff; }
    goto L_10191f6;
L_10191f6:
    XST((R(3)+R(0)*4+0x2f0ull), x1_, 4);
    goto L_10191ff;
L_10191ff:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1019217; }
    goto L_1019209;
L_1019209:
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(3)+R(0)*4+0x2f0ull), x0_, 4);
    goto L_1019217;
L_1019217:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101922c; }
    goto L_1019220;
L_1019220:
    x1_.q[0] = x1_.q[1];
    XST((R(3)+R(0)*4+0x2f0ull), x1_, 4);
    goto L_101922c;
L_101922c:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1019240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x6_ = c->x[6];
L_1019240:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(6) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    R(3) = (uint32_t)(0x1ull);
    goto L_1019270;
L_1019270:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1019281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[6] = x6_; F_10191a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x19ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[6] = x6_; rt_loop_tick(c, 0x1019286ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x6_ = c->x[6];  } goto L_1019270; }
    goto L_1019288;
L_1019288:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = LD8((R(7)+0x138ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10192d2; }
    goto L_1019295;
L_1019295:
    R(1) = LD64((R(7)+0x30ull));
    R(0) = (R(7)+0x30ull);
    R(8) = LD64((R(7)+0x40ull));
    R(9) = (R(6)+0x1d0ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(7)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(5);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10192d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[6] = x6_; F_1017c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_10192d2;
L_10192d2:
    { uint64_t a_ = LD8((R(7)+0x139ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1019319; }
    goto L_10192da;
L_10192da:
    R(8) = LD64((R(7)+0x30ull));
    R(0) = (R(7)+0x30ull);
    R(10) = LD64((R(7)+0x48ull));
    R(9) = (R(6)+0x260ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(3);
    R(8) = R(5);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(7)+0x48ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(3) = R(0);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1019319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[6] = x6_; F_1017c20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1019319;
L_1019319:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[6] = x6_; return;
}

void F_1019340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1019340:
    STS64((R(4)+0x8ull), R(3));
    R(11) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1019726; }
    goto L_1019355;
L_1019355:
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(10) = (uint32_t)(LD32((R(1)+R(0)*4+0xb6974cull)));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    switch (R(10)) {
    case 0x101936dull: goto L_101936d;
    case 0x10193caull: goto L_10193ca;
    case 0x1019476ull: goto L_1019476;
    case 0x101956full: goto L_101956f;
    case 0x101961eull: goto L_101961e;
    case 0x1019664ull: goto L_1019664;
    case 0x1019672ull: goto L_1019672;
    case 0x1019680ull: goto L_1019680;
    case 0x1019694ull: goto L_1019694;
    case 0x10196a8ull: goto L_10196a8;
    case 0x10196bfull: goto L_10196bf;
    case 0x10196d0ull: goto L_10196d0;
    case 0x10196e1ull: goto L_10196e1;
    case 0x10196f8ull: goto L_10196f8;
    case 0x101970full: goto L_101970f;
    case 0x1019726ull: goto L_1019726;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; TAIL rt_jump_fn(c, R(10))(c); return;
    }
L_101936d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x58ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x54ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x6cull)));
    goto L_1019381;
L_1019381:
    R(9) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(2)+R(9)), 16);
    x_ADDPS(&x0_, XLD((R(1)+R(9)), 16));
    R(1) = (R(0)+R(0)*2);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)+R(9)), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    x_MULPS(&x0_, x1_);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_10193ca:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x70ull)));
    R(9) = (R(8)+0x8ull);
    R(8) = LD64((R(8)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1019414; }
    goto L_10193da;
L_10193da:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x6cull)));
    R(1) = (R(1)+R(1)*2);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (R(0)+R(0)*2);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(2)+R(8)), 16);
    x_ADDPS(&x1_, XLD((R(1)+R(8)), 16));
    x_MULPS(&x0_, x1_);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1019414:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8cull)));
    x1_ = XLDS(0x1f6f630ull, 16);
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x88ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x6cull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(2)+R(8)), 16);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x0_, XLD((R(1)+R(8)), 16));
    R(1) = (R(0)+R(0)*2);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(1)+R(8)), 16);
    x_MULPS(&x0_, XLDS(0x1f6f500ull, 16));
    x_ADDPS(&x0_, x1_);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1019476:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_10194c0; }
    goto L_101947e;
L_101947e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x70ull)));
    R(1) = (R(1)+R(1)*2);
    R(9) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (R(0)+R(0)*2);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(2)+R(9)), 16);
    x_ADDPS(&x1_, XLD((R(1)+R(9)), 16));
    x_MULPS(&x0_, x1_);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_10194c0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1019550; }
    goto L_10194cc;
L_10194cc:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1019550; }
    goto L_10194d8;
L_10194d8:
    { uint64_t a_ = LD32((R(2)+0x84ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1019550; }
    goto L_10194e1;
L_10194e1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x70ull)));
    R(1) = (R(1)+R(1)*2);
    R(9) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x84ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(2)+R(9)), 16);
    x_ADDPS(&x0_, XLD((R(1)+R(9)), 16));
    R(1) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(9)), 16);
    R(1) = (R(0)+R(0)*2);
    x_ADDPS(&x2_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLDS(0x1f6f590ull, 16);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(3);
    x1_ = XLD((R(1)+R(9)), 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x0_, x1_);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1019550:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x88ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x70ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8cull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101956aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1019381;
L_101956f:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_10195ff; }
    goto L_101957b;
L_101957b:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_10195ff; }
    goto L_1019587;
L_1019587:
    { uint64_t a_ = LD32((R(2)+0x84ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_10195ff; }
    goto L_1019590;
L_1019590:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x74ull)));
    R(1) = (R(1)+R(1)*2);
    R(9) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x84ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(2)+R(9)), 16);
    x_ADDPS(&x0_, XLD((R(1)+R(9)), 16));
    R(1) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(9)), 16);
    R(1) = (R(0)+R(0)*2);
    x_ADDPS(&x2_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLDS(0x1f6f590ull, 16);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(3);
    x1_ = XLD((R(1)+R(9)), 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x0_, x1_);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_10195ff:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x88ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8cull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1019619ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1019381;
L_101961e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x7cull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x78ull)));
    goto L_101962a;
L_101962a:
    R(9) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(3);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(2)+R(9)), 16);
    x_ADDPS(&x1_, XLD((R(1)+R(9)), 16));
    x_MULPS(&x0_, x1_);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1019664:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x5cull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x54ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1019670ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_1019672:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x64ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x5cull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101967eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_1019680:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x88ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x80ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1019692ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_1019694:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x90ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x88ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x10196a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_10196a8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x98ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x88ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x10196baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_10196bf:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x60ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x58ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x10196cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_10196d0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x68ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x60ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x10196dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_10196e1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8cull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x84ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x10196f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_10196f8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x94ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8cull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101970aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_101970f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x9cull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x94ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1019721ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101962a;
L_1019726:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x50ull)));
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(8)+0x8ull), 16);
    R(0) = R(3);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_10197a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x9_ = c->x[9], x10_ = c->x[10];
L_10197a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(8)+0x8ull));
    R(3) = R(8);
    x5_ = XLDS(0x1f70450ull, 16);
    R(7) = R(2);
    x4_ = XLDS(0x1f6f6c0ull, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x4_;
    XST((R(0)+0xffffffffffffffd8ull), x9_, 16);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x10_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x54ull)));
    x10_ = XLDS(0x1f6fb80ull, 16);
    x6_ = x10_;
    R(11) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x58ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8cull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(9)+R(8)+0x8ull), 16);
    x_ADDPS(&x2_, XLD((R(11)+R(8)+0x8ull), 16));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x88ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULPS(&x0_, x2_);
    R(2) = (R(0)+R(0)*2);
    R(0) = (R(10)+R(8)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x1_ = XLD((R(0)+R(3)+0x8ull), 16);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = x5_;
    R(0) = (R(10)+R(8)*8);
    x_ADDPS(&x1_, XLD((R(2)+R(3)+0x8ull), 16));
    x_MULPS(&x4_, x1_);
    x_SUBPS(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    x3_ = x0_;
    x_PSHUFD(&x1_, x0_, 0);
    x_ANDPS(&x1_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x2_ = x5_;
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x6_, x4_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x4_ = XLD((R(0)+R(3)+0x8ull), 16);
    x0_ = XLD((R(9)+R(3)+0x8ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+R(3)+0x8ull), 16));
    x_SUBPS(&x4_, XLD((R(2)+R(3)+0x8ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    R(9) = (R(4)+0x20ull);
    R(8) = (R(4)+0x30ull);
    x_PSHUFD(&x1_, x6_, 146);
    R(2) = (R(4)+0x40ull);
    x3_ = x10_;
    R(1) = (R(4)+0x50ull);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 146);
    x_PSHUFD(&x2_, x0_, 73);
    x_PSHUFD(&x0_, x6_, 146);
    x_MULPS(&x2_, x6_);
    x6_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x6_, XLD((R(7)+0x10ull), 16));
    x_MULPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_SUBPS(&x0_, x2_);
    x_PSHUFD(&x0_, x0_, 146);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x101997eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[9] = x9_; c->x[10] = x10_; F_1017250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x0_, x6_, 245);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    x4_ = XLD((R(0)), 16);
    R(0) = R(6);
    x3_ = x4_;
    x_PSHUFD(&x2_, x4_, 175);
    x3_.q[1] = x4_.q[0];
    x1_ = x4_;
    x_MULPS(&x3_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x0_, x6_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 210);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x2_, x0_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x10_, x1_);
    x_MULPS(&x10_, x2_);
    XST((R(6)), x10_, 16);
    R(6) = LD64((R(11)+0x18ull));
    x10_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1019a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1019a40:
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
    XSTS((R(4)+0x60ull), x8_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x50ull), x9_, 16);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x40ull), x10_, 16);
    R(14) = R(8);
    x10_ = XLDS(0x1f6f970ull, 16);
    R(5) = R(2);
    R(4) -= 8; STS64(R(4), 0x1019a88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_10197a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    XSTS((R(4)+0x80ull), x6_, 16);
    R(3) = (R(5)+0xb4ull);
    R(15) = R(0);
    XSTS((R(4)+0x70ull), x7_, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x8_, x8_);
    x_XORPS(&x9_, x9_);
    goto L_1019ab0;
L_1019ab0:
    { uint64_t a_ = LD32((R(3)+0xffffffffffffff9cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1019afa; }
    goto L_1019ab6;
L_1019ab6:
    x7_ = XLD((R(3)), 4);
    R(1) = (R(4)+0x30ull);
    x6_ = x7_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(14);
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1019ad4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1019340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS(0x1f70450ull, 16);
    x_ADDSS(&x9_, x7_);
    x1_ = x0_;
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x6_, XLD((R(0)), 16));
    x_ADDPS(&x6_, x8_);
    x_ANDNPS(&x1_, x6_);
    x8_ = x1_;
    x_ORPS(&x8_, x0_);
    goto L_1019afa;
L_1019afa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x19ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1019b03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1019ab0; }
    goto L_1019b05;
L_1019b05:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    x6_ = XLDS((R(4)+0x80ull), 16);
    x0_ = x9_;
    R(3) = LD64((R(11)+0x20ull));
    R(0) = R(6);
    R(5) = LD64((R(11)+0x28ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x8_, x0_);
    XST((R(6)), x8_, 16);
    x0_ = XLD((R(15)), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(6)+0x20ull), x10_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(6)+0x10ull), x0_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1019b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1019b60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (R(8)+0x8ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(3) = R(1);
    R(1) = 0x1ed5650ull;
    R(7) = R(2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(10)*8+0x8ull)));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1019cd9; }
    goto L_1019b9a;
L_1019b9a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(10)*8+0xcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x50ull)));
    R(0) = LD64((R(2)+0x30ull));
    R(8) = (R(0)+R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(2)+0x38ull));
    { uint64_t a_ = R(9), b_ = LD64((R(11))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x3cull)));
    x1_ = XLD((R(9)+R(11)+0x10ull), 16);
    x4_ = x1_;
    x_PSHUFD(&x3_, x1_, 175);
    x4_.q[1] = x1_.q[0];
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(8)+0x60ull), 16);
    R(1) = (R(6)+R(6)*2);
    x_MULPS(&x3_, x2_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(11))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x0_, x2_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLDS(0x1f701e0ull, 16), 78);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x2_, x4_, 255);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, XLDS(0x1f6f670ull, 16));
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x1_ = XLD((R(7)+0x118ull), 4);
    x_ADDPS(&x0_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS(0x1f6f590ull, 16));
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(1)+R(11)), 16);
    x_SUBPS(&x0_, x1_);
    goto L_1019ceb;
L_1019cd9:
    R(0) = LD64((R(11)));
    R(1) = (R(6)+R(6)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(0)), 16);
    goto L_1019ceb;
L_1019ceb:
    R(6) = LDS64((R(4)+0x10ull));
    R(0) = R(3);
    R(7) = LDS64((R(4)+0x18ull));
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1019d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1019d10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = 0x1ed5650ull;
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*8)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x50ull)));
    R(0) = LD64((R(8)+0x8ull));
    R(10) = (R(11)+R(11)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(9) = (R(10)+R(8));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(9)+R(0)+0x8ull), 16);
    XST((R(3)), x0_, 16);
    R(0) = LD64((R(2)+0x30ull));
    R(9) = LD64((R(8)+0x8ull));
    R(8) = (R(0)+R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(10)+R(9)+0x18ull), 16);
    R(0) = LD64((R(2)+0x38ull));
    x4_ = x1_;
    x4_.q[1] = x1_.q[0];
    x_PSHUFD(&x3_, x1_, 175);
    R(1) = (R(0)+R(11)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x3cull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(8)+0x60ull), 16);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x0_, x2_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(3)+0x10ull), x4_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1019f6f; }
    goto L_1019e42;
L_1019e42:
    x5_ = XLDS(0x1f6e8c0ull, 16);
    R(8) = (R(7)+0x50ull);
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(7)+0x38ull);
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = x4_;
    XSTS((R(4)+0x40ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    R(1) = (uint32_t)(0x64ull);
    x7_ = XLDS(0x1f6e990ull, 16);
    R(0) = (uint32_t)(0x68ull);
    XSTS((R(4)+0x20ull), x8_, 16);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x10ull), x9_, 16);
    x9_ = XLDS(0x1f6e9a0ull, 16);
    XSTS((R(4)), x10_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7))));
    x_PSHUFD(&x1_, x4_, 113);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x4_, x4_, 142);
    R(1) = (R(2)+R(0)*8);
    x_PSHUFD(&x8_, x3_, 85);
    R(0) = LD64((R(2)));
    x_MULPS(&x8_, x7_);
    x_MULPS(&x7_, x0_);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0x4ull)));
    R(0) = LD64((R(8)));
    x_MULPS(&x8_, x1_);
    x_MULPS(&x7_, x1_);
    R(2) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x1_ = x5_;
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x5_, x0_);
    x10_ = XLD((R(2)+R(0)+0x50ull), 4);
    x_MULPS(&x10_, x2_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x2_, x3_, 219);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x6_, x3_, 170);
    x_MULPS(&x6_, x9_);
    x_MULPS(&x9_, x0_);
    x_SUBPS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x9_, x4_);
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_SUBPS(&x9_, x5_);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x8_, x10_);
    x10_ = XLDS((R(4)), 16);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, XLD((R(3)), 16));
    XST((R(3)), x8_, 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    goto L_1019f6f;
L_1019f6f:
    R(6) = LDS64((R(4)+0x68ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1019f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1019f90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(1);
    R(9) = LD64((R(2)+0x30ull));
    R(1) = 0x1ed5650ull;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*8)));
    R(1) = (R(4)+0x20ull);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0)*4+0x50ull)));
    R(0) = (R(2)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1019fdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1027d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x30ull));
    R(9) = (R(1)+R(7));
    x5_ = XLD((R(0)), 16);
    R(0) = R(6);
    x4_ = x5_;
    R(8) = (R(7)+R(1));
    R(1) = LD64((R(7)+R(1)+0x38ull));
    x1_ = x5_;
    x4_.q[1] = x5_.q[0];
    R(2) = (R(1)+R(3)*8);
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(8)+0x3cull)));
    R(2) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(9)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = XLD((R(2)+R(9)+0x60ull), 16);
    x_PSHUFD(&x0_, x3_, 245);
    x2_ = x3_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(6)), x4_, 16);
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_101a0d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_101a0d0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS(0x1f6f970ull, 16);
    XST((R(1)+0x20ull), x1_, 16);
    x_XORPS(&x2_, x2_);
    XST((R(1)), x2_, 16);
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(1)+0x10ull), x0_, 16);
    XST((R(1)+0x30ull), x2_, 16);
    XST((R(1)+0x40ull), x2_, 16);
    XST((R(1)+0x50ull), x2_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    XST((R(1)+0x70ull), x1_, 16);
    XST((R(1)+0xb0ull), x2_, 16);
    XST((R(1)+0xc0ull), x0_, 16);
    XST((R(1)+0xd0ull), x1_, 16);
    XST((R(1)+0x110ull), x2_, 16);
    XST((R(1)+0x120ull), x0_, 16);
    XST((R(1)+0x130ull), x1_, 16);
    XST((R(1)+0x170ull), x2_, 16);
    XST((R(1)+0x180ull), x0_, 16);
    XST((R(1)+0x190ull), x1_, 16);
    ST64((R(1)+0x2f0ull), R(0));
    ST64((R(1)+0x2f8ull), R(0));
    ST64((R(1)+0x300ull), R(0));
    ST64((R(1)+0x308ull), R(0));
    ST64((R(1)+0x310ull), R(0));
    ST64((R(1)+0x318ull), R(0));
    ST64((R(1)+0x320ull), R(0));
    ST64((R(1)+0x328ull), R(0));
    ST64((R(1)+0x330ull), R(0));
    ST64((R(1)+0x338ull), R(0));
    ST64((R(1)+0x340ull), R(0));
    ST64((R(1)+0x348ull), R(0));
    ST64((R(1)+0x350ull), R(0));
    ST64((R(1)+0x358ull), R(0));
    ST64((R(1)+0x360ull), R(0));
    ST64((R(1)+0x368ull), R(0));
    ST64((R(1)+0x370ull), R(0));
    ST64((R(1)+0x378ull), R(0));
    ST64((R(1)+0x380ull), R(0));
    ST64((R(1)+0x388ull), R(0));
    ST64((R(1)+0x390ull), R(0));
    ST64((R(1)+0x398ull), R(0));
    ST64((R(1)+0x3a0ull), R(0));
    ST64((R(1)+0x3a8ull), R(0));
    ST64((R(1)+0x3b0ull), R(0));
    ST64((R(1)+0x3b8ull), R(0));
    ST64((R(1)+0x3c0ull), R(0));
    ST32((R(1)+0x3c8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x200ull), R(0));
    ST64((R(1)+0x290ull), R(0));
    ST64((R(1)+0x208ull), R(0));
    ST64((R(1)+0x298ull), R(0));
    ST64((R(1)+0x210ull), R(0));
    ST64((R(1)+0x2a0ull), R(0));
    ST64((R(1)+0x218ull), R(0));
    ST64((R(1)+0x2a8ull), R(0));
    ST64((R(1)+0x220ull), R(0));
    ST64((R(1)+0x2b0ull), R(0));
    ST64((R(1)+0x228ull), R(0));
    ST64((R(1)+0x2b8ull), R(0));
    ST64((R(1)+0x230ull), R(0));
    ST64((R(1)+0x2c0ull), R(0));
    ST64((R(1)+0x238ull), R(0));
    ST64((R(1)+0x2c8ull), R(0));
    ST64((R(1)+0x240ull), R(0));
    ST64((R(1)+0x2d0ull), R(0));
    ST64((R(1)+0x248ull), R(0));
    ST64((R(1)+0x2d8ull), R(0));
    XST((R(1)+0x3d0ull), x2_, 16);
    XST((R(1)+0x3e0ull), x2_, 16);
    XST((R(1)+0x3f0ull), x2_, 16);
    XST((R(1)+0x400ull), x2_, 16);
    XST((R(1)+0x410ull), x2_, 16);
    XST((R(1)+0x420ull), x2_, 16);
    XST((R(1)+0x430ull), x2_, 16);
    XST((R(1)+0x440ull), x2_, 16);
    XST((R(1)+0x450ull), x2_, 16);
    XST((R(1)+0x460ull), x2_, 16);
    XST((R(1)+0x470ull), x2_, 16);
    XST((R(1)+0x480ull), x2_, 16);
    XST((R(1)+0x490ull), x2_, 16);
    XST((R(1)+0x4a0ull), x2_, 16);
    XST((R(1)+0x4b0ull), x2_, 16);
    XST((R(1)+0x4c0ull), x2_, 16);
    XST((R(1)+0x4d0ull), x2_, 16);
    XST((R(1)+0x4e0ull), x2_, 16);
    XST((R(1)+0x4f0ull), x2_, 16);
    XST((R(1)+0x500ull), x2_, 16);
    XST((R(1)+0x510ull), x2_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_101a330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_101a330:
    R(9) = R(2);
    R(10) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101a3c5; }
    goto L_101a33f;
L_101a33f:
    x0_ = XLD((R(2)), 16);
    R(0) = (R(1)+0x50ull);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    R(1) = (R(2)+0x50ull);
    R(2) = (uint32_t)(0x3ull);
    goto L_101a372;
L_101a372:
    R(0) = (R(0)+0x80ull);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x80ull);
    XST((R(0)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XST((R(0)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    XST((R(0)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x101a3c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_101a372; }
    goto L_101a3c5;
L_101a3c5:
    R(1) = (R(9)+0x2f0ull);
    x0_ = XLD((R(1)), 16);
    R(2) = (R(10)+0x2f0ull);
    R(1) = (R(1)+0x80ull);
    XST((R(2)), x0_, 16);
    R(2) = (R(2)+0x80ull);
    x1_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XST((R(2)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    XST((R(2)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    XST((R(2)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    XST((R(2)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    XST((R(2)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(2)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = XLD((R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    R(0) = LD64((R(1)+0x50ull));
    ST64((R(2)+0x50ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x58ull)));
    R(1) = (R(9)+0x3d0ull);
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(10)+0x3d0ull);
    x0_ = XLD((R(9)+0x200ull), 16);
    R(2) = (uint32_t)(0x2ull);
    XST((R(10)+0x200ull), x0_, 16);
    x1_ = XLD((R(9)+0x210ull), 16);
    XST((R(10)+0x210ull), x1_, 16);
    x0_ = XLD((R(9)+0x220ull), 16);
    XST((R(10)+0x220ull), x0_, 16);
    x1_ = XLD((R(9)+0x230ull), 16);
    XST((R(10)+0x230ull), x1_, 16);
    x0_ = XLD((R(9)+0x240ull), 16);
    XST((R(10)+0x240ull), x0_, 16);
    x0_ = XLD((R(9)+0x290ull), 16);
    XST((R(10)+0x290ull), x0_, 16);
    x1_ = XLD((R(9)+0x2a0ull), 16);
    XST((R(10)+0x2a0ull), x1_, 16);
    x0_ = XLD((R(9)+0x2b0ull), 16);
    XST((R(10)+0x2b0ull), x0_, 16);
    x1_ = XLD((R(9)+0x2c0ull), 16);
    XST((R(10)+0x2c0ull), x1_, 16);
    x0_ = XLD((R(9)+0x2d0ull), 16);
    XST((R(10)+0x2d0ull), x0_, 16);
    goto L_101a506;
L_101a506:
    R(0) = (R(0)+0x80ull);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x80ull);
    XST((R(0)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XST((R(0)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    XST((R(0)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x101a557ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_101a506; }
    goto L_101a559;
L_101a559:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(0)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(0)+0x40ull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_101a580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_101a580:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(0x2ull);
    STS64((R(4)+0x20ull), 0xffffffffffffffffull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x28ull), 0x7ffffull);
    R(7) = R(2);
    R(3) = (R(8)+0x8ull);
    R(10) = R(1);
    goto L_101a5b0;
L_101a5b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x20ull)));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101a5da; }
    goto L_101a5bb;
L_101a5bb:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101a5c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101a5b0; }
    goto L_101a5c5;
L_101a5c5:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(10);
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; TAIL F_101a330(c); return;
L_101a5da:
    R(3) = (uint32_t)(0x1ull);
    STS64((R(4)+0x40ull), R(6));
    R(9) = R(7);
    R(2) = (R(10)+0x2f0ull);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_XORPS(&x0_, x0_);
    R(6) = (uint32_t)((R(3)+0x4ull));
    goto L_101a5f7;
L_101a5f7:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a616; }
    goto L_101a600;
L_101a600:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a616; }
    goto L_101a60e;
L_101a60e:
    x1_ = XLD((R(9)+R(2)), 4);
    goto L_101a619;
L_101a616:
    x1_ = x0_;
    goto L_101a619;
L_101a619:
    XST((R(2)), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a63e; }
    goto L_101a623;
L_101a623:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a63e; }
    goto L_101a635;
L_101a635:
    x1_ = XLD((R(9)+R(2)+0x4ull), 4);
    goto L_101a641;
L_101a63e:
    x1_ = x0_;
    goto L_101a641;
L_101a641:
    R(0) = (uint32_t)((R(11)+0x1ull));
    XST((R(2)+0x4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a667; }
    goto L_101a64f;
L_101a64f:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a667; }
    goto L_101a65e;
L_101a65e:
    x1_ = XLD((R(9)+R(2)+0x8ull), 4);
    goto L_101a66a;
L_101a667:
    x1_ = x0_;
    goto L_101a66a;
L_101a66a:
    R(0) = (uint32_t)((R(11)+0x2ull));
    XST((R(2)+0x8ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a690; }
    goto L_101a678;
L_101a678:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a690; }
    goto L_101a687;
L_101a687:
    x1_ = XLD((R(9)+R(2)+0xcull), 4);
    goto L_101a693;
L_101a690:
    x1_ = x0_;
    goto L_101a693;
L_101a693:
    R(0) = (uint32_t)((R(11)+0x3ull));
    XST((R(2)+0xcull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a6b9; }
    goto L_101a6a1;
L_101a6a1:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a6b9; }
    goto L_101a6b0;
L_101a6b0:
    x1_ = XLD((R(9)+R(2)+0x10ull), 4);
    goto L_101a6bc;
L_101a6b9:
    x1_ = x0_;
    goto L_101a6bc;
L_101a6bc:
    R(0) = (uint32_t)((R(11)+0x4ull));
    XST((R(2)+0x10ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a6e2; }
    goto L_101a6ca;
L_101a6ca:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a6e2; }
    goto L_101a6d9;
L_101a6d9:
    x1_ = XLD((R(9)+R(2)+0x14ull), 4);
    goto L_101a6e5;
L_101a6e2:
    x1_ = x0_;
    goto L_101a6e5;
L_101a6e5:
    R(0) = (uint32_t)((R(11)+0x5ull));
    XST((R(2)+0x14ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a70b; }
    goto L_101a6f3;
L_101a6f3:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a70b; }
    goto L_101a702;
L_101a702:
    x1_ = XLD((R(9)+R(2)+0x18ull), 4);
    goto L_101a70e;
L_101a70b:
    x1_ = x0_;
    goto L_101a70e;
L_101a70e:
    R(0) = (uint32_t)((R(11)+0x6ull));
    XST((R(2)+0x18ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a734; }
    goto L_101a71c;
L_101a71c:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a734; }
    goto L_101a72b;
L_101a72b:
    x1_ = XLD((R(9)+R(2)+0x1cull), 4);
    goto L_101a737;
L_101a734:
    x1_ = x0_;
    goto L_101a737;
L_101a737:
    R(0) = (uint32_t)((R(11)+0x7ull));
    XST((R(2)+0x1cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a75d; }
    goto L_101a745;
L_101a745:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a75d; }
    goto L_101a754;
L_101a754:
    x1_ = XLD((R(9)+R(2)+0x20ull), 4);
    goto L_101a760;
L_101a75d:
    x1_ = x0_;
    goto L_101a760;
L_101a760:
    R(0) = (uint32_t)((R(11)+0x8ull));
    XST((R(2)+0x20ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a786; }
    goto L_101a76e;
L_101a76e:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a786; }
    goto L_101a77d;
L_101a77d:
    x1_ = XLD((R(9)+R(2)+0x24ull), 4);
    goto L_101a789;
L_101a786:
    x1_ = x0_;
    goto L_101a789;
L_101a789:
    R(0) = (uint32_t)((R(11)+0x9ull));
    XST((R(2)+0x24ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101a7af; }
    goto L_101a797;
L_101a797:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a7af; }
    goto L_101a7a6;
L_101a7a6:
    x1_ = XLD((R(9)+R(2)+0x28ull), 4);
    goto L_101a7b2;
L_101a7af:
    x1_ = x0_;
    goto L_101a7b2;
L_101a7b2:
    XST((R(2)+0x28ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101a7c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101a5f7; }
    goto L_101a7cc;
L_101a7cc:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x40ull));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101a8e8; }
    goto L_101a7e2;
L_101a7e2:
    R(0) = (uint32_t)(LD32((R(7)+0x200ull)));
    ST32((R(10)+0x200ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x204ull)));
    ST32((R(10)+0x204ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x208ull)));
    ST32((R(10)+0x208ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20cull)));
    ST32((R(10)+0x20cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x210ull)));
    ST32((R(10)+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x214ull)));
    ST32((R(10)+0x214ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x218ull)));
    ST32((R(10)+0x218ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x21cull)));
    ST32((R(10)+0x21cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x220ull)));
    ST32((R(10)+0x220ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x224ull)));
    ST32((R(10)+0x224ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x228ull)));
    ST32((R(10)+0x228ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x22cull)));
    ST32((R(10)+0x22cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x230ull)));
    ST32((R(10)+0x230ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x234ull)));
    ST32((R(10)+0x234ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x238ull)));
    ST32((R(10)+0x238ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x23cull)));
    ST32((R(10)+0x23cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x240ull)));
    ST32((R(10)+0x240ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x244ull)));
    ST32((R(10)+0x244ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x248ull)));
    ST32((R(10)+0x248ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24cull)));
    ST32((R(10)+0x24cull), (uint64_t)(uint32_t)R(0));
    goto L_101a92e;
L_101a8e8:
    ST64((R(10)+0x200ull), R(1));
    ST64((R(10)+0x208ull), R(1));
    ST64((R(10)+0x210ull), R(1));
    ST64((R(10)+0x218ull), R(1));
    ST64((R(10)+0x220ull), R(1));
    ST64((R(10)+0x228ull), R(1));
    ST64((R(10)+0x230ull), R(1));
    ST64((R(10)+0x238ull), R(1));
    ST64((R(10)+0x240ull), R(1));
    ST64((R(10)+0x248ull), R(1));
    goto L_101a92e;
L_101a92e:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101aa3e; }
    goto L_101a93d;
L_101a93d:
    R(0) = (uint32_t)(LD32((R(7)+0x290ull)));
    ST32((R(10)+0x290ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x294ull)));
    ST32((R(10)+0x294ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x298ull)));
    ST32((R(10)+0x298ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x29cull)));
    ST32((R(10)+0x29cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2a0ull)));
    ST32((R(10)+0x2a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2a4ull)));
    ST32((R(10)+0x2a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2a8ull)));
    ST32((R(10)+0x2a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2acull)));
    ST32((R(10)+0x2acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2b0ull)));
    ST32((R(10)+0x2b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2b4ull)));
    ST32((R(10)+0x2b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2b8ull)));
    ST32((R(10)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2bcull)));
    ST32((R(10)+0x2bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2c0ull)));
    ST32((R(10)+0x2c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2c4ull)));
    ST32((R(10)+0x2c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2c8ull)));
    ST32((R(10)+0x2c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2ccull)));
    ST32((R(10)+0x2ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2d0ull)));
    ST32((R(10)+0x2d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2d4ull)));
    ST32((R(10)+0x2d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2d8ull)));
    ST32((R(10)+0x2d8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x2dcull), 4);
    goto L_101aa84;
L_101aa3e:
    ST64((R(10)+0x290ull), R(1));
    ST64((R(10)+0x298ull), R(1));
    ST64((R(10)+0x2a0ull), R(1));
    ST64((R(10)+0x2a8ull), R(1));
    ST64((R(10)+0x2b0ull), R(1));
    ST64((R(10)+0x2b8ull), R(1));
    ST64((R(10)+0x2c0ull), R(1));
    ST64((R(10)+0x2c8ull), R(1));
    ST64((R(10)+0x2d0ull), R(1));
    ST32((R(10)+0x2d8ull), (uint64_t)(uint32_t)R(1));
    goto L_101aa84;
L_101aa84:
    XST((R(10)+0x2dcull), x0_, 4);
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101aab4; }
    goto L_101aa97;
L_101aa97:
    x0_ = XLD((R(7)+0x50ull), 16);
    XST((R(10)+0x50ull), x0_, 16);
    x1_ = XLD((R(7)+0x60ull), 16);
    XST((R(10)+0x60ull), x1_, 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XST((R(10)+0x70ull), x0_, 16);
    goto L_101aad4;
L_101aab4:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(10)+0x50ull), x0_, 16);
    XST((R(10)+0x60ull), x1_, 16);
    XST((R(10)+0x70ull), x2_, 16);
    goto L_101aad4;
L_101aad4:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101ab0d; }
    goto L_101aade;
L_101aade:
    x0_ = XLD((R(7)+0xb0ull), 16);
    XST((R(10)+0xb0ull), x0_, 16);
    x1_ = XLD((R(7)+0xc0ull), 16);
    XST((R(10)+0xc0ull), x1_, 16);
    x0_ = XLD((R(7)+0xd0ull), 16);
    XST((R(10)+0xd0ull), x0_, 16);
    goto L_101ab36;
L_101ab0d:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(10)+0xb0ull), x0_, 16);
    XST((R(10)+0xc0ull), x1_, 16);
    XST((R(10)+0xd0ull), x2_, 16);
    goto L_101ab36;
L_101ab36:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x4000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101ab6f; }
    goto L_101ab40;
L_101ab40:
    x0_ = XLD((R(7)+0x110ull), 16);
    XST((R(10)+0x110ull), x0_, 16);
    x1_ = XLD((R(7)+0x120ull), 16);
    XST((R(10)+0x120ull), x1_, 16);
    x0_ = XLD((R(7)+0x130ull), 16);
    XST((R(10)+0x130ull), x0_, 16);
    goto L_101ab98;
L_101ab6f:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(10)+0x110ull), x0_, 16);
    XST((R(10)+0x120ull), x1_, 16);
    XST((R(10)+0x130ull), x2_, 16);
    goto L_101ab98;
L_101ab98:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101abd1; }
    goto L_101aba2;
L_101aba2:
    x0_ = XLD((R(7)+0x170ull), 16);
    XST((R(10)+0x170ull), x0_, 16);
    x1_ = XLD((R(7)+0x180ull), 16);
    XST((R(10)+0x180ull), x1_, 16);
    x0_ = XLD((R(7)+0x190ull), 16);
    XST((R(10)+0x190ull), x0_, 16);
    goto L_101abfa;
L_101abd1:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(10)+0x170ull), x0_, 16);
    XST((R(10)+0x180ull), x1_, 16);
    XST((R(10)+0x190ull), x2_, 16);
    goto L_101abfa;
L_101abfa:
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101ac1b; }
    goto L_101ac00;
L_101ac00:
    x0_ = XLD((R(7)), 16);
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(10)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(10)+0x20ull), x0_, 16);
    goto L_101ac3a;
L_101ac1b:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6f840ull, 16);
    XST((R(10)), x0_, 16);
    XST((R(10)+0x10ull), x1_, 16);
    XST((R(10)+0x20ull), x2_, 16);
    goto L_101ac3a;
L_101ac3a:
    R(11) = (uint32_t)(0x3full);
    R(2) = (R(10)+0x3d0ull);
    R(3) = (uint32_t)((R(11)+0xffffffffffffffc4ull));
    goto L_101ac50;
L_101ac50:
    R(10) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ac77; }
    goto L_101ac5a;
L_101ac5a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ac77; }
    goto L_101ac70;
L_101ac70:
    x0_ = XLD((R(2)+R(9)), 16);
    goto L_101ac7a;
L_101ac77:
    x_XORPS(&x0_, x0_);
    goto L_101ac7a;
L_101ac7a:
    XST((R(2)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101aca1; }
    goto L_101ac83;
L_101ac83:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101aca1; }
    goto L_101ac99;
L_101ac99:
    x0_ = XLD((R(2)+R(9)+0x10ull), 16);
    goto L_101aca4;
L_101aca1:
    x_XORPS(&x0_, x0_);
    goto L_101aca4;
L_101aca4:
    R(10) = (uint32_t)((R(11)+0x1ull));
    XST((R(2)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101acd0; }
    goto L_101acb2;
L_101acb2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101acd0; }
    goto L_101acc8;
L_101acc8:
    x0_ = XLD((R(2)+R(9)+0x20ull), 16);
    goto L_101acd3;
L_101acd0:
    x_XORPS(&x0_, x0_);
    goto L_101acd3;
L_101acd3:
    R(10) = (uint32_t)((R(11)+0x2ull));
    XST((R(2)+0x20ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101acff; }
    goto L_101ace1;
L_101ace1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101acff; }
    goto L_101acf7;
L_101acf7:
    x0_ = XLD((R(9)+R(2)+0x30ull), 16);
    goto L_101ad02;
L_101acff:
    x_XORPS(&x0_, x0_);
    goto L_101ad02;
L_101ad02:
    R(10) = (uint32_t)((R(11)+0x3ull));
    XST((R(2)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ad2e; }
    goto L_101ad10;
L_101ad10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ad2e; }
    goto L_101ad26;
L_101ad26:
    x0_ = XLD((R(9)+R(2)+0x40ull), 16);
    goto L_101ad31;
L_101ad2e:
    x_XORPS(&x0_, x0_);
    goto L_101ad31;
L_101ad31:
    R(10) = (uint32_t)((R(11)+0x4ull));
    XST((R(2)+0x40ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ad5d; }
    goto L_101ad3f;
L_101ad3f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ad5d; }
    goto L_101ad55;
L_101ad55:
    x0_ = XLD((R(9)+R(2)+0x50ull), 16);
    goto L_101ad60;
L_101ad5d:
    x_XORPS(&x0_, x0_);
    goto L_101ad60;
L_101ad60:
    R(10) = (uint32_t)((R(11)+0x5ull));
    XST((R(2)+0x50ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ad8c; }
    goto L_101ad6e;
L_101ad6e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ad8c; }
    goto L_101ad84;
L_101ad84:
    x0_ = XLD((R(9)+R(2)+0x60ull), 16);
    goto L_101ad8f;
L_101ad8c:
    x_XORPS(&x0_, x0_);
    goto L_101ad8f;
L_101ad8f:
    XST((R(2)+0x60ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101ad9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101ac50; }
    goto L_101ada5;
L_101ada5:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_101adb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_101adb0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(9) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(10) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (R(2)+0x60ull);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    R(2) = R(8);
    XSTS((R(4)+0x20ull), x13_, 16);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x13_ = XLDS(0x1f6e990ull, 16);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x10ull), x14_, 16);
    R(8) = (uint32_t)(0x4ull);
    x14_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f6e920ull, 16);
    goto L_101ae30;
L_101ae30:
    x10_ = XLD((R(0)), 16);
    x2_ = XLD((R(2)+R(0)), 16);
    x3_ = x10_;
    x8_ = XLD((R(2)+R(0)+0xfffffffffffffff0ull), 16);
    x1_ = x2_;
    x_MULPS(&x8_, XLD((R(0)+0x10ull), 16));
    x_PSHUFD(&x0_, x2_, 245);
    x3_.q[1] = x10_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x10_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x10_);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x10_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x4_, x10_, 142);
    x_PSHUFD(&x7_, x10_, 85);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x7_, x13_);
    x_PSHUFD(&x0_, x1_, 141);
    x1_ = x14_;
    x_PSHUFD(&x5_, x10_, 170);
    x_MULPS(&x5_, x14_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x6_, x10_, 170);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x10_, 0);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x6_, x12_);
    x_PSHUFD(&x0_, x10_, 113);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x11_, x2_, 210);
    x_PSHUFD(&x2_, x10_, 219);
    x_PXOR(&x11_, x15_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x7_, x6_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(2)+R(0)+0x10ull), 16);
    x_ADDPS(&x5_, x2_);
    x_MULPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x5_);
    x_ADDPS(&x7_, XLD((R(0)+0xfffffffffffffff0ull), 16));
    XST((R(1)+R(0)+0xfffffffffffffff0ull), x7_, 16);
    XST((R(1)+R(0)), x11_, 16);
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x101af4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_101ae30; }
    goto L_101af52;
L_101af52:
    x0_ = XLD((R(9)+0x2f0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2f0ull), 4));
    XST((R(11)+0x2f0ull), x0_, 4);
    x1_ = XLD((R(9)+0x2f4ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x2f4ull), 4));
    XST((R(11)+0x2f4ull), x1_, 4);
    x0_ = XLD((R(9)+0x2f8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2f8ull), 4));
    XST((R(11)+0x2f8ull), x0_, 4);
    x1_ = XLD((R(9)+0x2fcull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x2fcull), 4));
    XST((R(11)+0x2fcull), x1_, 4);
    x0_ = XLD((R(9)+0x300ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x300ull), 4));
    XST((R(11)+0x300ull), x0_, 4);
    x1_ = XLD((R(9)+0x304ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x304ull), 4));
    XST((R(11)+0x304ull), x1_, 4);
    x0_ = XLD((R(9)+0x308ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x308ull), 4));
    XST((R(11)+0x308ull), x0_, 4);
    x1_ = XLD((R(9)+0x30cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x30cull), 4));
    XST((R(11)+0x30cull), x1_, 4);
    x0_ = XLD((R(9)+0x310ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x310ull), 4));
    XST((R(11)+0x310ull), x0_, 4);
    x1_ = XLD((R(9)+0x314ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x314ull), 4));
    XST((R(11)+0x314ull), x1_, 4);
    x0_ = XLD((R(9)+0x318ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x318ull), 4));
    XST((R(11)+0x318ull), x0_, 4);
    x1_ = XLD((R(9)+0x31cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x31cull), 4));
    XST((R(11)+0x31cull), x1_, 4);
    x0_ = XLD((R(9)+0x320ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x320ull), 4));
    XST((R(11)+0x320ull), x0_, 4);
    x1_ = XLD((R(9)+0x324ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x324ull), 4));
    XST((R(11)+0x324ull), x1_, 4);
    x0_ = XLD((R(9)+0x328ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x328ull), 4));
    XST((R(11)+0x328ull), x0_, 4);
    x1_ = XLD((R(9)+0x32cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x32cull), 4));
    XST((R(11)+0x32cull), x1_, 4);
    x0_ = XLD((R(9)+0x330ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x330ull), 4));
    XST((R(11)+0x330ull), x0_, 4);
    x1_ = XLD((R(9)+0x334ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x334ull), 4));
    XST((R(11)+0x334ull), x1_, 4);
    x0_ = XLD((R(9)+0x338ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x338ull), 4));
    XST((R(11)+0x338ull), x0_, 4);
    x1_ = XLD((R(9)+0x33cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x33cull), 4));
    XST((R(11)+0x33cull), x1_, 4);
    x0_ = XLD((R(9)+0x340ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x340ull), 4));
    XST((R(11)+0x340ull), x0_, 4);
    x1_ = XLD((R(9)+0x344ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x344ull), 4));
    XST((R(11)+0x344ull), x1_, 4);
    x0_ = XLD((R(9)+0x348ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x348ull), 4));
    XST((R(11)+0x348ull), x0_, 4);
    x1_ = XLD((R(9)+0x34cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x34cull), 4));
    XST((R(11)+0x34cull), x1_, 4);
    x0_ = XLD((R(9)+0x350ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x350ull), 4));
    XST((R(11)+0x350ull), x0_, 4);
    x1_ = XLD((R(9)+0x354ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x354ull), 4));
    XST((R(11)+0x354ull), x1_, 4);
    x0_ = XLD((R(9)+0x358ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x358ull), 4));
    XST((R(11)+0x358ull), x0_, 4);
    x1_ = XLD((R(9)+0x35cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x35cull), 4));
    XST((R(11)+0x35cull), x1_, 4);
    x0_ = XLD((R(9)+0x360ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x360ull), 4));
    XST((R(11)+0x360ull), x0_, 4);
    x1_ = XLD((R(9)+0x364ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x364ull), 4));
    XST((R(11)+0x364ull), x1_, 4);
    x0_ = XLD((R(9)+0x368ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x368ull), 4));
    XST((R(11)+0x368ull), x0_, 4);
    x1_ = XLD((R(9)+0x36cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x36cull), 4));
    XST((R(11)+0x36cull), x1_, 4);
    x0_ = XLD((R(9)+0x370ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x370ull), 4));
    XST((R(11)+0x370ull), x0_, 4);
    x1_ = XLD((R(9)+0x374ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x374ull), 4));
    XST((R(11)+0x374ull), x1_, 4);
    x0_ = XLD((R(9)+0x378ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x378ull), 4));
    XST((R(11)+0x378ull), x0_, 4);
    x1_ = XLD((R(9)+0x37cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x37cull), 4));
    XST((R(11)+0x37cull), x1_, 4);
    x0_ = XLD((R(9)+0x380ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x380ull), 4));
    XST((R(11)+0x380ull), x0_, 4);
    x1_ = XLD((R(9)+0x384ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x384ull), 4));
    XST((R(11)+0x384ull), x1_, 4);
    x0_ = XLD((R(9)+0x388ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x388ull), 4));
    XST((R(11)+0x388ull), x0_, 4);
    x1_ = XLD((R(9)+0x38cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x38cull), 4));
    XST((R(11)+0x38cull), x1_, 4);
    x0_ = XLD((R(9)+0x390ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x390ull), 4));
    XST((R(11)+0x390ull), x0_, 4);
    x1_ = XLD((R(9)+0x394ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x394ull), 4));
    XST((R(11)+0x394ull), x1_, 4);
    x0_ = XLD((R(9)+0x398ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x398ull), 4));
    XST((R(11)+0x398ull), x0_, 4);
    x1_ = XLD((R(9)+0x39cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x39cull), 4));
    XST((R(11)+0x39cull), x1_, 4);
    x0_ = XLD((R(9)+0x3a0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x3a0ull), 4));
    XST((R(11)+0x3a0ull), x0_, 4);
    x1_ = XLD((R(9)+0x3a4ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x3a4ull), 4));
    XST((R(11)+0x3a4ull), x1_, 4);
    x0_ = XLD((R(9)+0x3a8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x3a8ull), 4));
    XST((R(11)+0x3a8ull), x0_, 4);
    x1_ = XLD((R(9)+0x3acull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x3acull), 4));
    XST((R(11)+0x3acull), x1_, 4);
    x0_ = XLD((R(9)+0x3b0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x3b0ull), 4));
    XST((R(11)+0x3b0ull), x0_, 4);
    x1_ = XLD((R(9)+0x3b4ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x3b4ull), 4));
    XST((R(11)+0x3b4ull), x1_, 4);
    x0_ = XLD((R(9)+0x3b8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x3b8ull), 4));
    XST((R(11)+0x3b8ull), x0_, 4);
    x1_ = XLD((R(9)+0x3bcull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x3bcull), 4));
    XST((R(11)+0x3bcull), x1_, 4);
    x0_ = XLD((R(9)+0x3c0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x3c0ull), 4));
    XST((R(11)+0x3c0ull), x0_, 4);
    x1_ = XLD((R(9)+0x3c4ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x3c4ull), 4));
    XST((R(11)+0x3c4ull), x1_, 4);
    x0_ = XLD((R(9)+0x3c8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x3c8ull), 4));
    XST((R(11)+0x3c8ull), x0_, 4);
    x1_ = XLD((R(9)+0x200ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x200ull), 4));
    XST((R(11)+0x200ull), x1_, 4);
    x0_ = XLD((R(9)+0x290ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x290ull), 4));
    XST((R(11)+0x290ull), x0_, 4);
    x1_ = XLD((R(9)+0x204ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x204ull), 4));
    XST((R(11)+0x204ull), x1_, 4);
    x0_ = XLD((R(9)+0x294ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x294ull), 4));
    XST((R(11)+0x294ull), x0_, 4);
    x1_ = XLD((R(9)+0x208ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x208ull), 4));
    XST((R(11)+0x208ull), x1_, 4);
    x0_ = XLD((R(9)+0x298ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x298ull), 4));
    XST((R(11)+0x298ull), x0_, 4);
    x1_ = XLD((R(9)+0x20cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x20cull), 4));
    XST((R(11)+0x20cull), x1_, 4);
    x0_ = XLD((R(9)+0x29cull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x29cull), 4));
    XST((R(11)+0x29cull), x0_, 4);
    x1_ = XLD((R(9)+0x210ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x210ull), 4));
    XST((R(11)+0x210ull), x1_, 4);
    x0_ = XLD((R(9)+0x2a0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2a0ull), 4));
    XST((R(11)+0x2a0ull), x0_, 4);
    x1_ = XLD((R(9)+0x214ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x214ull), 4));
    XST((R(11)+0x214ull), x1_, 4);
    x0_ = XLD((R(9)+0x2a4ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2a4ull), 4));
    XST((R(11)+0x2a4ull), x0_, 4);
    x1_ = XLD((R(9)+0x218ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x218ull), 4));
    XST((R(11)+0x218ull), x1_, 4);
    x0_ = XLD((R(9)+0x2a8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2a8ull), 4));
    XST((R(11)+0x2a8ull), x0_, 4);
    x1_ = XLD((R(9)+0x21cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x21cull), 4));
    XST((R(11)+0x21cull), x1_, 4);
    x0_ = XLD((R(9)+0x2acull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2acull), 4));
    XST((R(11)+0x2acull), x0_, 4);
    x1_ = XLD((R(9)+0x220ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x220ull), 4));
    XST((R(11)+0x220ull), x1_, 4);
    x0_ = XLD((R(9)+0x2b0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2b0ull), 4));
    XST((R(11)+0x2b0ull), x0_, 4);
    x1_ = XLD((R(9)+0x224ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x224ull), 4));
    XST((R(11)+0x224ull), x1_, 4);
    x0_ = XLD((R(9)+0x2b4ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2b4ull), 4));
    XST((R(11)+0x2b4ull), x0_, 4);
    x1_ = XLD((R(9)+0x228ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x228ull), 4));
    XST((R(11)+0x228ull), x1_, 4);
    x0_ = XLD((R(9)+0x2b8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2b8ull), 4));
    XST((R(11)+0x2b8ull), x0_, 4);
    x1_ = XLD((R(9)+0x22cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x22cull), 4));
    XST((R(11)+0x22cull), x1_, 4);
    x0_ = XLD((R(9)+0x2bcull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2bcull), 4));
    XST((R(11)+0x2bcull), x0_, 4);
    x1_ = XLD((R(9)+0x230ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x230ull), 4));
    XST((R(11)+0x230ull), x1_, 4);
    x0_ = XLD((R(9)+0x2c0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2c0ull), 4));
    XST((R(11)+0x2c0ull), x0_, 4);
    x1_ = XLD((R(9)+0x234ull), 4);
    x6_ = x13_;
    x_ADDSS(&x1_, XLD((R(10)+0x234ull), 4));
    x9_ = XLDS(0x1f6e920ull, 16);
    x5_ = x12_;
    XST((R(11)+0x234ull), x1_, 4);
    x0_ = XLD((R(9)+0x2c4ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2c4ull), 4));
    XST((R(11)+0x2c4ull), x0_, 4);
    x1_ = XLD((R(9)+0x238ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x238ull), 4));
    XST((R(11)+0x238ull), x1_, 4);
    x0_ = XLD((R(9)+0x2c8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2c8ull), 4));
    XST((R(11)+0x2c8ull), x0_, 4);
    x1_ = XLD((R(9)+0x23cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x23cull), 4));
    XST((R(11)+0x23cull), x1_, 4);
    x0_ = XLD((R(9)+0x2ccull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2ccull), 4));
    XST((R(11)+0x2ccull), x0_, 4);
    x1_ = XLD((R(9)+0x240ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x240ull), 4));
    XST((R(11)+0x240ull), x1_, 4);
    x0_ = XLD((R(9)+0x2d0ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2d0ull), 4));
    XST((R(11)+0x2d0ull), x0_, 4);
    x1_ = XLD((R(9)+0x244ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x244ull), 4));
    XST((R(11)+0x244ull), x1_, 4);
    x0_ = XLD((R(9)+0x2d4ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2d4ull), 4));
    XST((R(11)+0x2d4ull), x0_, 4);
    x1_ = XLD((R(9)+0x248ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x248ull), 4));
    XST((R(11)+0x248ull), x1_, 4);
    x0_ = XLD((R(9)+0x2d8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2d8ull), 4));
    XST((R(11)+0x2d8ull), x0_, 4);
    x1_ = XLD((R(9)+0x24cull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0x24cull), 4));
    XST((R(11)+0x24cull), x1_, 4);
    x0_ = XLD((R(9)+0x2dcull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x2dcull), 4));
    XST((R(11)+0x2dcull), x0_, 4);
    x1_ = XLD((R(9)+0x10ull), 16);
    x2_ = XLD((R(10)+0x10ull), 16);
    x4_ = x1_;
    x7_ = XLD((R(10)), 16);
    x_MULPS(&x7_, XLD((R(9)+0x20ull), 16));
    x_PSHUFD(&x0_, x2_, 245);
    x4_.q[1] = x1_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x3_, x1_, 175);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = x1_;
    x_PSHUFD(&x1_, x1_, 113);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x3_, 142);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x9_, x0_);
    x_PSHUFD(&x2_, x3_, 219);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x5_, x4_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x13_, x1_);
    x_PSHUFD(&x0_, x3_, 170);
    x_SUBPS(&x6_, x5_);
    x1_ = x14_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x14_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x3_, 0);
    x_MULPS(&x12_, x0_);
    x_SUBPS(&x1_, x13_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x14_, x2_);
    x_MULPS(&x12_, x4_);
    x_SUBPS(&x12_, x14_);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(10)+0x20ull), 16);
    x_ADDPS(&x1_, x12_);
    x_MULPS(&x0_, XLD((R(9)+0x20ull), 16));
    x_ADDPS(&x6_, x7_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x6_, XLD((R(9)), 16));
    XST((R(11)+0x10ull), x9_, 16);
    XST((R(11)+0x20ull), x0_, 16);
    XST((R(11)), x6_, 16);
    x0_ = XLD((R(9)+0x3d0ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x3d0ull), 16));
    XST((R(11)+0x3d0ull), x0_, 16);
    x1_ = XLD((R(9)+0x3e0ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x3e0ull), 16));
    XST((R(11)+0x3e0ull), x1_, 16);
    x0_ = XLD((R(9)+0x3f0ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x3f0ull), 16));
    XST((R(11)+0x3f0ull), x0_, 16);
    x1_ = XLD((R(9)+0x400ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x400ull), 16));
    XST((R(11)+0x400ull), x1_, 16);
    x0_ = XLD((R(9)+0x410ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x410ull), 16));
    XST((R(11)+0x410ull), x0_, 16);
    x1_ = XLD((R(9)+0x420ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x420ull), 16));
    XST((R(11)+0x420ull), x1_, 16);
    x0_ = XLD((R(9)+0x430ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x430ull), 16));
    XST((R(11)+0x430ull), x0_, 16);
    x1_ = XLD((R(9)+0x440ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x440ull), 16));
    XST((R(11)+0x440ull), x1_, 16);
    x0_ = XLD((R(9)+0x450ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x450ull), 16));
    XST((R(11)+0x450ull), x0_, 16);
    x1_ = XLD((R(9)+0x460ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x460ull), 16));
    XST((R(11)+0x460ull), x1_, 16);
    x0_ = XLD((R(9)+0x470ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x470ull), 16));
    XST((R(11)+0x470ull), x0_, 16);
    x1_ = XLD((R(9)+0x480ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x480ull), 16));
    XST((R(11)+0x480ull), x1_, 16);
    x0_ = XLD((R(9)+0x490ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x490ull), 16));
    XST((R(11)+0x490ull), x0_, 16);
    x1_ = XLD((R(9)+0x4a0ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x4a0ull), 16));
    XST((R(11)+0x4a0ull), x1_, 16);
    x0_ = XLD((R(9)+0x4b0ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x4b0ull), 16));
    XST((R(11)+0x4b0ull), x0_, 16);
    x1_ = XLD((R(9)+0x4c0ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x4c0ull), 16));
    XST((R(11)+0x4c0ull), x1_, 16);
    x0_ = XLD((R(9)+0x4d0ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x4d0ull), 16));
    XST((R(11)+0x4d0ull), x0_, 16);
    x1_ = XLD((R(9)+0x4e0ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x4e0ull), 16));
    XST((R(11)+0x4e0ull), x1_, 16);
    x0_ = XLD((R(9)+0x4f0ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x4f0ull), 16));
    x13_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    XST((R(11)+0x4f0ull), x0_, 16);
    x1_ = XLD((R(9)+0x500ull), 16);
    x_ADDPS(&x1_, XLD((R(10)+0x500ull), 16));
    XST((R(11)+0x500ull), x1_, 16);
    x0_ = XLD((R(9)+0x510ull), 16);
    x_ADDPS(&x0_, XLD((R(10)+0x510ull), 16));
    XST((R(11)+0x510ull), x0_, 16);
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_101bcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_101bcb0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(9) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(11) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6e920ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (R(2)+0x60ull);
    x12_ = XLDS(0x1f6e990ull, 16);
    R(2) = R(8);
    XSTS((R(4)+0x20ull), x13_, 16);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x13_ = XLDS(0x1f6e8c0ull, 16);
    R(8) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLDS(0x1f6e9a0ull, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    goto L_101bd40;
L_101bd40:
    x1_ = XLD((R(0)), 16);
    x4_ = x11_;
    x_PXOR(&x4_, XLD((R(2)+R(0)), 16));
    x2_ = x1_;
    x9_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x5_ = x4_;
    x_SUBPS(&x9_, XLD((R(2)+R(0)+0xfffffffffffffff0ull), 16));
    x_PSHUFD(&x0_, x1_, 245);
    x8_ = x12_;
    x_PSHUFD(&x3_, x1_, 210);
    x6_ = x13_;
    x_MULPS(&x3_, x4_);
    x5_.q[1] = x4_.q[0];
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x5_ = x11_;
    x_PXOR(&x5_, XLD((R(2)+R(0)), 16));
    x_PSHUFD(&x1_, x5_, 113);
    x_PSHUFD(&x2_, x5_, 219);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x4_, x5_, 142);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_PSHUFD(&x10_, x3_, 210);
    x3_ = x12_;
    x_PXOR(&x10_, XLDS(0x1f6e920ull, 16));
    x_MULPS(&x3_, x0_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x3_, x1_);
    x1_ = x13_;
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    x_SUBPS(&x6_, x3_);
    x_PSHUFD(&x7_, x5_, 170);
    x_MULPS(&x7_, x14_);
    x_MULPS(&x1_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x8_, x7_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x6_, x2_);
    x_ADDPS(&x8_, x9_);
    x_ADDPS(&x8_, x6_);
    XST((R(1)+R(0)+0xfffffffffffffff0ull), x8_, 16);
    XST((R(1)+R(0)), x10_, 16);
    XST((R(1)+R(0)+0x10ull), x15_, 16);
    { uint64_t a_ = R(0), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x101be64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_101bd40; }
    goto L_101be6a;
L_101be6a:
    x0_ = XLD((R(9)+0x2f0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2f0ull), 4));
    XST((R(10)+0x2f0ull), x0_, 4);
    x1_ = XLD((R(9)+0x2f4ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x2f4ull), 4));
    XST((R(10)+0x2f4ull), x1_, 4);
    x0_ = XLD((R(9)+0x2f8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2f8ull), 4));
    XST((R(10)+0x2f8ull), x0_, 4);
    x1_ = XLD((R(9)+0x2fcull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x2fcull), 4));
    XST((R(10)+0x2fcull), x1_, 4);
    x0_ = XLD((R(9)+0x300ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x300ull), 4));
    XST((R(10)+0x300ull), x0_, 4);
    x1_ = XLD((R(9)+0x304ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x304ull), 4));
    XST((R(10)+0x304ull), x1_, 4);
    x0_ = XLD((R(9)+0x308ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x308ull), 4));
    XST((R(10)+0x308ull), x0_, 4);
    x1_ = XLD((R(9)+0x30cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x30cull), 4));
    XST((R(10)+0x30cull), x1_, 4);
    x0_ = XLD((R(9)+0x310ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x310ull), 4));
    XST((R(10)+0x310ull), x0_, 4);
    x1_ = XLD((R(9)+0x314ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x314ull), 4));
    XST((R(10)+0x314ull), x1_, 4);
    x0_ = XLD((R(9)+0x318ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x318ull), 4));
    XST((R(10)+0x318ull), x0_, 4);
    x1_ = XLD((R(9)+0x31cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x31cull), 4));
    XST((R(10)+0x31cull), x1_, 4);
    x0_ = XLD((R(9)+0x320ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x320ull), 4));
    XST((R(10)+0x320ull), x0_, 4);
    x1_ = XLD((R(9)+0x324ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x324ull), 4));
    XST((R(10)+0x324ull), x1_, 4);
    x0_ = XLD((R(9)+0x328ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x328ull), 4));
    XST((R(10)+0x328ull), x0_, 4);
    x1_ = XLD((R(9)+0x32cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x32cull), 4));
    XST((R(10)+0x32cull), x1_, 4);
    x0_ = XLD((R(9)+0x330ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x330ull), 4));
    XST((R(10)+0x330ull), x0_, 4);
    x1_ = XLD((R(9)+0x334ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x334ull), 4));
    XST((R(10)+0x334ull), x1_, 4);
    x0_ = XLD((R(9)+0x338ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x338ull), 4));
    XST((R(10)+0x338ull), x0_, 4);
    x1_ = XLD((R(9)+0x33cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x33cull), 4));
    XST((R(10)+0x33cull), x1_, 4);
    x0_ = XLD((R(9)+0x340ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x340ull), 4));
    XST((R(10)+0x340ull), x0_, 4);
    x1_ = XLD((R(9)+0x344ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x344ull), 4));
    XST((R(10)+0x344ull), x1_, 4);
    x0_ = XLD((R(9)+0x348ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x348ull), 4));
    XST((R(10)+0x348ull), x0_, 4);
    x1_ = XLD((R(9)+0x34cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x34cull), 4));
    XST((R(10)+0x34cull), x1_, 4);
    x0_ = XLD((R(9)+0x350ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x350ull), 4));
    XST((R(10)+0x350ull), x0_, 4);
    x1_ = XLD((R(9)+0x354ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x354ull), 4));
    XST((R(10)+0x354ull), x1_, 4);
    x0_ = XLD((R(9)+0x358ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x358ull), 4));
    XST((R(10)+0x358ull), x0_, 4);
    x1_ = XLD((R(9)+0x35cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x35cull), 4));
    XST((R(10)+0x35cull), x1_, 4);
    x0_ = XLD((R(9)+0x360ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x360ull), 4));
    XST((R(10)+0x360ull), x0_, 4);
    x1_ = XLD((R(9)+0x364ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x364ull), 4));
    XST((R(10)+0x364ull), x1_, 4);
    x0_ = XLD((R(9)+0x368ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x368ull), 4));
    XST((R(10)+0x368ull), x0_, 4);
    x1_ = XLD((R(9)+0x36cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x36cull), 4));
    XST((R(10)+0x36cull), x1_, 4);
    x0_ = XLD((R(9)+0x370ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x370ull), 4));
    XST((R(10)+0x370ull), x0_, 4);
    x1_ = XLD((R(9)+0x374ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x374ull), 4));
    XST((R(10)+0x374ull), x1_, 4);
    x0_ = XLD((R(9)+0x378ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x378ull), 4));
    XST((R(10)+0x378ull), x0_, 4);
    x1_ = XLD((R(9)+0x37cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x37cull), 4));
    XST((R(10)+0x37cull), x1_, 4);
    x0_ = XLD((R(9)+0x380ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x380ull), 4));
    XST((R(10)+0x380ull), x0_, 4);
    x1_ = XLD((R(9)+0x384ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x384ull), 4));
    XST((R(10)+0x384ull), x1_, 4);
    x0_ = XLD((R(9)+0x388ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x388ull), 4));
    XST((R(10)+0x388ull), x0_, 4);
    x1_ = XLD((R(9)+0x38cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x38cull), 4));
    XST((R(10)+0x38cull), x1_, 4);
    x0_ = XLD((R(9)+0x390ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x390ull), 4));
    XST((R(10)+0x390ull), x0_, 4);
    x1_ = XLD((R(9)+0x394ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x394ull), 4));
    XST((R(10)+0x394ull), x1_, 4);
    x0_ = XLD((R(9)+0x398ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x398ull), 4));
    XST((R(10)+0x398ull), x0_, 4);
    x1_ = XLD((R(9)+0x39cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x39cull), 4));
    XST((R(10)+0x39cull), x1_, 4);
    x0_ = XLD((R(9)+0x3a0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x3a0ull), 4));
    XST((R(10)+0x3a0ull), x0_, 4);
    x1_ = XLD((R(9)+0x3a4ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x3a4ull), 4));
    XST((R(10)+0x3a4ull), x1_, 4);
    x0_ = XLD((R(9)+0x3a8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x3a8ull), 4));
    XST((R(10)+0x3a8ull), x0_, 4);
    x1_ = XLD((R(9)+0x3acull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x3acull), 4));
    XST((R(10)+0x3acull), x1_, 4);
    x0_ = XLD((R(9)+0x3b0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x3b0ull), 4));
    XST((R(10)+0x3b0ull), x0_, 4);
    x1_ = XLD((R(9)+0x3b4ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x3b4ull), 4));
    XST((R(10)+0x3b4ull), x1_, 4);
    x0_ = XLD((R(9)+0x3b8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x3b8ull), 4));
    XST((R(10)+0x3b8ull), x0_, 4);
    x1_ = XLD((R(9)+0x3bcull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x3bcull), 4));
    XST((R(10)+0x3bcull), x1_, 4);
    x0_ = XLD((R(9)+0x3c0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x3c0ull), 4));
    XST((R(10)+0x3c0ull), x0_, 4);
    x1_ = XLD((R(9)+0x3c4ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x3c4ull), 4));
    XST((R(10)+0x3c4ull), x1_, 4);
    x0_ = XLD((R(9)+0x3c8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x3c8ull), 4));
    XST((R(10)+0x3c8ull), x0_, 4);
    x1_ = XLD((R(9)+0x200ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x200ull), 4));
    XST((R(10)+0x200ull), x1_, 4);
    x0_ = XLD((R(9)+0x290ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x290ull), 4));
    XST((R(10)+0x290ull), x0_, 4);
    x1_ = XLD((R(9)+0x204ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x204ull), 4));
    XST((R(10)+0x204ull), x1_, 4);
    x0_ = XLD((R(9)+0x294ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x294ull), 4));
    XST((R(10)+0x294ull), x0_, 4);
    x1_ = XLD((R(9)+0x208ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x208ull), 4));
    XST((R(10)+0x208ull), x1_, 4);
    x0_ = XLD((R(9)+0x298ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x298ull), 4));
    XST((R(10)+0x298ull), x0_, 4);
    x1_ = XLD((R(9)+0x20cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x20cull), 4));
    XST((R(10)+0x20cull), x1_, 4);
    x0_ = XLD((R(9)+0x29cull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x29cull), 4));
    XST((R(10)+0x29cull), x0_, 4);
    x1_ = XLD((R(9)+0x210ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x210ull), 4));
    XST((R(10)+0x210ull), x1_, 4);
    x0_ = XLD((R(9)+0x2a0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2a0ull), 4));
    XST((R(10)+0x2a0ull), x0_, 4);
    x1_ = XLD((R(9)+0x214ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x214ull), 4));
    XST((R(10)+0x214ull), x1_, 4);
    x0_ = XLD((R(9)+0x2a4ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2a4ull), 4));
    XST((R(10)+0x2a4ull), x0_, 4);
    x1_ = XLD((R(9)+0x218ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x218ull), 4));
    XST((R(10)+0x218ull), x1_, 4);
    x0_ = XLD((R(9)+0x2a8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2a8ull), 4));
    XST((R(10)+0x2a8ull), x0_, 4);
    x1_ = XLD((R(9)+0x21cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x21cull), 4));
    XST((R(10)+0x21cull), x1_, 4);
    x0_ = XLD((R(9)+0x2acull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2acull), 4));
    XST((R(10)+0x2acull), x0_, 4);
    x1_ = XLD((R(9)+0x220ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x220ull), 4));
    XST((R(10)+0x220ull), x1_, 4);
    x0_ = XLD((R(9)+0x2b0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2b0ull), 4));
    XST((R(10)+0x2b0ull), x0_, 4);
    x1_ = XLD((R(9)+0x224ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x224ull), 4));
    XST((R(10)+0x224ull), x1_, 4);
    x0_ = XLD((R(9)+0x2b4ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2b4ull), 4));
    XST((R(10)+0x2b4ull), x0_, 4);
    x1_ = XLD((R(9)+0x228ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x228ull), 4));
    XST((R(10)+0x228ull), x1_, 4);
    x0_ = XLD((R(9)+0x2b8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2b8ull), 4));
    XST((R(10)+0x2b8ull), x0_, 4);
    x1_ = XLD((R(9)+0x22cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x22cull), 4));
    XST((R(10)+0x22cull), x1_, 4);
    x0_ = XLD((R(9)+0x2bcull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2bcull), 4));
    XST((R(10)+0x2bcull), x0_, 4);
    x1_ = XLD((R(9)+0x230ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x230ull), 4));
    XST((R(10)+0x230ull), x1_, 4);
    x0_ = XLD((R(9)+0x2c0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2c0ull), 4));
    XST((R(10)+0x2c0ull), x0_, 4);
    x1_ = XLD((R(9)+0x234ull), 4);
    x4_ = x11_;
    x_SUBSS(&x1_, XLD((R(11)+0x234ull), 4));
    x9_ = XLDS(0x1f6e920ull, 16);
    XST((R(10)+0x234ull), x1_, 4);
    x0_ = XLD((R(9)+0x2c4ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2c4ull), 4));
    XST((R(10)+0x2c4ull), x0_, 4);
    x1_ = XLD((R(9)+0x238ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x238ull), 4));
    XST((R(10)+0x238ull), x1_, 4);
    x0_ = XLD((R(9)+0x2c8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2c8ull), 4));
    XST((R(10)+0x2c8ull), x0_, 4);
    x1_ = XLD((R(9)+0x23cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x23cull), 4));
    XST((R(10)+0x23cull), x1_, 4);
    x0_ = XLD((R(9)+0x2ccull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2ccull), 4));
    XST((R(10)+0x2ccull), x0_, 4);
    x1_ = XLD((R(9)+0x240ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x240ull), 4));
    XST((R(10)+0x240ull), x1_, 4);
    x0_ = XLD((R(9)+0x2d0ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2d0ull), 4));
    XST((R(10)+0x2d0ull), x0_, 4);
    x1_ = XLD((R(9)+0x244ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x244ull), 4));
    XST((R(10)+0x244ull), x1_, 4);
    x0_ = XLD((R(9)+0x2d4ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2d4ull), 4));
    XST((R(10)+0x2d4ull), x0_, 4);
    x1_ = XLD((R(9)+0x248ull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x248ull), 4));
    XST((R(10)+0x248ull), x1_, 4);
    x0_ = XLD((R(9)+0x2d8ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2d8ull), 4));
    XST((R(10)+0x2d8ull), x0_, 4);
    x1_ = XLD((R(9)+0x24cull), 4);
    x_SUBSS(&x1_, XLD((R(11)+0x24cull), 4));
    XST((R(10)+0x24cull), x1_, 4);
    x0_ = XLD((R(9)+0x2dcull), 4);
    x_SUBSS(&x0_, XLD((R(11)+0x2dcull), 4));
    XST((R(10)+0x2dcull), x0_, 4);
    x_PXOR(&x4_, XLD((R(11)+0x10ull), 16));
    x_PXOR(&x11_, XLD((R(11)+0x10ull), 16));
    x5_ = x4_;
    x1_ = XLD((R(9)+0x10ull), 16);
    x8_ = XLD((R(9)), 16);
    x_SUBPS(&x8_, XLD((R(11)), 16));
    x5_.q[1] = x4_.q[0];
    x_PSHUFD(&x0_, x1_, 245);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x3_, x1_, 210);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_PSHUFD(&x6_, x11_, 170);
    x_PSHUFD(&x7_, x11_, 85);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x6_, x14_);
    x_PSHUFD(&x0_, x2_, 141);
    x_MULPS(&x7_, x12_);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x4_, x11_, 142);
    x_PSHUFD(&x0_, x5_, 99);
    x_PSHUFD(&x5_, x11_, 170);
    x_PSHUFD(&x2_, x11_, 219);
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x5_, x13_);
    x_PSHUFD(&x0_, x3_, 210);
    x_PSHUFD(&x3_, x11_, 0);
    x_PXOR(&x9_, x0_);
    x_PSHUFD(&x0_, x11_, 113);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x3_, x0_);
    XST((R(10)+0x10ull), x9_, 16);
    x_SUBPS(&x7_, x6_);
    XST((R(10)+0x20ull), x15_, 16);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x8_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x11_, 0);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x5_);
    XST((R(10)), x7_, 16);
    x0_ = XLD((R(9)+0x3d0ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x3d0ull), 16));
    XST((R(10)+0x3d0ull), x0_, 16);
    x1_ = XLD((R(9)+0x3e0ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x3e0ull), 16));
    XST((R(10)+0x3e0ull), x1_, 16);
    x0_ = XLD((R(9)+0x3f0ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x3f0ull), 16));
    XST((R(10)+0x3f0ull), x0_, 16);
    x1_ = XLD((R(9)+0x400ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x400ull), 16));
    XST((R(10)+0x400ull), x1_, 16);
    x0_ = XLD((R(9)+0x410ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x410ull), 16));
    XST((R(10)+0x410ull), x0_, 16);
    x1_ = XLD((R(9)+0x420ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x420ull), 16));
    XST((R(10)+0x420ull), x1_, 16);
    x0_ = XLD((R(9)+0x430ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x430ull), 16));
    XST((R(10)+0x430ull), x0_, 16);
    x1_ = XLD((R(9)+0x440ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x440ull), 16));
    XST((R(10)+0x440ull), x1_, 16);
    x0_ = XLD((R(9)+0x450ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x450ull), 16));
    XST((R(10)+0x450ull), x0_, 16);
    x1_ = XLD((R(9)+0x460ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x460ull), 16));
    XST((R(10)+0x460ull), x1_, 16);
    x0_ = XLD((R(9)+0x470ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x470ull), 16));
    XST((R(10)+0x470ull), x0_, 16);
    x1_ = XLD((R(9)+0x480ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x480ull), 16));
    XST((R(10)+0x480ull), x1_, 16);
    x0_ = XLD((R(9)+0x490ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x490ull), 16));
    XST((R(10)+0x490ull), x0_, 16);
    x1_ = XLD((R(9)+0x4a0ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x4a0ull), 16));
    XST((R(10)+0x4a0ull), x1_, 16);
    x0_ = XLD((R(9)+0x4b0ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x4b0ull), 16));
    XST((R(10)+0x4b0ull), x0_, 16);
    x1_ = XLD((R(9)+0x4c0ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x4c0ull), 16));
    XST((R(10)+0x4c0ull), x1_, 16);
    x0_ = XLD((R(9)+0x4d0ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x4d0ull), 16));
    XST((R(10)+0x4d0ull), x0_, 16);
    x1_ = XLD((R(9)+0x4e0ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x4e0ull), 16));
    XST((R(10)+0x4e0ull), x1_, 16);
    x0_ = XLD((R(9)+0x4f0ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x4f0ull), 16));
    XST((R(10)+0x4f0ull), x0_, 16);
    x1_ = XLD((R(9)+0x500ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+0x500ull), 16));
    x13_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    XST((R(10)+0x500ull), x1_, 16);
    x0_ = XLD((R(9)+0x510ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+0x510ull), 16));
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(10)+0x510ull), x0_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_101cbc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_101cbc0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(0) = (R(2)+0xc0ull);
    x6_ = XLDS(0x1f6fb80ull, 16);
    R(9) = R(1);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(8) = R(2);
    x7_ = XLDS(0x1f6f6c0ull, 16);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x30ull), x8_, 16);
    R(2) = (uint32_t)(0x2ull);
    x8_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = XLDS(0x1f6f820ull, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    x10_ = XLDS(0x1f6ff80ull, 16);
    XSTS((R(4)), x11_, 16);
    x11_ = x2_;
    x5_ = x11_;
    x_SHUFPS(&x5_, x5_, 0);
    goto L_101cc30;
L_101cc30:
    x0_ = XLD((R(0)+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(0)+0xffffffffffffff90ull), 16);
    x4_ = x0_;
    x1_ = x0_;
    x_MULSS(&x4_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x5_);
    x_UNPCKLPS(&x4_, x1_);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x4_, x1_, 204);
    XST((R(1)+R(0)+0xffffffffffffff90ull), x3_, 16);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x9_);
    x_MINPS(&x2_, x10_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(1)+R(0)+0xffffffffffffffa0ull), x4_, 16);
    XST((R(1)+R(0)+0xffffffffffffffb0ull), x8_, 16);
    x0_ = XLD((R(0)), 16);
    x3_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x_MULSS(&x3_, x5_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x9_);
    x_MINPS(&x2_, x10_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x1_);
    XST((R(1)+R(0)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(1)+R(0)), x3_, 16);
    XST((R(1)+R(0)+0x10ull), x8_, 16);
    { uint64_t a_ = R(0), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x101cd0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_101cc30; }
    goto L_101cd14;
L_101cd14:
    x0_ = x11_;
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2f0ull), 4));
    XST((R(9)+0x2f0ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x2f4ull), 4));
    XST((R(9)+0x2f4ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2f8ull), 4));
    XST((R(9)+0x2f8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x2fcull), 4));
    XST((R(9)+0x2fcull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x300ull), 4));
    XST((R(9)+0x300ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x304ull), 4));
    XST((R(9)+0x304ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x308ull), 4));
    XST((R(9)+0x308ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x30cull), 4));
    XST((R(9)+0x30cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x310ull), 4));
    XST((R(9)+0x310ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x314ull), 4));
    XST((R(9)+0x314ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x318ull), 4));
    XST((R(9)+0x318ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x31cull), 4));
    XST((R(9)+0x31cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x320ull), 4));
    XST((R(9)+0x320ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x324ull), 4));
    XST((R(9)+0x324ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x328ull), 4));
    XST((R(9)+0x328ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x32cull), 4));
    XST((R(9)+0x32cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x330ull), 4));
    XST((R(9)+0x330ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x334ull), 4));
    XST((R(9)+0x334ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x338ull), 4));
    XST((R(9)+0x338ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x33cull), 4));
    XST((R(9)+0x33cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x340ull), 4));
    XST((R(9)+0x340ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x344ull), 4));
    XST((R(9)+0x344ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x348ull), 4));
    XST((R(9)+0x348ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x34cull), 4));
    XST((R(9)+0x34cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x350ull), 4));
    XST((R(9)+0x350ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x354ull), 4));
    XST((R(9)+0x354ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(8)+0x358ull), 4));
    XST((R(9)+0x358ull), x0_, 4);
    x1_ = x11_;
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x35cull), 4));
    XST((R(9)+0x35cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x360ull), 4));
    XST((R(9)+0x360ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x364ull), 4));
    XST((R(9)+0x364ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x368ull), 4));
    XST((R(9)+0x368ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x36cull), 4));
    XST((R(9)+0x36cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x370ull), 4));
    XST((R(9)+0x370ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x374ull), 4));
    XST((R(9)+0x374ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x378ull), 4));
    XST((R(9)+0x378ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x37cull), 4));
    XST((R(9)+0x37cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x380ull), 4));
    XST((R(9)+0x380ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x384ull), 4));
    XST((R(9)+0x384ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x388ull), 4));
    XST((R(9)+0x388ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x38cull), 4));
    XST((R(9)+0x38cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x390ull), 4));
    XST((R(9)+0x390ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x394ull), 4));
    XST((R(9)+0x394ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x398ull), 4));
    XST((R(9)+0x398ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x39cull), 4));
    XST((R(9)+0x39cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x3a0ull), 4));
    XST((R(9)+0x3a0ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x3a4ull), 4));
    XST((R(9)+0x3a4ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x3a8ull), 4));
    XST((R(9)+0x3a8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x3acull), 4));
    XST((R(9)+0x3acull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x3b0ull), 4));
    XST((R(9)+0x3b0ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x3b4ull), 4));
    XST((R(9)+0x3b4ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x3b8ull), 4));
    XST((R(9)+0x3b8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x3bcull), 4));
    XST((R(9)+0x3bcull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x3c0ull), 4));
    XST((R(9)+0x3c0ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x3c4ull), 4));
    XST((R(9)+0x3c4ull), x1_, 4);
    x0_ = x11_;
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x3c8ull), 4));
    XST((R(9)+0x3c8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x200ull), 4));
    XST((R(9)+0x200ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x290ull), 4));
    XST((R(9)+0x290ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x204ull), 4));
    XST((R(9)+0x204ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x294ull), 4));
    XST((R(9)+0x294ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x208ull), 4));
    XST((R(9)+0x208ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x298ull), 4));
    XST((R(9)+0x298ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x20cull), 4));
    XST((R(9)+0x20cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x29cull), 4));
    XST((R(9)+0x29cull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x210ull), 4));
    XST((R(9)+0x210ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2a0ull), 4));
    XST((R(9)+0x2a0ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x214ull), 4));
    XST((R(9)+0x214ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2a4ull), 4));
    XST((R(9)+0x2a4ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x218ull), 4));
    XST((R(9)+0x218ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2a8ull), 4));
    XST((R(9)+0x2a8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x21cull), 4));
    XST((R(9)+0x21cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2acull), 4));
    XST((R(9)+0x2acull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x220ull), 4));
    XST((R(9)+0x220ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2b0ull), 4));
    XST((R(9)+0x2b0ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x224ull), 4));
    XST((R(9)+0x224ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2b4ull), 4));
    XST((R(9)+0x2b4ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x228ull), 4));
    XST((R(9)+0x228ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2b8ull), 4));
    XST((R(9)+0x2b8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x22cull), 4));
    XST((R(9)+0x22cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2bcull), 4));
    XST((R(9)+0x2bcull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x230ull), 4));
    XST((R(9)+0x230ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(8)+0x2c0ull), 4));
    XST((R(9)+0x2c0ull), x0_, 4);
    x1_ = x11_;
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x234ull), 4));
    XST((R(9)+0x234ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2c4ull), 4));
    XST((R(9)+0x2c4ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x238ull), 4));
    XST((R(9)+0x238ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2c8ull), 4));
    XST((R(9)+0x2c8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x23cull), 4));
    XST((R(9)+0x23cull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2ccull), 4));
    XST((R(9)+0x2ccull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x240ull), 4));
    XST((R(9)+0x240ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2d0ull), 4));
    XST((R(9)+0x2d0ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x244ull), 4));
    XST((R(9)+0x244ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2d4ull), 4));
    XST((R(9)+0x2d4ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(8)+0x248ull), 4));
    XST((R(9)+0x248ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x2d8ull), 4));
    XST((R(9)+0x2d8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x24cull), 4));
    XST((R(9)+0x24cull), x1_, 4);
    x_MULSS(&x11_, XLD((R(8)+0x2dcull), 4));
    XST((R(9)+0x2dcull), x11_, 4);
    x0_ = XLD((R(8)+0x10ull), 16);
    x3_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x5_);
    x_MULSS(&x3_, x5_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x3_, x1_, 204);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x0_, x9_);
    x_MINPS(&x0_, x10_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(8)), 16);
    XST((R(9)+0x20ull), x8_, 16);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x6_, x2_);
    XST((R(9)), x0_, 16);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x3_, x6_);
    XST((R(9)+0x10ull), x3_, 16);
    x0_ = XLD((R(8)+0x3d0ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x3d0ull), x0_, 16);
    x1_ = XLD((R(8)+0x3e0ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x3e0ull), x1_, 16);
    x0_ = XLD((R(8)+0x3f0ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x3f0ull), x0_, 16);
    x1_ = XLD((R(8)+0x400ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x400ull), x1_, 16);
    x0_ = XLD((R(8)+0x410ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x410ull), x0_, 16);
    x1_ = XLD((R(8)+0x420ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x420ull), x1_, 16);
    x0_ = XLD((R(8)+0x430ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x430ull), x0_, 16);
    x1_ = XLD((R(8)+0x440ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x440ull), x1_, 16);
    x0_ = XLD((R(8)+0x450ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x450ull), x0_, 16);
    x1_ = XLD((R(8)+0x460ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x460ull), x1_, 16);
    x0_ = XLD((R(8)+0x470ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x470ull), x0_, 16);
    x1_ = XLD((R(8)+0x480ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x480ull), x1_, 16);
    x0_ = XLD((R(8)+0x490ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x490ull), x0_, 16);
    x1_ = XLD((R(8)+0x4a0ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x4a0ull), x1_, 16);
    x0_ = XLD((R(8)+0x4b0ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x4b0ull), x0_, 16);
    x1_ = XLD((R(8)+0x4c0ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x4c0ull), x1_, 16);
    x0_ = XLD((R(8)+0x4d0ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x4d0ull), x0_, 16);
    x1_ = XLD((R(8)+0x4e0ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x4e0ull), x1_, 16);
    x0_ = XLD((R(8)+0x4f0ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x4f0ull), x0_, 16);
    x1_ = XLD((R(8)+0x500ull), 16);
    x_MULPS(&x1_, x5_);
    XST((R(9)+0x500ull), x1_, 16);
    x0_ = XLD((R(8)+0x510ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(9)+0x510ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_101d760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_101d760:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x2f4ull), 4);
    x2_ = XLDS(0x1f6e1d0ull, 4);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XST((R(1)+0x2f4ull), x0_, 4);
    x0_ = XLD((R(1)+0x2f8ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(1)+0x2f8ull), x0_, 4);
    x1_ = XLD((R(1)+0x300ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(1)+0x300ull), x1_, 4);
    x0_ = XLD((R(1)+0x304ull), 4);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)), x12_, 16);
    XST((R(1)+0x304ull), x0_, 4);
    x1_ = XLD((R(1)+0x30cull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x30cull), x1_, 4);
    x0_ = XLD((R(1)+0x310ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0x310ull), x0_, 4);
    x1_ = XLD((R(1)+0x318ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x318ull), x1_, 4);
    x0_ = XLD((R(1)+0x31cull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0x31cull), x0_, 4);
    x1_ = XLD((R(1)+0x324ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x324ull), x1_, 4);
    x0_ = XLD((R(1)+0x328ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0x328ull), x0_, 4);
    x1_ = XLD((R(1)+0x330ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x330ull), x1_, 4);
    x0_ = XLD((R(1)+0x338ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0x338ull), x0_, 4);
    x1_ = XLD((R(1)+0x340ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x340ull), x1_, 4);
    x0_ = XLD((R(1)+0x384ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x3a8ull)));
    ST32((R(1)+0x384ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3acull)));
    ST32((R(1)+0x388ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3b0ull)));
    ST32((R(1)+0x38cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3b4ull)));
    ST32((R(1)+0x390ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x3a8ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x3b8ull)));
    x0_ = XLD((R(1)+0x394ull), 16);
    ST32((R(1)+0x394ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3bcull)));
    ST32((R(1)+0x398ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3c0ull)));
    ST32((R(1)+0x39cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3c4ull)));
    ST32((R(1)+0x3a0ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x3b8ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x3c8ull)));
    x0_ = XLD((R(1)+0x3a4ull), 4);
    ST32((R(1)+0x3a4ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x3c8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x364ull)));
    x1_ = XLD((R(1)+0x344ull), 16);
    ST32((R(1)+0x344ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x368ull)));
    ST32((R(1)+0x348ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x36cull)));
    ST32((R(1)+0x34cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x370ull)));
    ST32((R(1)+0x350ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x364ull), x1_, 16);
    x1_ = XLD((R(1)+0x354ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x374ull)));
    ST32((R(1)+0x354ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x378ull)));
    ST32((R(1)+0x358ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x37cull)));
    ST32((R(1)+0x35cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x380ull)));
    ST32((R(1)+0x360ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x374ull), x1_, 16);
    x0_ = XLD((R(1)+0xb0ull), 16);
    x2_ = XLD((R(1)+0x50ull), 16);
    x3_ = XLD((R(1)+0x60ull), 16);
    x4_ = XLD((R(1)+0x70ull), 16);
    XST((R(1)+0x50ull), x0_, 16);
    x1_ = XLD((R(1)+0xc0ull), 16);
    XST((R(1)+0x60ull), x1_, 16);
    x0_ = XLD((R(1)+0xd0ull), 16);
    XST((R(1)+0xb0ull), x2_, 16);
    x12_ = XLDS(0x1f6e840ull, 16);
    x11_ = XLDS(0x1f6f9f0ull, 16);
    x5_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(1)+0x70ull), x0_, 16);
    XST((R(1)+0xd0ull), x4_, 16);
    XST((R(1)+0xc0ull), x3_, 16);
    x0_ = XLD((R(1)+0x170ull), 16);
    x2_ = XLD((R(1)+0x110ull), 16);
    x3_ = XLD((R(1)+0x120ull), 16);
    x4_ = XLD((R(1)+0x130ull), 16);
    x10_ = XLDS(0x1f6e800ull, 16);
    XST((R(1)+0x110ull), x0_, 16);
    x1_ = XLD((R(1)+0x180ull), 16);
    XST((R(1)+0x120ull), x1_, 16);
    x0_ = XLD((R(1)+0x190ull), 16);
    XST((R(1)+0x170ull), x2_, 16);
    XST((R(1)+0x130ull), x0_, 16);
    XST((R(1)+0x190ull), x4_, 16);
    XST((R(1)+0x180ull), x3_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    x2_ = XLD((R(1)+0x60ull), 16);
    x0_ = XLD((R(1)+0x70ull), 16);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x50ull), x1_, 16);
    XST((R(1)+0x60ull), x2_, 16);
    XST((R(1)+0x70ull), x0_, 16);
    x1_ = XLD((R(1)+0xb0ull), 16);
    x2_ = XLD((R(1)+0xc0ull), 16);
    x0_ = XLD((R(1)+0xd0ull), 16);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0xb0ull), x1_, 16);
    XST((R(1)+0xc0ull), x2_, 16);
    XST((R(1)+0xd0ull), x0_, 16);
    x1_ = XLD((R(1)+0x110ull), 16);
    x2_ = XLD((R(1)+0x120ull), 16);
    x0_ = XLD((R(1)+0x130ull), 16);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x110ull), x1_, 16);
    XST((R(1)+0x120ull), x2_, 16);
    XST((R(1)+0x130ull), x0_, 16);
    x1_ = XLD((R(1)+0x170ull), 16);
    x2_ = XLD((R(1)+0x180ull), 16);
    x0_ = XLD((R(1)+0x190ull), 16);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x170ull), x1_, 16);
    XST((R(1)+0x180ull), x2_, 16);
    XST((R(1)+0x190ull), x0_, 16);
    x1_ = XLD((R(1)+0x60ull), 16);
    x4_ = x1_;
    x_PSHUFD(&x0_, x5_, 245);
    x4_.q[1] = x1_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_PSHUFD(&x3_, x1_, 175);
    x_PSHUFD(&x2_, x5_, 210);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x2_, x1_);
    x6_ = XLDS(0x1f6f820ull, 16);
    x7_ = XLDS(0x1f6ff80ull, 16);
    x9_ = XLDS(0x1f6fb80ull, 16);
    x8_ = XLDS(0x1f6f6c0ull, 16);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x_MINPS(&x3_, x7_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x2_ = x5_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 245);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x1_);
    XST((R(1)+0x60ull), x4_, 16);
    x4_ = XLD((R(1)+0xc0ull), 16);
    x3_ = x4_;
    x1_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x_MINPS(&x3_, x7_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x10_, 210);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 245);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x1_);
    XST((R(1)+0xc0ull), x4_, 16);
    x1_ = XLD((R(1)+0x120ull), 16);
    x4_ = x1_;
    x_PSHUFD(&x3_, x1_, 175);
    x4_.q[1] = x1_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x_MINPS(&x3_, x7_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x2_ = x10_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 245);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x1_);
    XST((R(1)+0x120ull), x4_, 16);
    x4_ = XLD((R(1)+0x180ull), 16);
    x3_ = x4_;
    x1_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x6_);
    x_MINPS(&x1_, x7_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x3_, x9_);
    XST((R(1)+0x180ull), x3_, 16);
    x2_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x1_, x11_);
    XST((R(1)), x2_, 16);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x290ull)));
    x0_ = XLD((R(1)+0x200ull), 16);
    ST32((R(1)+0x200ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x294ull)));
    ST32((R(1)+0x204ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x298ull)));
    ST32((R(1)+0x208ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x29cull)));
    ST32((R(1)+0x20cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x290ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x2a0ull)));
    x0_ = XLD((R(1)+0x210ull), 16);
    ST32((R(1)+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2a4ull)));
    ST32((R(1)+0x214ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2a8ull)));
    ST32((R(1)+0x218ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2acull)));
    ST32((R(1)+0x21cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2a0ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x2b0ull)));
    x0_ = XLD((R(1)+0x220ull), 16);
    ST32((R(1)+0x220ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2b4ull)));
    ST32((R(1)+0x224ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2b8ull)));
    ST32((R(1)+0x228ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2bcull)));
    ST32((R(1)+0x22cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2b0ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x2c0ull)));
    x0_ = XLD((R(1)+0x230ull), 16);
    ST32((R(1)+0x230ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2c4ull)));
    ST32((R(1)+0x234ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2c8ull)));
    ST32((R(1)+0x238ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2ccull)));
    ST32((R(1)+0x23cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2c0ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x2d0ull)));
    x0_ = XLD((R(1)+0x240ull), 16);
    ST32((R(1)+0x240ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2d4ull)));
    ST32((R(1)+0x244ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2d8ull)));
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2dcull)));
    ST32((R(1)+0x24cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2d0ull), x0_, 16);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(1)+0x3d0ull), 16));
    XST((R(1)+0x3d0ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x3e0ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x3e0ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x3f0ull), 16));
    XST((R(1)+0x3f0ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x400ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x400ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x410ull), 16));
    XST((R(1)+0x410ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x420ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x420ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x430ull), 16));
    XST((R(1)+0x430ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x440ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x440ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x450ull), 16));
    XST((R(1)+0x450ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x460ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x460ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x470ull), 16));
    XST((R(1)+0x470ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x480ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x480ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x490ull), 16));
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)+0x490ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x4a0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x4a0ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x4b0ull), 16));
    XST((R(1)+0x4b0ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x4c0ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x4c0ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x4d0ull), 16));
    XST((R(1)+0x4d0ull), x0_, 16);
    x0_ = x12_;
    x1_ = XLD((R(1)+0x4e0ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x4e0ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x4f0ull), 16));
    XST((R(1)+0x4f0ull), x0_, 16);
    x1_ = XLD((R(1)+0x500ull), 16);
    x_MULPS(&x1_, x12_);
    XST((R(1)+0x500ull), x1_, 16);
    x_MULPS(&x12_, XLD((R(1)+0x510ull), 16));
    XST((R(1)+0x510ull), x12_, 16);
    x0_ = XLD((R(1)+0x4e0ull), 16);
    x1_ = XLD((R(1)+0x4a0ull), 16);
    x12_ = XLDS((R(4)), 16);
    XST((R(1)+0x4a0ull), x0_, 16);
    XST((R(1)+0x4e0ull), x1_, 16);
    x0_ = XLD((R(1)+0x4f0ull), 16);
    x2_ = XLD((R(1)+0x4b0ull), 16);
    XST((R(1)+0x4b0ull), x0_, 16);
    XST((R(1)+0x4f0ull), x2_, 16);
    x0_ = XLD((R(1)+0x500ull), 16);
    x1_ = XLD((R(1)+0x4c0ull), 16);
    XST((R(1)+0x4c0ull), x0_, 16);
    XST((R(1)+0x500ull), x1_, 16);
    x0_ = XLD((R(1)+0x510ull), 16);
    x2_ = XLD((R(1)+0x4d0ull), 16);
    XST((R(1)+0x4d0ull), x0_, 16);
    XST((R(1)+0x510ull), x2_, 16);
    x0_ = XLD((R(1)+0x460ull), 16);
    x1_ = XLD((R(1)+0x420ull), 16);
    XST((R(1)+0x420ull), x0_, 16);
    XST((R(1)+0x460ull), x1_, 16);
    x0_ = XLD((R(1)+0x470ull), 16);
    x2_ = XLD((R(1)+0x430ull), 16);
    XST((R(1)+0x430ull), x0_, 16);
    XST((R(1)+0x470ull), x2_, 16);
    x0_ = XLD((R(1)+0x480ull), 16);
    x1_ = XLD((R(1)+0x440ull), 16);
    XST((R(1)+0x440ull), x0_, 16);
    XST((R(1)+0x480ull), x1_, 16);
    x0_ = XLD((R(1)+0x490ull), 16);
    x2_ = XLD((R(1)+0x450ull), 16);
    XST((R(1)+0x450ull), x0_, 16);
    XST((R(1)+0x490ull), x2_, 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_101e170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_101e170:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6f970ull, 16);
    ST64((R(1)+0x2f0ull), R(0));
    x_XORPS(&x1_, x1_);
    ST64((R(1)+0x2f8ull), R(0));
    ST64((R(1)+0x300ull), R(0));
    ST64((R(1)+0x308ull), R(0));
    ST64((R(1)+0x310ull), R(0));
    ST64((R(1)+0x318ull), R(0));
    ST64((R(1)+0x320ull), R(0));
    ST64((R(1)+0x328ull), R(0));
    ST64((R(1)+0x330ull), R(0));
    ST64((R(1)+0x338ull), R(0));
    ST64((R(1)+0x340ull), R(0));
    ST64((R(1)+0x348ull), R(0));
    ST64((R(1)+0x350ull), R(0));
    ST64((R(1)+0x358ull), R(0));
    ST64((R(1)+0x360ull), R(0));
    ST64((R(1)+0x368ull), R(0));
    ST64((R(1)+0x370ull), R(0));
    ST64((R(1)+0x378ull), R(0));
    ST64((R(1)+0x380ull), R(0));
    ST64((R(1)+0x388ull), R(0));
    ST64((R(1)+0x390ull), R(0));
    ST64((R(1)+0x398ull), R(0));
    ST64((R(1)+0x3a0ull), R(0));
    ST64((R(1)+0x3a8ull), R(0));
    ST64((R(1)+0x3b0ull), R(0));
    ST64((R(1)+0x3b8ull), R(0));
    ST64((R(1)+0x3c0ull), R(0));
    ST32((R(1)+0x3c8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x200ull), R(0));
    ST64((R(1)+0x290ull), R(0));
    ST64((R(1)+0x208ull), R(0));
    ST64((R(1)+0x298ull), R(0));
    ST64((R(1)+0x210ull), R(0));
    ST64((R(1)+0x2a0ull), R(0));
    ST64((R(1)+0x218ull), R(0));
    ST64((R(1)+0x2a8ull), R(0));
    ST64((R(1)+0x220ull), R(0));
    ST64((R(1)+0x2b0ull), R(0));
    ST64((R(1)+0x228ull), R(0));
    ST64((R(1)+0x2b8ull), R(0));
    ST64((R(1)+0x230ull), R(0));
    ST64((R(1)+0x2c0ull), R(0));
    ST64((R(1)+0x238ull), R(0));
    ST64((R(1)+0x2c8ull), R(0));
    ST64((R(1)+0x240ull), R(0));
    ST64((R(1)+0x2d0ull), R(0));
    ST64((R(1)+0x248ull), R(0));
    ST64((R(1)+0x2d8ull), R(0));
    XST((R(1)+0x50ull), x1_, 16);
    XST((R(1)+0x60ull), x1_, 16);
    XST((R(1)+0x70ull), x0_, 16);
    XST((R(1)+0xb0ull), x1_, 16);
    XST((R(1)+0xc0ull), x1_, 16);
    XST((R(1)+0xd0ull), x0_, 16);
    XST((R(1)+0x110ull), x1_, 16);
    XST((R(1)+0x120ull), x1_, 16);
    XST((R(1)+0x130ull), x0_, 16);
    XST((R(1)+0x170ull), x1_, 16);
    XST((R(1)+0x180ull), x1_, 16);
    XST((R(1)+0x190ull), x0_, 16);
    XST((R(1)), x1_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x3d0ull), x1_, 16);
    XST((R(1)+0x3e0ull), x1_, 16);
    XST((R(1)+0x3f0ull), x1_, 16);
    XST((R(1)+0x400ull), x1_, 16);
    XST((R(1)+0x410ull), x1_, 16);
    XST((R(1)+0x420ull), x1_, 16);
    XST((R(1)+0x430ull), x1_, 16);
    XST((R(1)+0x440ull), x1_, 16);
    XST((R(1)+0x450ull), x1_, 16);
    XST((R(1)+0x460ull), x1_, 16);
    XST((R(1)+0x470ull), x1_, 16);
    XST((R(1)+0x480ull), x1_, 16);
    XST((R(1)+0x490ull), x1_, 16);
    XST((R(1)+0x4a0ull), x1_, 16);
    XST((R(1)+0x4b0ull), x1_, 16);
    XST((R(1)+0x4c0ull), x1_, 16);
    XST((R(1)+0x4d0ull), x1_, 16);
    XST((R(1)+0x4e0ull), x1_, 16);
    XST((R(1)+0x4f0ull), x1_, 16);
    XST((R(1)+0x500ull), x1_, 16);
    XST((R(1)+0x510ull), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_101e3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_101e3c0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = R(2);
    XSTS((R(4)), x6_, 16);
    x5_ = x2_;
    R(0) = (R(1)+0x2f4ull);
    R(9) = R(2);
    x_SHUFPS(&x5_, x5_, 0);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0x5ull);
    goto L_101e3f0;
L_101e3f0:
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(0)), 4));
    x_ADDSS(&x1_, XLD((R(0)), 4));
    XST((R(0)), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(0)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x4ull), 4));
    XST((R(0)+0x4ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(0)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x8ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(0)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0xcull), 4));
    XST((R(0)+0xcull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(0)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x10ull), 4));
    XST((R(0)+0x10ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(0)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x14ull), 4));
    XST((R(0)+0x14ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(0)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x18ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+R(0)+0x1cull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x1cull), 4));
    XST((R(0)+0x1cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(0)+0x20ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x20ull), 4));
    XST((R(0)+0x20ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(8)+R(0)+0x24ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x24ull), 4));
    XST((R(0)+0x24ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x101e4d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_101e3f0; }
    goto L_101e4d7;
L_101e4d7:
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x200ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x200ull), 4));
    XST((R(1)+0x200ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x290ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x290ull), 4));
    XST((R(1)+0x290ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x204ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x204ull), 4));
    XST((R(1)+0x204ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x294ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x294ull), 4));
    XST((R(1)+0x294ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x208ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x208ull), 4));
    XST((R(1)+0x208ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x298ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x298ull), 4));
    XST((R(1)+0x298ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x20cull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x20cull), 4));
    XST((R(1)+0x20cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x29cull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x29cull), 4));
    XST((R(1)+0x29cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x210ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x210ull), 4));
    XST((R(1)+0x210ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2a0ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2a0ull), 4));
    XST((R(1)+0x2a0ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x214ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x214ull), 4));
    XST((R(1)+0x214ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2a4ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2a4ull), 4));
    XST((R(1)+0x2a4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x218ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x218ull), 4));
    XST((R(1)+0x218ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2a8ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2a8ull), 4));
    XST((R(1)+0x2a8ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x21cull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x21cull), 4));
    XST((R(1)+0x21cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2acull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2acull), 4));
    XST((R(1)+0x2acull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x220ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x220ull), 4));
    XST((R(1)+0x220ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2b0ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2b0ull), 4));
    XST((R(1)+0x2b0ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x224ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x224ull), 4));
    XST((R(1)+0x224ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2b4ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2b4ull), 4));
    XST((R(1)+0x2b4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x228ull), 4));
    R(0) = (R(1)+0x50ull);
    x4_ = XLDS(0x1f70450ull, 16);
    x1_ = x2_;
    x6_ = XLDS(0x1f70010ull, 16);
    x_ADDSS(&x0_, XLD((R(1)+0x228ull), 4));
    XST((R(1)+0x228ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2b8ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2b8ull), 4));
    XST((R(1)+0x2b8ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x22cull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x22cull), 4));
    XST((R(1)+0x22cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2bcull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2bcull), 4));
    XST((R(1)+0x2bcull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x230ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x230ull), 4));
    XST((R(1)+0x230ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2c0ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2c0ull), 4));
    XST((R(1)+0x2c0ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x234ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x234ull), 4));
    XST((R(1)+0x234ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2c4ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2c4ull), 4));
    XST((R(1)+0x2c4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x238ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x238ull), 4));
    XST((R(1)+0x238ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2c8ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2c8ull), 4));
    XST((R(1)+0x2c8ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x23cull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x23cull), 4));
    XST((R(1)+0x23cull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2ccull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2ccull), 4));
    XST((R(1)+0x2ccull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x240ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x240ull), 4));
    XST((R(1)+0x240ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2d0ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2d0ull), 4));
    XST((R(1)+0x2d0ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x244ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x244ull), 4));
    XST((R(1)+0x244ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2d4ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2d4ull), 4));
    XST((R(1)+0x2d4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x248ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x248ull), 4));
    XST((R(1)+0x248ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x2d8ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x2d8ull), 4));
    XST((R(1)+0x2d8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x24cull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x24cull), 4));
    XST((R(1)+0x24cull), x0_, 4);
    x_MULSS(&x2_, XLD((R(9)+0x2dcull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x2dcull), 4));
    XST((R(1)+0x2dcull), x2_, 4);
    R(2) = (uint32_t)(0x4ull);
    goto L_101e950;
L_101e950:
    x2_ = XLD((R(0)), 16);
    x1_ = x4_;
    x0_ = XLD((R(8)+R(0)), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, x2_);
    x_ANDPS(&x2_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    XST((R(0)), x1_, 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x2_ = XLD((R(8)+R(0)+0x10ull), 16);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_PAND(&x1_, x0_);
    x_PXOR(&x1_, x2_);
    x_ADDPS(&x3_, x1_);
    XST((R(0)+0x10ull), x3_, 16);
    { uint64_t a_ = R(0), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x101e9abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_101e950; }
    goto L_101e9ad;
L_101e9ad:
    x0_ = XLD((R(9)), 16);
    R(0) = (R(1)+0x3e0ull);
    x_MULPS(&x0_, x5_);
    x1_ = x4_;
    x_ADDPS(&x0_, XLD((R(1)), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(1)), 16));
    x_ORPS(&x1_, x0_);
    XST((R(1)), x1_, 16);
    x2_ = XLD((R(9)+0x10ull), 16);
    x0_ = x2_;
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x6_, x0_);
    x_PXOR(&x6_, x2_);
    x_ADDPS(&x6_, XLD((R(1)+0x10ull), 16));
    XST((R(1)+0x10ull), x6_, 16);
    R(1) = (uint32_t)((R(2)+0x3ull));
    goto L_101ea10;
L_101ea10:
    x0_ = XLD((R(8)+R(0)+0xfffffffffffffff0ull), 16);
    x1_ = x4_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, XLD((R(0)+0xfffffffffffffff0ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(0)+0xfffffffffffffff0ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = x4_;
    x0_ = XLD((R(8)+R(0)), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, XLD((R(0)), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(0)), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    x1_ = x4_;
    x0_ = XLD((R(8)+R(0)+0x10ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)+0x10ull), x1_, 16);
    x1_ = x4_;
    x0_ = XLD((R(8)+R(0)+0x20ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, XLD((R(0)+0x20ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(0)+0x20ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)+0x20ull), x1_, 16);
    x1_ = x4_;
    x0_ = XLD((R(8)+R(0)+0x30ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(0)+0x30ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)+0x30ull), x1_, 16);
    x1_ = x4_;
    x0_ = XLD((R(8)+R(0)+0x40ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, XLD((R(0)+0x40ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(0)+0x40ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)+0x40ull), x1_, 16);
    x1_ = x4_;
    x0_ = XLD((R(8)+R(0)+0x50ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, XLD((R(0)+0x50ull), 16));
    x_ANDNPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDPS(&x0_, XLD((R(0)+0x50ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)+0x50ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x101eafbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_101ea10; }
    goto L_101eb01;
L_101eb01:
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_101eb10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_101eb10:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x3_ = XLD((R(1)+0x60ull), 16);
    x1_ = x2_;
    x_SUBSS(&x1_, XLD((R(2)), 4));
    x_XORPS(&x5_, x5_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f6f820ull, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLDS(0x1f6ff80ull, 16);
    x_MAXSS(&x0_, x1_);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)), x9_, 16);
    x9_ = XLDS(0x1f6fb80ull, 16);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x_ADDPS(&x3_, x5_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x6_);
    x_MINPS(&x2_, x7_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    XST((R(1)+0x60ull), x3_, 16);
    x3_ = x5_;
    x_ADDPS(&x3_, XLD((R(1)+0xc0ull), 16));
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x6_);
    x_MINPS(&x2_, x7_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    XST((R(1)+0xc0ull), x3_, 16);
    x4_ = XLD((R(1)+0x120ull), 16);
    x_ADDPS(&x4_, x5_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x6_);
    x_MINPS(&x2_, x7_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(1)+0x120ull), x4_, 16);
    x3_ = XLD((R(1)+0x180ull), 16);
    x_ADDPS(&x3_, x5_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x6_);
    x_MINPS(&x2_, x7_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    XST((R(1)+0x180ull), x3_, 16);
    x4_ = XLD((R(1)+0x10ull), 16);
    x_ADDPS(&x4_, x5_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_MINPS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x8_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x9_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x4_, x9_);
    x9_ = XLDS((R(4)), 16);
    XST((R(1)+0x10ull), x4_, 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_101ecf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_101ecf0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(10) = R(2);
    R(9) = R(1);
    if (CC_NE(&F)) { goto L_101ed26; }
    goto L_101ed0a;
L_101ed0a:
    x2_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6f840ull, 16);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x2_, 16);
    goto L_101ed26;
L_101ed26:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ed4c; }
    goto L_101ed2f;
L_101ed2f:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(1)+0x50ull), x0_, 16);
    XST((R(1)+0x60ull), x1_, 16);
    XST((R(1)+0x70ull), x2_, 16);
    goto L_101ed4c;
L_101ed4c:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ed7b; }
    goto L_101ed55;
L_101ed55:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(1)+0xb0ull), x0_, 16);
    XST((R(1)+0xc0ull), x1_, 16);
    XST((R(1)+0xd0ull), x2_, 16);
    goto L_101ed7b;
L_101ed7b:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x4000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101edaa; }
    goto L_101ed84;
L_101ed84:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(1)+0x110ull), x0_, 16);
    XST((R(1)+0x120ull), x1_, 16);
    XST((R(1)+0x130ull), x2_, 16);
    goto L_101edaa;
L_101edaa:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101edd9; }
    goto L_101edb3;
L_101edb3:
    x1_ = XLDS(0x1f6f840ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(1)+0x170ull), x0_, 16);
    XST((R(1)+0x180ull), x1_, 16);
    XST((R(1)+0x190ull), x2_, 16);
    goto L_101edd9;
L_101edd9:
    R(2) = (uint32_t)(0x2ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    goto L_101ede4;
L_101ede4:
    R(11) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ee00; }
    goto L_101edee;
L_101edee:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ee0b; }
    goto L_101ee00;
L_101ee00:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    ST32((R(9)+R(0)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ee0b;
L_101ee0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ee22; }
    goto L_101ee10;
L_101ee10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ee2a; }
    goto L_101ee22;
L_101ee22:
    ST32((R(9)+R(11)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ee2a;
L_101ee2a:
    R(11) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ee47; }
    goto L_101ee34;
L_101ee34:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ee51; }
    goto L_101ee47;
L_101ee47:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(9)+R(0)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ee51;
L_101ee51:
    R(3) = (uint32_t)((R(2)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ee6b; }
    goto L_101ee59;
L_101ee59:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ee73; }
    goto L_101ee6b;
L_101ee6b:
    ST32((R(9)+R(11)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ee73;
L_101ee73:
    R(11) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ee90; }
    goto L_101ee7d;
L_101ee7d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ee98; }
    goto L_101ee90;
L_101ee90:
    ST32((R(9)+R(3)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ee98;
L_101ee98:
    R(3) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101eeb2; }
    goto L_101eea0;
L_101eea0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101eeba; }
    goto L_101eeb2;
L_101eeb2:
    ST32((R(9)+R(11)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101eeba;
L_101eeba:
    R(11) = (uint32_t)((R(2)+0x5ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101eed7; }
    goto L_101eec4;
L_101eec4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101eedf; }
    goto L_101eed7;
L_101eed7:
    ST32((R(9)+R(3)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101eedf;
L_101eedf:
    R(3) = (uint32_t)((R(2)+0x6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101eef9; }
    goto L_101eee7;
L_101eee7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ef01; }
    goto L_101eef9;
L_101eef9:
    ST32((R(9)+R(11)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ef01;
L_101ef01:
    R(7) = (uint32_t)((R(2)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ef1b; }
    goto L_101ef09;
L_101ef09:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ef23; }
    goto L_101ef1b;
L_101ef1b:
    ST32((R(9)+R(3)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ef23;
L_101ef23:
    R(11) = (uint32_t)((R(2)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ef40; }
    goto L_101ef2d;
L_101ef2d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ef48; }
    goto L_101ef40;
L_101ef40:
    ST32((R(9)+R(7)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ef48;
L_101ef48:
    R(0) = (uint32_t)((R(2)+0x9ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ef60; }
    goto L_101ef50;
L_101ef50:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(10)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101ef68; }
    goto L_101ef60;
L_101ef60:
    ST32((R(9)+R(11)*4+0x2f0ull), (uint64_t)(uint32_t)R(6));
    goto L_101ef68;
L_101ef68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x37ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101ef75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101ede4; }
    goto L_101ef7b;
L_101ef7b:
    R(11) = (R(9)+0x290ull);
    R(3) = (uint32_t)(0x14ull);
    goto L_101ef90;
L_101ef90:
    R(2) = (uint32_t)(0x3cull);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x101ef9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_10000c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101efa8; }
    goto L_101efa1;
L_101efa1:
    ST32((R(11)+0xffffffffffffff70ull), (uint64_t)(uint32_t)R(6));
    goto L_101efa8;
L_101efa8:
    R(2) = (uint32_t)(0x3dull);
    R(4) -= 8; STS64(R(4), 0x101efb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_10000c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101efb9; }
    goto L_101efb6;
L_101efb6:
    ST32((R(11)), (uint64_t)(uint32_t)R(6));
    goto L_101efb9;
L_101efb9:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x101efc1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_101ef90; }
    goto L_101efc3;
L_101efc3:
    { uint64_t a_ = LD32((R(10)+0x4ull)), b_ = 0x40000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101efd8; }
    goto L_101efcd;
L_101efcd:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x3d0ull), x0_, 16);
    goto L_101efd8;
L_101efd8:
    { uint64_t a_ = LD32((R(10)+0x4ull)), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101efed; }
    goto L_101efe2;
L_101efe2:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x3e0ull), x0_, 16);
    goto L_101efed;
L_101efed:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101efff; }
    goto L_101eff4;
L_101eff4:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x3f0ull), x0_, 16);
    goto L_101efff;
L_101efff:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f011; }
    goto L_101f006;
L_101f006:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x400ull), x0_, 16);
    goto L_101f011;
L_101f011:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f023; }
    goto L_101f018;
L_101f018:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x410ull), x0_, 16);
    goto L_101f023;
L_101f023:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f035; }
    goto L_101f02a;
L_101f02a:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x420ull), x0_, 16);
    goto L_101f035;
L_101f035:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f047; }
    goto L_101f03c;
L_101f03c:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x430ull), x0_, 16);
    goto L_101f047;
L_101f047:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f059; }
    goto L_101f04e;
L_101f04e:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x440ull), x0_, 16);
    goto L_101f059;
L_101f059:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f06b; }
    goto L_101f060;
L_101f060:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x450ull), x0_, 16);
    goto L_101f06b;
L_101f06b:
    { uint64_t a_ = LD8((R(10)+0x8ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f07d; }
    goto L_101f072;
L_101f072:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x460ull), x0_, 16);
    goto L_101f07d;
L_101f07d:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x100ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f092; }
    goto L_101f087;
L_101f087:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x470ull), x0_, 16);
    goto L_101f092;
L_101f092:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f0a7; }
    goto L_101f09c;
L_101f09c:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x480ull), x0_, 16);
    goto L_101f0a7;
L_101f0a7:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x400ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f0bc; }
    goto L_101f0b1;
L_101f0b1:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x490ull), x0_, 16);
    goto L_101f0bc;
L_101f0bc:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x800ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f0d1; }
    goto L_101f0c6;
L_101f0c6:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x4a0ull), x0_, 16);
    goto L_101f0d1;
L_101f0d1:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x1000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f0e6; }
    goto L_101f0db;
L_101f0db:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x4b0ull), x0_, 16);
    goto L_101f0e6;
L_101f0e6:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x2000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f0fb; }
    goto L_101f0f0;
L_101f0f0:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x4c0ull), x0_, 16);
    goto L_101f0fb;
L_101f0fb:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x4000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f110; }
    goto L_101f105;
L_101f105:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x4d0ull), x0_, 16);
    goto L_101f110;
L_101f110:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x8000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f125; }
    goto L_101f11a;
L_101f11a:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x4e0ull), x0_, 16);
    goto L_101f125;
L_101f125:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x10000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f13a; }
    goto L_101f12f;
L_101f12f:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x4f0ull), x0_, 16);
    goto L_101f13a;
L_101f13a:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x20000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f14f; }
    goto L_101f144;
L_101f144:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x500ull), x0_, 16);
    goto L_101f14f;
L_101f14f:
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = 0x40000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_101f164; }
    goto L_101f159;
L_101f159:
    x_XORPS(&x0_, x0_);
    XST((R(9)+0x510ull), x0_, 16);
    goto L_101f164;
L_101f164:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_101f180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_101f180:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = x2_;
    R(11) = R(2);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    R(10) = R(1);
    if (CC_BE(&F)) { goto L_10200ce; }
    goto L_101f19e;
L_101f19e:
    STS64((R(4)+0x50ull), R(3));
    R(2) = (R(1)+0x2f0ull);
    STS64((R(4)+0x58ull), R(6));
    R(3) = (uint32_t)(0x1ull);
    STS64((R(4)+0x40ull), R(7));
    R(8) = R(11);
    XSTS((R(4)+0x20ull), x7_, 16);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    x7_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    R(7) = (uint32_t)((R(3)+0x1ull));
    x2_ = x7_;
    XSTS((R(4)), x9_, 16);
    x_SUBSS(&x2_, x6_);
    x8_ = x6_;
    x_SHUFPS(&x8_, x8_, 0);
    R(6) = (uint32_t)((R(3)+0x4ull));
    x9_ = x2_;
    x_SHUFPS(&x9_, x9_, 0);
    goto L_101f1f6;
L_101f1f6:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f231; }
    goto L_101f1fe;
L_101f1fe:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f231; }
    goto L_101f20c;
L_101f20c:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f22b; }
    goto L_101f211;
L_101f211:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(2)), 4));
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)), x1_, 4);
    goto L_101f231;
L_101f22b:
    R(0) = (uint32_t)(LD32((R(8)+R(2))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_101f231;
L_101f231:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f271; }
    goto L_101f236;
L_101f236:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f271; }
    goto L_101f247;
L_101f247:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f269; }
    goto L_101f24c;
L_101f24c:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(8)+R(2)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x4ull), x1_, 4);
    goto L_101f271;
L_101f269:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_101f271;
L_101f271:
    R(0) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f2b2; }
    goto L_101f279;
L_101f279:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f2b2; }
    goto L_101f288;
L_101f288:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f2aa; }
    goto L_101f28d;
L_101f28d:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(8)+R(2)+0x8ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x8ull), x1_, 4);
    goto L_101f2b2;
L_101f2aa:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_101f2b2;
L_101f2b2:
    R(0) = (uint32_t)((R(7)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f2f3; }
    goto L_101f2ba;
L_101f2ba:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f2f3; }
    goto L_101f2c9;
L_101f2c9:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f2eb; }
    goto L_101f2ce;
L_101f2ce:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x0_, XLD((R(8)+R(2)+0xcull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0xcull), x1_, 4);
    goto L_101f2f3;
L_101f2eb:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_101f2f3;
L_101f2f3:
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f334; }
    goto L_101f2fb;
L_101f2fb:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f334; }
    goto L_101f30a;
L_101f30a:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f32c; }
    goto L_101f30f;
L_101f30f:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(2)+R(8)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x10ull), x1_, 4);
    goto L_101f334;
L_101f32c:
    R(0) = (uint32_t)(LD32((R(2)+R(8)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_101f334;
L_101f334:
    R(0) = (uint32_t)((R(7)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f375; }
    goto L_101f33c;
L_101f33c:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f375; }
    goto L_101f34b;
L_101f34b:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f36d; }
    goto L_101f350;
L_101f350:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(8)+R(2)+0x14ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x14ull), x1_, 4);
    goto L_101f375;
L_101f36d:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_101f375;
L_101f375:
    R(0) = (uint32_t)((R(7)+0x5ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f3b6; }
    goto L_101f37d;
L_101f37d:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f3b6; }
    goto L_101f38c;
L_101f38c:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f3ae; }
    goto L_101f391;
L_101f391:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(8)+R(2)+0x18ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x18ull), x1_, 4);
    goto L_101f3b6;
L_101f3ae:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_101f3b6;
L_101f3b6:
    R(0) = (uint32_t)((R(7)+0x6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f3f7; }
    goto L_101f3be;
L_101f3be:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f3f7; }
    goto L_101f3cd;
L_101f3cd:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f3ef; }
    goto L_101f3d2;
L_101f3d2:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(2)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x1cull), x1_, 4);
    goto L_101f3f7;
L_101f3ef:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_101f3f7;
L_101f3f7:
    R(0) = (uint32_t)((R(7)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f438; }
    goto L_101f3ff;
L_101f3ff:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f438; }
    goto L_101f40e;
L_101f40e:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f430; }
    goto L_101f413;
L_101f413:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x0_, XLD((R(8)+R(2)+0x20ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x20ull), x1_, 4);
    goto L_101f438;
L_101f430:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_101f438;
L_101f438:
    R(0) = (uint32_t)((R(7)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f479; }
    goto L_101f440;
L_101f440:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f479; }
    goto L_101f44f;
L_101f44f:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f471; }
    goto L_101f454;
L_101f454:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(8)+R(2)+0x24ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x24ull), x1_, 4);
    goto L_101f479;
L_101f471:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x24ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_101f479;
L_101f479:
    R(0) = (uint32_t)((R(7)+0x9ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101f4ba; }
    goto L_101f481;
L_101f481:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f4ba; }
    goto L_101f490;
L_101f490:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f4b2; }
    goto L_101f495;
L_101f495:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+R(2)+0x28ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(2)+0x28ull), x1_, 4);
    goto L_101f4ba;
L_101f4b2:
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x28ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_101f4ba;
L_101f4ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = R(2), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x101f4c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_101f1f6; }
    goto L_101f4ce;
L_101f4ce:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(6) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101f8cd; }
    goto L_101f4e2;
L_101f4e2:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f505; }
    goto L_101f4e7;
L_101f4e7:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x200ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x200ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f50e;
L_101f505:
    x1_ = XLD((R(11)+0x200ull), 4);
    goto L_101f50e;
L_101f50e:
    XST((R(10)+0x200ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f537; }
    goto L_101f519;
L_101f519:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x204ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x204ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f540;
L_101f537:
    x1_ = XLD((R(11)+0x204ull), 4);
    goto L_101f540;
L_101f540:
    XST((R(10)+0x204ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f569; }
    goto L_101f54b;
L_101f54b:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x208ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x208ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f572;
L_101f569:
    x1_ = XLD((R(11)+0x208ull), 4);
    goto L_101f572;
L_101f572:
    XST((R(10)+0x208ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f59b; }
    goto L_101f57d;
L_101f57d:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x20cull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x20cull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f5a4;
L_101f59b:
    x1_ = XLD((R(11)+0x20cull), 4);
    goto L_101f5a4;
L_101f5a4:
    XST((R(10)+0x20cull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f5cd; }
    goto L_101f5af;
L_101f5af:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x210ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x210ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f5d6;
L_101f5cd:
    x1_ = XLD((R(11)+0x210ull), 4);
    goto L_101f5d6;
L_101f5d6:
    XST((R(10)+0x210ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f5ff; }
    goto L_101f5e1;
L_101f5e1:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x214ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x214ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f608;
L_101f5ff:
    x1_ = XLD((R(11)+0x214ull), 4);
    goto L_101f608;
L_101f608:
    XST((R(10)+0x214ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f631; }
    goto L_101f613;
L_101f613:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x218ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x218ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f63a;
L_101f631:
    x1_ = XLD((R(11)+0x218ull), 4);
    goto L_101f63a;
L_101f63a:
    XST((R(10)+0x218ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f663; }
    goto L_101f645;
L_101f645:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x21cull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x21cull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f66c;
L_101f663:
    x1_ = XLD((R(11)+0x21cull), 4);
    goto L_101f66c;
L_101f66c:
    XST((R(10)+0x21cull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f695; }
    goto L_101f677;
L_101f677:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x220ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x220ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f69e;
L_101f695:
    x1_ = XLD((R(11)+0x220ull), 4);
    goto L_101f69e;
L_101f69e:
    XST((R(10)+0x220ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f6c7; }
    goto L_101f6a9;
L_101f6a9:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x224ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x224ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f6d0;
L_101f6c7:
    x1_ = XLD((R(11)+0x224ull), 4);
    goto L_101f6d0;
L_101f6d0:
    XST((R(10)+0x224ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f6f9; }
    goto L_101f6db;
L_101f6db:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x228ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x228ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f702;
L_101f6f9:
    x1_ = XLD((R(11)+0x228ull), 4);
    goto L_101f702;
L_101f702:
    XST((R(10)+0x228ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f72b; }
    goto L_101f70d;
L_101f70d:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x22cull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x22cull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f734;
L_101f72b:
    x1_ = XLD((R(11)+0x22cull), 4);
    goto L_101f734;
L_101f734:
    XST((R(10)+0x22cull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f75d; }
    goto L_101f73f;
L_101f73f:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x230ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x230ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f766;
L_101f75d:
    x1_ = XLD((R(11)+0x230ull), 4);
    goto L_101f766;
L_101f766:
    XST((R(10)+0x230ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f78f; }
    goto L_101f771;
L_101f771:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x234ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x234ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f798;
L_101f78f:
    x1_ = XLD((R(11)+0x234ull), 4);
    goto L_101f798;
L_101f798:
    XST((R(10)+0x234ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f7c1; }
    goto L_101f7a3;
L_101f7a3:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x238ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x238ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f7ca;
L_101f7c1:
    x1_ = XLD((R(11)+0x238ull), 4);
    goto L_101f7ca;
L_101f7ca:
    XST((R(10)+0x238ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f7f3; }
    goto L_101f7d5;
L_101f7d5:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x23cull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x23cull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f7fc;
L_101f7f3:
    x1_ = XLD((R(11)+0x23cull), 4);
    goto L_101f7fc;
L_101f7fc:
    XST((R(10)+0x23cull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f825; }
    goto L_101f807;
L_101f807:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x240ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x240ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f82e;
L_101f825:
    x1_ = XLD((R(11)+0x240ull), 4);
    goto L_101f82e;
L_101f82e:
    XST((R(10)+0x240ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f857; }
    goto L_101f839;
L_101f839:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x244ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x244ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f860;
L_101f857:
    x1_ = XLD((R(11)+0x244ull), 4);
    goto L_101f860;
L_101f860:
    XST((R(10)+0x244ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f889; }
    goto L_101f86b;
L_101f86b:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x248ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x248ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f892;
L_101f889:
    x1_ = XLD((R(11)+0x248ull), 4);
    goto L_101f892;
L_101f892:
    XST((R(10)+0x248ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f8bb; }
    goto L_101f89d;
L_101f89d:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x24cull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x24cull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f8c4;
L_101f8bb:
    x1_ = XLD((R(11)+0x24cull), 4);
    goto L_101f8c4;
L_101f8c4:
    XST((R(10)+0x24cull), x1_, 4);
    goto L_101f8cd;
L_101f8cd:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_101fcc4; }
    goto L_101f8dc;
L_101f8dc:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101f8ff; }
    goto L_101f8e1;
L_101f8e1:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x290ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x290ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f908;
L_101f8ff:
    x1_ = XLD((R(11)+0x290ull), 4);
    goto L_101f908;
L_101f908:
    XST((R(10)+0x290ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f931; }
    goto L_101f913;
L_101f913:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x294ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x294ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f93a;
L_101f931:
    x1_ = XLD((R(11)+0x294ull), 4);
    goto L_101f93a;
L_101f93a:
    XST((R(10)+0x294ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f963; }
    goto L_101f945;
L_101f945:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x298ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x298ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f96c;
L_101f963:
    x1_ = XLD((R(11)+0x298ull), 4);
    goto L_101f96c;
L_101f96c:
    XST((R(10)+0x298ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f995; }
    goto L_101f977;
L_101f977:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x29cull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x29cull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f99e;
L_101f995:
    x1_ = XLD((R(11)+0x29cull), 4);
    goto L_101f99e;
L_101f99e:
    XST((R(10)+0x29cull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f9c7; }
    goto L_101f9a9;
L_101f9a9:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x2a0ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x2a0ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101f9d0;
L_101f9c7:
    x1_ = XLD((R(11)+0x2a0ull), 4);
    goto L_101f9d0;
L_101f9d0:
    XST((R(10)+0x2a0ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101f9f9; }
    goto L_101f9db;
L_101f9db:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2a4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2a4ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fa02;
L_101f9f9:
    x1_ = XLD((R(11)+0x2a4ull), 4);
    goto L_101fa02;
L_101fa02:
    XST((R(10)+0x2a4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fa2b; }
    goto L_101fa0d;
L_101fa0d:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2a8ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2a8ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fa34;
L_101fa2b:
    x1_ = XLD((R(11)+0x2a8ull), 4);
    goto L_101fa34;
L_101fa34:
    XST((R(10)+0x2a8ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fa5d; }
    goto L_101fa3f;
L_101fa3f:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x2acull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x2acull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fa66;
L_101fa5d:
    x1_ = XLD((R(11)+0x2acull), 4);
    goto L_101fa66;
L_101fa66:
    XST((R(10)+0x2acull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fa8f; }
    goto L_101fa71;
L_101fa71:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x2b0ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x2b0ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fa98;
L_101fa8f:
    x1_ = XLD((R(11)+0x2b0ull), 4);
    goto L_101fa98;
L_101fa98:
    XST((R(10)+0x2b0ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fac1; }
    goto L_101faa3;
L_101faa3:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2b4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2b4ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101faca;
L_101fac1:
    x1_ = XLD((R(11)+0x2b4ull), 4);
    goto L_101faca;
L_101faca:
    XST((R(10)+0x2b4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101faf3; }
    goto L_101fad5;
L_101fad5:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2b8ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2b8ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fafc;
L_101faf3:
    x1_ = XLD((R(11)+0x2b8ull), 4);
    goto L_101fafc;
L_101fafc:
    XST((R(10)+0x2b8ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fb25; }
    goto L_101fb07;
L_101fb07:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x2bcull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x2bcull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fb2e;
L_101fb25:
    x1_ = XLD((R(11)+0x2bcull), 4);
    goto L_101fb2e;
L_101fb2e:
    XST((R(10)+0x2bcull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fb57; }
    goto L_101fb39;
L_101fb39:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x2c0ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x2c0ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fb60;
L_101fb57:
    x1_ = XLD((R(11)+0x2c0ull), 4);
    goto L_101fb60;
L_101fb60:
    XST((R(10)+0x2c0ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fb89; }
    goto L_101fb6b;
L_101fb6b:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2c4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2c4ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fb92;
L_101fb89:
    x1_ = XLD((R(11)+0x2c4ull), 4);
    goto L_101fb92;
L_101fb92:
    XST((R(10)+0x2c4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fbbb; }
    goto L_101fb9d;
L_101fb9d:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2c8ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2c8ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fbc4;
L_101fbbb:
    x1_ = XLD((R(11)+0x2c8ull), 4);
    goto L_101fbc4;
L_101fbc4:
    XST((R(10)+0x2c8ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fbed; }
    goto L_101fbcf;
L_101fbcf:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x2ccull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x2ccull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fbf6;
L_101fbed:
    x1_ = XLD((R(11)+0x2ccull), 4);
    goto L_101fbf6;
L_101fbf6:
    XST((R(10)+0x2ccull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fc1f; }
    goto L_101fc01;
L_101fc01:
    x1_ = x6_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x2d0ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x2d0ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fc28;
L_101fc1f:
    x1_ = XLD((R(11)+0x2d0ull), 4);
    goto L_101fc28;
L_101fc28:
    XST((R(10)+0x2d0ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fc51; }
    goto L_101fc33;
L_101fc33:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2d4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2d4ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fc5a;
L_101fc51:
    x1_ = XLD((R(11)+0x2d4ull), 4);
    goto L_101fc5a;
L_101fc5a:
    XST((R(10)+0x2d4ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fc83; }
    goto L_101fc65;
L_101fc65:
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x2d8ull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x2d8ull), 4));
    x_ADDSS(&x1_, x0_);
    goto L_101fc8c;
L_101fc83:
    x1_ = XLD((R(11)+0x2d8ull), 4);
    goto L_101fc8c;
L_101fc8c:
    XST((R(10)+0x2d8ull), x1_, 4);
    if (CC_BE(&F)) { goto L_101fcb2; }
    goto L_101fc97;
L_101fc97:
    x_MULSS(&x2_, XLD((R(10)+0x2dcull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(11)+0x2dcull), 4));
    x_ADDSS(&x0_, x2_);
    goto L_101fcbb;
L_101fcb2:
    x0_ = XLD((R(11)+0x2dcull), 4);
    goto L_101fcbb;
L_101fcbb:
    XST((R(10)+0x2dcull), x0_, 4);
    goto L_101fcc4;
L_101fcc4:
    R(3) = (uint32_t)(0x38ull);
    R(2) = (R(10)+0x60ull);
    R(7) = (uint32_t)((R(3)+0xffffffffffffffccull));
    goto L_101fcd0;
L_101fcd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101fdc8; }
    goto L_101fcd9;
L_101fcd9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101fdc8; }
    goto L_101fcf1;
L_101fcf1:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101fdac; }
    goto L_101fcfa;
L_101fcfa:
    x3_ = XLD((R(2)), 16);
    x0_ = XLD((R(8)+R(2)), 16);
    x4_ = XLDS(0x1f70010ull, 16);
    x5_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x5_, XLD((R(2)+0x10ull), 16));
    x2_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x5_, x8_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, XLD((R(2)+0x10ull), 16));
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x4_, x0_);
    x_PXOR(&x4_, XLD((R(8)+R(2)), 16));
    x_SUBPS(&x4_, x3_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x4_, x3_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x3_, x1_, 78);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(8)+R(2)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x1_, XLD((R(2)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, XLD((R(2)+0xfffffffffffffff0ull), 16));
    XST((R(2)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(2)), x4_, 16);
    XST((R(2)+0x10ull), x5_, 16);
    goto L_101fdc8;
L_101fdac:
    x0_ = XLD((R(8)+R(2)+0xfffffffffffffff0ull), 16);
    XST((R(2)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(8)+R(2)), 16);
    XST((R(2)), x1_, 16);
    x0_ = XLD((R(8)+R(2)+0x10ull), 16);
    XST((R(2)+0x10ull), x0_, 16);
    goto L_101fdc8;
L_101fdc8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x101fdd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_101fcd0; }
    goto L_101fdd8;
L_101fdd8:
    { uint64_t a_ = LD8((R(9))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x40ull));
    if (CC_E(&F)) { goto L_101fec2; }
    goto L_101fde7;
L_101fde7:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_101fea6; }
    goto L_101fdf0;
L_101fdf0:
    x3_ = XLD((R(10)+0x10ull), 16);
    x0_ = XLD((R(11)+0x10ull), 16);
    x4_ = XLDS(0x1f70010ull, 16);
    x5_ = XLD((R(11)+0x20ull), 16);
    x_SUBPS(&x5_, XLD((R(10)+0x20ull), 16));
    x_MULPS(&x0_, x3_);
    x_MULPS(&x5_, x8_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x5_, XLD((R(10)+0x20ull), 16));
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PAND(&x4_, x0_);
    x_PXOR(&x4_, XLD((R(11)+0x10ull), 16));
    x_SUBPS(&x4_, x3_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x4_, x3_);
    x3_ = XLDS(0x1f6fb80ull, 16);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(11)), 16);
    x_SUBPS(&x1_, XLD((R(10)), 16));
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x1_, XLD((R(10)), 16));
    x_MULPS(&x3_, x4_);
    XST((R(10)), x1_, 16);
    XST((R(10)+0x20ull), x5_, 16);
    XST((R(10)+0x10ull), x3_, 16);
    goto L_101fec2;
L_101fea6:
    x0_ = XLD((R(11)), 16);
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(11)+0x10ull), 16);
    XST((R(10)+0x10ull), x1_, 16);
    x0_ = XLD((R(11)+0x20ull), 16);
    XST((R(10)+0x20ull), x0_, 16);
    goto L_101fec2;
L_101fec2:
    R(11) = (uint32_t)(0x3full);
    R(2) = (R(10)+0x3d0ull);
    R(3) = (uint32_t)((R(11)+0xffffffffffffffc4ull));
    goto L_101fed3;
L_101fed3:
    R(10) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ff13; }
    goto L_101fedd;
L_101fedd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ff13; }
    goto L_101fef3;
L_101fef3:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x1_ = XLD((R(2)+R(8)), 16);
    if (CC_BE(&F)) { goto L_101ff10; }
    goto L_101fefd;
L_101fefd:
    x0_ = XLD((R(2)), 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x0_, x1_);
    XST((R(2)), x0_, 16);
    goto L_101ff13;
L_101ff10:
    XST((R(2)), x1_, 16);
    goto L_101ff13;
L_101ff13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ff53; }
    goto L_101ff19;
L_101ff19:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ff53; }
    goto L_101ff2f;
L_101ff2f:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x1_ = XLD((R(2)+R(8)+0x10ull), 16);
    if (CC_BE(&F)) { goto L_101ff4f; }
    goto L_101ff3a;
L_101ff3a:
    x0_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x0_, x1_);
    XST((R(2)+0x10ull), x0_, 16);
    goto L_101ff53;
L_101ff4f:
    XST((R(2)+0x10ull), x1_, 16);
    goto L_101ff53;
L_101ff53:
    R(10) = (uint32_t)((R(11)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ff97; }
    goto L_101ff5d;
L_101ff5d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ff97; }
    goto L_101ff73;
L_101ff73:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x1_ = XLD((R(2)+R(8)+0x20ull), 16);
    if (CC_BE(&F)) { goto L_101ff93; }
    goto L_101ff7e;
L_101ff7e:
    x0_ = XLD((R(2)+0x20ull), 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x0_, x1_);
    XST((R(2)+0x20ull), x0_, 16);
    goto L_101ff97;
L_101ff93:
    XST((R(2)+0x20ull), x1_, 16);
    goto L_101ff97;
L_101ff97:
    R(10) = (uint32_t)((R(11)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_101ffdb; }
    goto L_101ffa1;
L_101ffa1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_101ffdb; }
    goto L_101ffb7;
L_101ffb7:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x1_ = XLD((R(8)+R(2)+0x30ull), 16);
    if (CC_BE(&F)) { goto L_101ffd7; }
    goto L_101ffc2;
L_101ffc2:
    x0_ = XLD((R(2)+0x30ull), 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x0_, x1_);
    XST((R(2)+0x30ull), x0_, 16);
    goto L_101ffdb;
L_101ffd7:
    XST((R(2)+0x30ull), x1_, 16);
    goto L_101ffdb;
L_101ffdb:
    R(10) = (uint32_t)((R(11)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_102001f; }
    goto L_101ffe5;
L_101ffe5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_102001f; }
    goto L_101fffb;
L_101fffb:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x1_ = XLD((R(8)+R(2)+0x40ull), 16);
    if (CC_BE(&F)) { goto L_102001b; }
    goto L_1020006;
L_1020006:
    x0_ = x9_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, XLD((R(2)+0x40ull), 16));
    x_ADDPS(&x0_, x1_);
    XST((R(2)+0x40ull), x0_, 16);
    goto L_102001f;
L_102001b:
    XST((R(2)+0x40ull), x1_, 16);
    goto L_102001f;
L_102001f:
    R(10) = (uint32_t)((R(11)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020063; }
    goto L_1020029;
L_1020029:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020063; }
    goto L_102003f;
L_102003f:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x1_ = XLD((R(8)+R(2)+0x50ull), 16);
    if (CC_BE(&F)) { goto L_102005f; }
    goto L_102004a;
L_102004a:
    x0_ = XLD((R(2)+0x50ull), 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x0_, x1_);
    XST((R(2)+0x50ull), x0_, 16);
    goto L_1020063;
L_102005f:
    XST((R(2)+0x50ull), x1_, 16);
    goto L_1020063;
L_1020063:
    R(10) = (uint32_t)((R(11)+0x5ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10200a7; }
    goto L_102006d;
L_102006d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_10200a7; }
    goto L_1020083;
L_1020083:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x1_ = XLD((R(8)+R(2)+0x60ull), 16);
    if (CC_BE(&F)) { goto L_10200a3; }
    goto L_102008e;
L_102008e:
    x0_ = x9_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, XLD((R(2)+0x60ull), 16));
    x_ADDPS(&x0_, x1_);
    XST((R(2)+0x60ull), x0_, 16);
    goto L_10200a7;
L_10200a3:
    XST((R(2)+0x60ull), x1_, 16);
    goto L_10200a7;
L_10200a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x10200b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_101fed3; }
    goto L_10200b9;
L_10200b9:
    x9_ = XLDS((R(4)), 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    R(3) = LDS64((R(4)+0x50ull));
    goto L_10200ce;
L_10200ce:
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}
