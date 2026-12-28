#define LIFTED 1
#include "rt.h"
void F_14e7880(CPU* __restrict);
void F_14e8320(CPU* __restrict);
void F_14e8350(CPU* __restrict);
void F_14e8490(CPU* __restrict);
void F_14e8750(CPU* __restrict);
void F_14e89c0(CPU* __restrict);
void F_14e8d10(CPU* __restrict);
void F_14e9530(CPU* __restrict);
void F_14e9560(CPU* __restrict);
void F_14e96c0(CPU* __restrict);
void F_14e96f0(CPU* __restrict);
void F_14e9840(CPU* __restrict);
void F_14e9900(CPU* __restrict);
void F_14e9a00(CPU* __restrict);
void F_14e9d50(CPU* __restrict);
void F_14e9e50(CPU* __restrict);
void F_14e9ed0(CPU* __restrict);
void F_14ea580(CPU* __restrict);
void F_14ea5c0(CPU* __restrict);
void F_14ea690(CPU* __restrict);
void F_14ea6b0(CPU* __restrict);
void F_14ea840(CPU* __restrict);
void F_14eab00(CPU* __restrict);
void F_14ead30(CPU* __restrict);
void F_14eae00(CPU* __restrict);
void F_14eb2c0(CPU* __restrict);
void F_14eb3a0(CPU* __restrict);
void F_14ebb30(CPU* __restrict);
void F_14ec040(CPU* __restrict);
void F_14ec1f0(CPU* __restrict);
void F_14ec5a0(CPU* __restrict);
void F_14ec5c0(CPU* __restrict);
void F_14ec5f0(CPU* __restrict);
void F_14eca50(CPU* __restrict);
void F_14ed120(CPU* __restrict);
void F_14ed9f0(CPU* __restrict);
void F_14edcd0(CPU* __restrict);
void F_14edf00(CPU* __restrict);
void F_14efa10(CPU* __restrict);
void F_14efa90(CPU* __restrict);
void F_14efb70(CPU* __restrict);
void F_14efc20(CPU* __restrict);
void F_14f1e90(CPU* __restrict);
void F_14f2140(CPU* __restrict);
void F_14f22a0(CPU* __restrict);
void F_14f24e0(CPU* __restrict);
void F_14fd5a0(CPU* __restrict);
void F_14fd6c0(CPU* __restrict);
void F_14fdde0(CPU* __restrict);
void F_15001e0(CPU* __restrict);
void F_15009f0(CPU* __restrict);
void F_1501220(CPU* __restrict);
void F_1501470(CPU* __restrict);
void F_1501740(CPU* __restrict);
void F_1501cd0(CPU* __restrict);
void F_1502210(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd47ac(CPU* __restrict);
void F_1cd8398(CPU* __restrict);
void F_1cdb2ac(CPU* __restrict);
void F_1ce9448(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_b35bd0(CPU* __restrict);

void F_14e8320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_14e8320:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1dfa7d8ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e8342; }
    goto L_14e8338;
L_14e8338:
    R(2) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x14e8342ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_14e8342;
L_14e8342:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_14e8350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_14e8350:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_14e847b; }
    goto L_14e8372;
L_14e8372:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x14e837cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd47ac(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x14e8386ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cd8398(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = 0x1f0cbe0ull;
    R(1) = (R(4)+0x30ull);
    R(9) = (uint32_t)(LD32((R(0))));
    R(8) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LD32((R(0)+0x4ull)));
    R(4) -= 8; STS64(R(4), 0x14e83a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_b35bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)+0x8ull));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14e83baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e83f1; }
    goto L_14e83be;
L_14e83be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14e83e8; }
    goto L_14e83c3;
L_14e83c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14e83df; }
    goto L_14e83c8;
L_14e83c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e83d6; }
    goto L_14e83cd;
L_14e83cd:
    R(2) = 0x1e4b198ull;
    goto L_14e83f8;
L_14e83d6:
    R(2) = 0x1f0cb30ull;
    goto L_14e83f8;
L_14e83df:
    R(2) = 0x1f0cb20ull;
    goto L_14e83f8;
L_14e83e8:
    R(2) = 0x1f0cb40ull;
    goto L_14e83f8;
L_14e83f1:
    R(2) = 0x1f0cb38ull;
    goto L_14e83f8;
L_14e83f8:
    R(1) = LD64((R(6)+0x8ull));
    R(3) = 0xffffffffffffffffull;
    R(8) = R(3);
    R(0) = LD64((R(1)));
    goto L_14e8410;
L_14e8410:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x14e8418ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_14e8410; }
    goto L_14e841a;
L_14e841a:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14e841dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64((R(6)+0x8ull));
    R(8) = R(3);
    R(0) = LD64((R(1)));
    goto L_14e8430;
L_14e8430:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x14e8438ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_14e8430; }
    goto L_14e843a;
L_14e843a:
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14e8440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_14e8440;
L_14e8440:
    { uint64_t a_ = LD8((R(7)+R(3)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (R(3)+0x1ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x14e8449ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_14e8440; }
    goto L_14e844b;
L_14e844b:
    { uint64_t a_ = LD8((R(3)+R(7)+0xffffffffffffffffull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e8469; }
    goto L_14e8452;
L_14e8452:
    R(1) = LD64((R(6)+0x8ull));
    R(2) = 0x1d92e70ull;
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14e8469ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_14e8469;
L_14e8469:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e847b; }
    goto L_14e8476;
L_14e8476:
    R(4) -= 8; STS64(R(4), 0x14e847bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cdb2ac(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_14e847b;
L_14e847b:
    R(3) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_14e8490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14e8490:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x2_ = x9_;
    x10_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x0_ = x10_;
    x11_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x1_ = x11_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0x40ull), x13_, 16);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x14_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x15_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14e8516; }
    goto L_14e850d;
L_14e850d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14e851e;
L_14e8516:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14e851eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14e851e;
L_14e851e:
    x12_ = XLDS(0x1f6db88ull, 4);
    x1_ = x12_;
    x_DIVSS(&x1_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x10_, x1_);
    x2_ = x9_;
    x_ANDPS(&x2_, x0_);
    x3_ = x11_;
    x_ANDPS(&x3_, x0_);
    x1_ = x10_;
    x_ANDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_14e8579; }
    goto L_14e8560;
L_14e8560:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_14e8579; }
    goto L_14e8565;
L_14e8565:
    x7_ = x11_;
    x_XORPS(&x6_, x6_);
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x8_ = x10_;
    goto L_14e85a3;
L_14e8579:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14e8590; }
    goto L_14e857e;
L_14e857e:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14e8590; }
    goto L_14e8583;
L_14e8583:
    x6_ = x11_;
    x_XORPS(&x7_, x7_);
    x8_ = x9_;
    goto L_14e859c;
L_14e8590:
    x6_ = x10_;
    x7_ = x9_;
    x_XORPS(&x8_, x8_);
    goto L_14e859c;
L_14e859c:
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    goto L_14e85a3;
L_14e85a3:
    x0_ = x7_;
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x1_ = x8_;
    x_MULSS(&x0_, x7_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_CVTSS2SD(&x3_, x2_);
    rt_ucomi(&F, x3_.g[0], (x0_).g[0]);
    if (CC_P(&F)) { goto L_14e85d4; }
    goto L_14e85d2;
L_14e85d2:
    if (CC_E(&F)) { goto L_14e861f; }
    goto L_14e85d4;
L_14e85d4:
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_A(&F)) { goto L_14e85e0; }
    goto L_14e85da;
L_14e85da:
    x_SQRTPD(&x0_, x3_);
    goto L_14e85e8;
L_14e85e0:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x14e85e8ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14e85e8;
L_14e85e8:
    x2_ = XLDS(0x1f6dc78ull, 8);
    x_XORPS(&x1_, x1_);
    x_DIVSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x6_);
    x_CVTSS2SD(&x1_, x7_);
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x2_);
    x_CVTPD2PS(&x6_, x0_);
    x_CVTPS2PD(&x0_, x8_);
    x_CVTPD2PS(&x7_, x1_);
    x_MULSD(&x0_, x2_);
    x_CVTPD2PS(&x8_, x0_);
    goto L_14e861f;
L_14e861f:
    x13_ = x10_;
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    x14_ = x6_;
    x_MULSS(&x13_, x8_);
    x15_ = x9_;
    x_MULSS(&x14_, x11_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x15_, x7_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x2_ = x13_;
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x15_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x0_);
    x1_ = x15_;
    x_MULSS(&x1_, x15_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14e8696; }
    goto L_14e868d;
L_14e868d:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_14e869e;
L_14e8696:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14e869eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_14e869e;
L_14e869e:
    R(11) = (R(4)+0xc0ull);
    XST((R(3)+0x4ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_DIVSS(&x12_, x0_);
    ST64((R(3)+0x30ull), R(0));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    ST32((R(3)+0x3cull), 0x3f800000ull);
    XST((R(3)+0x14ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x0_ = x12_;
    x_MULSS(&x13_, x12_);
    x_MULSS(&x12_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    XST((R(3)+0x20ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(3)), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(3)+0x24ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(3)+0x8ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(3)+0x18ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(3)+0x28ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(3)+0x10ull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14e8750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14e8750:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x14ull), 4);
    x4_ = XLD((R(2)+0x18ull), 4);
    x1_ = XLD((R(2)+0x20ull), 4);
    XSTS((R(4)+0xb0ull), x2_, 4);
    x5_ = x1_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x28ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x3_ = x7_;
    x8_ = XLD((R(2)+0x24ull), 4);
    x_MULSS(&x3_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x8_;
    XSTS((R(4)+0xb8ull), x1_, 4);
    x_SUBSS(&x3_, x0_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x0_ = x7_;
    x10_ = XLD((R(2)), 4);
    x11_ = XLD((R(2)+0x10ull), 4);
    x12_ = XLD((R(2)+0x4ull), 4);
    x15_ = XLD((R(2)+0xcull), 4);
    x13_ = XLD((R(2)+0x1cull), 4);
    x14_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x5_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x9_, x0_);
    x2_ = x5_;
    x_MULSS(&x2_, x12_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x1_ = x9_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_DIVSS(&x0_, x2_);
    x2_ = x8_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x12_);
    XST((R(1)), x3_, 4);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x4_, x10_);
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+0x4ull), x2_, 4);
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS(0x1f70010ull, 4);
    XST((R(1)+0x8ull), x1_, 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_XORPS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    XST((R(1)+0xcull), x2_, 4);
    x2_ = XLDS((R(4)+0xb8ull), 4);
    R(11) = (R(11));
    x0_ = x2_;
    x_MULSS(&x8_, x10_);
    R(0) = R(1);
    x_MULSS(&x0_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x11_, x12_);
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x_SUBSS(&x2_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x14ull), x7_, 4);
    x_MULSS(&x7_, x13_);
    XST((R(1)+0x24ull), x2_, 4);
    x_MULSS(&x2_, x13_);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x20ull), x9_, 4);
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x9_, x15_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x10ull), x5_, 4);
    x_ADDSS(&x2_, x9_);
    x_MULSS(&x5_, x15_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x15_ = XLDS((R(4)), 16);
    x_ADDSS(&x7_, x5_);
    XST((R(1)+0x18ull), x1_, 4);
    x_MULSS(&x1_, x14_);
    XST((R(1)+0x28ull), x0_, 4);
    x_MULSS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x7_, x3_);
    XST((R(1)+0x1cull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_XORPS(&x2_, x3_);
    XST((R(1)+0x2cull), x2_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14e89c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_14e89c0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x20ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x5_ = XLD((R(1)+0x30ull), 4);
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = XLD((R(1)+0x10ull), 4);
    x2_ = x6_;
    XSTS((R(4)), x7_, 16);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x7_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    XST((R(1)), x2_, 4);
    x2_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    XST((R(1)+0x10ull), x2_, 4);
    x2_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0x20ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x3_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x34ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x3cull), 4));
    x_ADDSS(&x6_, x3_);
    x3_ = x7_;
    x_ADDSS(&x6_, x4_);
    x4_ = XLD((R(1)+0x4ull), 4);
    x0_ = x4_;
    x_ADDSS(&x6_, x5_);
    x5_ = XLD((R(1)+0x24ull), 4);
    x1_ = x5_;
    XST((R(1)+0x30ull), x6_, 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x6_ = XLD((R(1)+0x34ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    XST((R(1)+0x4ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    XST((R(1)+0x14ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x20ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0x24ull), x2_, 4);
    x_MULSS(&x7_, XLD((R(2)+0x34ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x3cull), 4));
    x_ADDSS(&x7_, x4_);
    x4_ = XLD((R(1)+0x8ull), 4);
    x0_ = x4_;
    x_ADDSS(&x7_, x5_);
    x5_ = XLD((R(1)+0x28ull), 4);
    x1_ = x5_;
    x_ADDSS(&x7_, x6_);
    x6_ = XLD((R(1)+0x38ull), 4);
    XST((R(1)+0x34ull), x7_, 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x7_ = XLD((R(1)+0x18ull), 4);
    x2_ = x7_;
    x3_ = x7_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    XST((R(1)+0x8ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x5_;
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    XST((R(1)+0x18ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0x28ull), x2_, 4);
    x_MULSS(&x7_, XLD((R(2)+0x34ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x3cull), 4));
    x_ADDSS(&x7_, x4_);
    x4_ = XLD((R(1)+0xcull), 4);
    x0_ = x4_;
    x_ADDSS(&x7_, x5_);
    x5_ = XLD((R(1)+0x2cull), 4);
    x1_ = x5_;
    x_ADDSS(&x7_, x6_);
    x6_ = XLD((R(1)+0x3cull), 4);
    XST((R(1)+0x38ull), x7_, 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x7_ = XLD((R(1)+0x1cull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0xcull), x2_, 4);
    x3_ = x7_;
    x2_ = x7_;
    x_MULSS(&x3_, XLD((R(2)+0x14ull), 4));
    x0_ = x4_;
    R(0) = R(1);
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x5_;
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    XST((R(1)+0x1cull), x3_, 4);
    x_MULSS(&x2_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0x2cull), x2_, 4);
    x_MULSS(&x7_, XLD((R(2)+0x34ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x3cull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)+0x3cull), x7_, 4);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_14e8d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14e8d10:
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0xd0ull), x8_, 16);
    x_XORPS(&x1_, x1_);
    x8_ = XLD((R(2)+0x30ull), 4);
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    XSTS((R(4)+0x34ull), x8_, 4);
    if (CC_P(&F)) { goto L_14e8d89; }
    goto L_14e8d36;
L_14e8d36:
    if (CC_NE(&F)) { goto L_14e8d89; }
    goto L_14e8d38;
L_14e8d38:
    x0_ = XLD((R(2)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14e8d89; }
    goto L_14e8d42;
L_14e8d42:
    if (CC_NE(&F)) { goto L_14e8d89; }
    goto L_14e8d44;
L_14e8d44:
    x0_ = XLD((R(2)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14e8d89; }
    goto L_14e8d4e;
L_14e8d4e:
    if (CC_NE(&F)) { goto L_14e8d89; }
    goto L_14e8d50;
L_14e8d50:
    x0_ = XLD((R(2)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_14e8d89; }
    goto L_14e8d5e;
L_14e8d5e:
    if (CC_NE(&F)) { goto L_14e8d89; }
    goto L_14e8d60;
L_14e8d60:
    R(4) -= 8; STS64(R(4), 0x14e8d65ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14e8750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    ST64((R(1)+0x30ull), R(2));
    R(0) = R(1);
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(2));
    x8_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_14e8d89:
    x1_ = XLD((R(2)+0x2cull), 4);
    x5_ = XLD((R(2)+0x34ull), 4);
    x0_ = XLD((R(2)), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    XSTS((R(4)+0x120ull), x0_, 4);
    XSTS((R(4)+0xf0ull), x6_, 16);
    x6_ = XLD((R(2)+0x3cull), 4);
    XSTS((R(4)+0xe0ull), x7_, 16);
    x7_ = XLD((R(2)+0x38ull), 4);
    XSTS((R(4)+0xc0ull), x9_, 16);
    x9_ = XLD((R(2)+0x10ull), 4);
    XSTS((R(4)+0xb0ull), x10_, 16);
    x10_ = XLD((R(2)+0x20ull), 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    x3_ = x10_;
    XSTS((R(4)+0xa0ull), x11_, 16);
    x2_ = x10_;
    x11_ = XLD((R(2)+0x14ull), 4);
    x4_ = x10_;
    XSTS((R(4)+0x90ull), x12_, 16);
    x12_ = XLD((R(2)+0x24ull), 4);
    XSTS((R(4)+0x80ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x5_);
    XSTS((R(4)+0x60ull), x15_, 16);
    x15_ = XLD((R(2)+0x1cull), 4);
    x_SUBSS(&x4_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x8_);
    x8_ = x12_;
    x_MULSS(&x8_, x7_);
    x_SUBSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x24ull), x8_, 4);
    x8_ = x12_;
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x118ull), x0_, 4);
    x0_ = x1_;
    x1_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x128ull), x8_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    XSTS((R(4)+0x118ull), x1_, 4);
    x8_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x8_, x9_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x0_, x1_);
    x1_ = x3_;
    XSTS((R(4)+0x44ull), x0_, 4);
    XST((R(1)), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x128ull), 4);
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x40ull), x8_, 4);
    x8_ = XLDS(0x1f70010ull, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x0_, x8_);
    XSTS((R(4)+0x40ull), x0_, 4);
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = x4_;
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0x48ull), x0_, 4);
    XST((R(1)+0x20ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = x4_;
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0x30ull), 4));
    x_XORPS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x0_, 4);
    XST((R(1)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0x120ull), 4));
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x_XORPS(&x0_, x8_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x30ull), 4));
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x118ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x118ull), 4);
    x_MULSS(&x3_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x120ull), 4));
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x118ull), x0_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x0_, x2_);
    XSTS((R(4)+0x128ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x120ull), 4));
    x2_ = XLDS((R(4)+0x128ull), 4);
    x_MULSS(&x4_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x0_, x3_);
    x_XORPS(&x2_, x8_);
    x3_ = x9_;
    XSTS((R(4)+0x128ull), x2_, 4);
    XST((R(1)+0x24ull), x2_, 4);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0x24ull), x0_, 4);
    XST((R(1)+0x34ull), x0_, 4);
    x0_ = x15_;
    x1_ = XLDS((R(4)+0x34ull), 4);
    x4_ = x9_;
    x_MULSS(&x0_, x1_);
    x2_ = x9_;
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x7_);
    x0_ = x11_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x120ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x20ull), x5_, 4);
    x5_ = x13_;
    x_MULSS(&x5_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x2cull), x5_, 4);
    x6_ = x5_;
    x5_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x2cull), 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    XST((R(1)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x120ull), 4));
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x1_, x6_);
    x_XORPS(&x0_, x8_);
    x_SUBSS(&x1_, x3_);
    XSTS((R(4)+0x2cull), x0_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XST((R(1)+0x28ull), x1_, 4);
    x_ADDSS(&x0_, x4_);
    x4_ = x12_;
    x_MULSS(&x4_, x9_);
    x_XORPS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x0_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x4_, x0_);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x0_ = x10_;
    x_MULSS(&x0_, x13_);
    x3_ = x14_;
    x_MULSS(&x10_, x15_);
    x1_ = x14_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x120ull), 4);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x14_, x15_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x2_, x10_);
    x10_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x12_, x15_);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x10_, x13_);
    x11_ = x1_;
    x_SUBSS(&x11_, x12_);
    x12_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x10_, x14_);
    x1_ = x12_;
    x14_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x1_, x9_);
    x0_ = x11_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x7_);
    x13_ = x10_;
    x_MULSS(&x13_, x5_);
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x10_, x6_);
    x0_ = x2_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x13_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x11_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x9_);
    x_XORPS(&x13_, x8_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x12_, x3_);
    XST((R(1)+0xcull), x13_, 4);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x11_, x0_);
    XST((R(1)+0x1cull), x10_, 4);
    x_ADDSS(&x12_, x4_);
    x4_ = XLDS((R(4)+0x4cull), 4);
    x_XORPS(&x11_, x8_);
    x8_ = x3_;
    x_MULSS(&x8_, x5_);
    x5_ = XLDS((R(4)+0x44ull), 4);
    x0_ = x5_;
    XST((R(1)+0x2cull), x11_, 4);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x1_ = x6_;
    XST((R(1)+0x3cull), x12_, 4);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x7_);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x8_, x0_);
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_14e9417; }
    goto L_14e9411;
L_14e9411:
    if (CC_E(&F)) { goto L_14e94f0; }
    goto L_14e9417;
L_14e9417:
    x_DIVSS(&x2_, x8_);
    x0_ = x2_;
    x_MULSS(&x13_, x2_);
    x_MULSS(&x0_, x5_);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    XST((R(1)), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x118ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    XST((R(1)+0x14ull), x1_, 4);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    XST((R(1)+0x18ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x128ull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x24ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x0_, x2_);
    XST((R(1)+0x34ull), x1_, 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    XST((R(1)+0x28ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x2_);
    XST((R(1)+0x30ull), x0_, 4);
    XST((R(1)+0x38ull), x1_, 4);
    XST((R(1)+0xcull), x13_, 4);
    XST((R(1)+0x1cull), x10_, 4);
    XST((R(1)+0x2cull), x11_, 4);
    XST((R(1)+0x3cull), x12_, 4);
    goto L_14e94f0;
L_14e94f0:
    x13_ = XLDS((R(4)+0x80ull), 16);
    R(0) = R(1);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14e9530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_14e9530:
    R(0) = LD64((R(1)));
    R(10) = (uint32_t)(LD32((R(1)+0xcull)));
    ST64((R(2)), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(10));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
}

void F_14e9560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6];
L_14e9560:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x6ull)));
    R(7) = R(2);
    R(10) = (uint32_t)(LD16((R(1))));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(LD16((R(1)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(1)+0x4ull)));
    XSTS((R(4)), x6_, 16);
    R(3) = LDS64((R(4)+0x20ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(1) = (uint32_t)(LD16((R(1)+0xaull)));
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x1_ = t_; }
    R(6) = LDS64((R(4)+0x28ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_CVTDQ2PS(&x6_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULPS(&x6_, XLD(0x21ba420ull, 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_PUNPCKLQDQ(&x3_, x2_);
    x_CVTDQ2PS(&x5_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULPS(&x5_, XLD(0x21ba420ull, 16));
    x1_ = x3_;
    x_SUBSS(&x1_, x6_);
    x2_ = x3_;
    x_SUBSS(&x2_, x5_);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    XST((R(8)), x1_, 4);
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SUBSS(&x1_, x0_);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(9)), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SUBSS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(8)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x6_);
    x_SUBSS(&x3_, x5_);
    XST((R(9)+0x4ull), x2_, 4);
    x_MULSS(&x6_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, x6_);
    x6_ = XLDS((R(4)), 16);
    XST((R(8)+0x8ull), x0_, 4);
    x_MULSS(&x3_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x3_, x5_);
    XST((R(9)+0x8ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_14e96c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_14e96c0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)), R(0));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)+0x10ull), R(0));
    x0_ = XLD((R(1)+0x14ull), 8);
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x20ull), 8);
    XST((R(2)+0xcull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_14e96f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_14e96f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(6) = LD64((R(1)+0x10ull));
    R(10) = (uint32_t)((R(2)+0x1ull));
    R(11) = (uint32_t)(LD32((R(1))));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e9723; }
    goto L_14e9718;
L_14e9718:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (uint32_t)(LD32((R(6)+R(0)*4+0xfffffffffffffffcull)));
    goto L_14e9723;
L_14e9723:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e9774; }
    goto L_14e972c;
L_14e972c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(9)+0x8ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_14e9774;
L_14e9774:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0xf0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e97b9; }
    goto L_14e977a;
L_14e977a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_14e97b9;
L_14e97b9:
    R(2) = LD64((R(7)+0x8ull));
    R(0) = (uint32_t)((R(10)+R(10)));
    R(6) = LDS64((R(4)+0x10ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(7) = LDS64((R(4)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((R(9)+R(9)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(2)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x55555555ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x33333333ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x33333333ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf0f0f0full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(3)+R(9)));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_14e9840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_14e9840:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), 0x3f800000ull);
    ST64((R(1)+0x8ull), R(8));
    R(0) = (R(1)+0x80ull);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x16ull);
    ST64((R(1)+0x1cull), R(8));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x30ull), R(8));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x48ull), R(8));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x5cull), R(8));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x70ull), R(8));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x14ull), 0x3f800000ull);
    ST64((R(1)+0x28ull), 0x3f800000ull);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    ST64((R(1)+0x40ull), 0x3f800000ull);
    ST64((R(1)+0x54ull), 0x3f800000ull);
    ST64((R(1)+0x68ull), 0x3f800000ull);
    ST32((R(1)+0x7cull), 0x3f800000ull);
    goto L_14e98c0;
L_14e98c0:
    ST64((R(0)), R(8));
    ST64((R(0)+0x8ull), R(8));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x14e98cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_14e98c0; }
    goto L_14e98d1;
L_14e98d1:
    ST64((R(1)+0x4a0ull), R(8));
    R(0) = R(1);
    ST32((R(1)+0x4a8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x570ull), R(8));
    ST64((R(1)+0x578ull), R(8));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_14e9900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x2_ = c->x[2];
L_14e9900:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), 0x3f800000ull);
    ST64((R(1)+0x8ull), R(8));
    R(0) = (R(1)+0x80ull);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    ST64((R(1)+0x1cull), R(8));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x30ull), R(8));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x48ull), R(8));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x5cull), R(8));
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x70ull), R(8));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x14ull), 0x3f800000ull);
    ST64((R(1)+0x28ull), 0x3f800000ull);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    ST64((R(1)+0x40ull), 0x3f800000ull);
    ST64((R(1)+0x54ull), 0x3f800000ull);
    ST64((R(1)+0x68ull), 0x3f800000ull);
    ST32((R(1)+0x7cull), 0x3f800000ull);
    R(1) = (uint32_t)(0x16ull);
    goto L_14e9990;
L_14e9990:
    ST64((R(0)), R(8));
    ST64((R(0)+0x8ull), R(8));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x14e999full); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; x2_ = c->x[2];  } goto L_14e9990; }
    goto L_14e99a1;
L_14e99a1:
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(1) = R(3);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST64((R(3)+0x4a0ull), R(8));
    ST32((R(3)+0x4a8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(3)+0x570ull), R(8));
    ST64((R(3)+0x578ull), R(8));
    R(8) = (R(4)+0x30ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x14e99ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_15009f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x2_ = c->x[2]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_14e9a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14e9a00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x4acull)));
    R(3) = (R(1)+0x4d4ull);
    XSTS((R(4)+0x20ull), x10_, 16);
    R(11) = R(1);
    x10_ = XLD((R(8)), 16);
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLD((R(2)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14e9a42; }
    goto L_14e9a2e;
L_14e9a2e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_14e9a42:
    XSTS((R(4)+0x40ull), x8_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x30ull), x9_, 16);
    x_XORPS(&x8_, x8_);
    x9_ = XLD((R(1)+0x540ull), 16);
    XSTS((R(4)), x12_, 16);
    x_XORPS(&x12_, x12_);
    x_CMPPS(&x0_, XLD((R(1)+0x530ull), 16), 1);
    x_CMPPS(&x9_, x11_, 1);
    x_ORPS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14e9c00; }
    goto L_14e9a81;
L_14e9a81:
    STS64((R(4)+0x80ull), R(7));
    R(7) = R(0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x60ull), x6_, 16);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x50ull), x7_, 16);
    R(0) = (uint32_t)((R(0)+R(1)*4));
    goto L_14e9aa1;
L_14e9aa1:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x4ull)));
    R(2) = R(1);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (R(2)+0x1eull);
    x7_ = x0_;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x0_, x11_);
    x_ANDPS(&x7_, x10_);
    x_ORPS(&x7_, x0_);
    x_MULPS(&x7_, XLD((R(11)+R(1)*8), 16));
    R(1) = (R(8)+0x34ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(11)+R(1)*8), 16);
    x4_ = x7_;
    x3_ = x0_;
    x_SHUFPS(&x4_, x7_, 85);
    x_ANDNPS(&x0_, x11_);
    R(1) = (R(8)+0x1eull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDPS(&x3_, x10_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(11)+R(1)*8), 16));
    R(1) = (R(9)+0x34ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(11)+R(1)*8), 16);
    x2_ = x3_;
    x5_ = x0_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ANDNPS(&x0_, x11_);
    R(1) = (R(9)+0x1eull);
    x1_ = x3_;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x1_, x3_, 170);
    x_ANDPS(&x5_, x10_);
    x_ORPS(&x5_, x0_);
    x_MULPS(&x5_, XLD((R(11)+R(1)*8), 16));
    R(1) = (R(10)+0x34ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (R(10)+0x1eull);
    x6_ = x0_;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDNPS(&x0_, x11_);
    x_ANDPS(&x6_, x10_);
    x_ORPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x6_, XLD((R(11)+R(1)*8), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x5_, 0);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_SHUFPS(&x7_, x7_, 255);
    x_ADDPS(&x4_, x1_);
    x1_ = x5_;
    x_ADDPS(&x2_, x3_);
    x_SHUFPS(&x1_, x5_, 170);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 85);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x4_, x7_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDPS(&x3_, x1_);
    x_MINPS(&x4_, x2_);
    x2_ = x6_;
    x_ADDPS(&x3_, x5_);
    x_SHUFPS(&x2_, x6_, 85);
    x_ADDPS(&x2_, x0_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x6_);
    x_MINPS(&x3_, x2_);
    x_MINPS(&x4_, x3_);
    x_MINPS(&x8_, x4_);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14e9be8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14e9aa1; }
    goto L_14e9bee;
L_14e9bee:
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(7) = LDS64((R(4)+0x80ull));
    goto L_14e9c00;
L_14e9c00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14e9cc3; }
    goto L_14e9c09;
L_14e9c09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14e9c6d; }
    goto L_14e9c0e;
L_14e9c0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14e9d12; }
    goto L_14e9c17;
L_14e9c17:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(11)+R(0)*8), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x10_);
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(11)+R(0)*8), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14e9c6d;
L_14e9c6d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(11)+R(0)*8), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x10_);
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(11)+R(0)*8), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14e9cc3;
L_14e9cc3:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(0) = (R(1)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(11)+R(0)*8), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x10_);
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(11)+R(0)*8), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x8_, x2_);
    goto L_14e9d12;
L_14e9d12:
    x10_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x_CMPPS(&x8_, x12_, 1);
    x12_ = XLDS((R(4)), 16);
    x_ORPS(&x8_, x9_);
    x9_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_14e9d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_14e9d50:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), 0x3f800000ull);
    ST64((R(1)+0x8ull), R(8));
    R(0) = (R(1)+0x40ull);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x10ull);
    ST64((R(1)+0x1cull), R(8));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x30ull), R(8));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x14ull), 0x3f800000ull);
    ST64((R(1)+0x28ull), 0x3f800000ull);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    goto L_14e9da0;
L_14e9da0:
    ST64((R(0)), R(8));
    ST64((R(0)+0x8ull), R(8));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x14e9dafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_14e9da0; }
    goto L_14e9db1;
L_14e9db1:
    ST64((R(1)+0x140ull), R(8));
    R(0) = R(1);
    ST64((R(1)+0x148ull), R(8));
    ST32((R(1)+0x150ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x154ull), 0x3f800000ull);
    ST64((R(1)+0x15cull), R(8));
    ST32((R(1)+0x164ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x168ull), 0x3f800000ull);
    ST64((R(1)+0x170ull), R(8));
    ST32((R(1)+0x178ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x17cull), 0x3f800000ull);
    ST64((R(1)+0x184ull), R(8));
    ST32((R(1)+0x18cull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x190ull), 0x3f800000ull);
    ST64((R(1)+0x198ull), R(8));
    ST64((R(1)+0x1a0ull), R(8));
    ST64((R(1)+0x1a8ull), R(8));
    ST32((R(1)+0x1b0ull), (uint64_t)(uint32_t)R(8));
    ST8((R(1)+0x1b4ull), (uint64_t)(uint8_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_14e9e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_14e9e50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+0x598ull)));
    R(7) = R(2);
    ST8((R(1)+0x598ull), (uint64_t)(uint8_t)R(0));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x14e9e72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_14e9ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x590ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(7)+0x59cull)));
    ST32((R(3)+0x59cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(7)+0x590ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14e9eb3; }
    goto L_14e9e93;
L_14e9e93:
    R(1) = (R(3)+0x5a0ull);
    R(8) = (uint32_t)(0x4000ull);
    ST64((R(3)+0x590ull), R(1));
    R(2) = LD64((R(7)+0x590ull));
    R(4) -= 8; STS64(R(4), 0x14e9eb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_14e9eb3;
L_14e9eb3:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_14e9ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_14e9ed0:
    STS64((R(4)+0x8ull), R(3));
    R(9) = R(2);
    R(8) = (R(1)+0x4ull);
    R(10) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(11) = R(1);
    R(3) = R(2);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_14e9ef0;
L_14e9ef0:
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0xfffffffffffffffcull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(8))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x4ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0xcull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x10ull)));
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x14ull)));
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(8)+0x18ull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14e9f3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14e9ef0; }
    goto L_14e9f40;
L_14e9f40:
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(11)+0x44ull);
    goto L_14e9f50;
L_14e9f50:
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(1)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x20ull);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x14e9f8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_14e9f50; }
    goto L_14e9f90;
L_14e9f90:
    x0_ = XLD((R(3)+0x80ull), 16);
    XST((R(11)+0x80ull), x0_, 16);
    x0_ = XLD((R(3)+0x90ull), 16);
    XST((R(11)+0x90ull), x0_, 16);
    x0_ = XLD((R(3)+0xa0ull), 16);
    XST((R(11)+0xa0ull), x0_, 16);
    x0_ = XLD((R(3)+0xb0ull), 16);
    XST((R(11)+0xb0ull), x0_, 16);
    x0_ = XLD((R(3)+0xc0ull), 16);
    XST((R(11)+0xc0ull), x0_, 16);
    x0_ = XLD((R(3)+0xd0ull), 16);
    XST((R(11)+0xd0ull), x0_, 16);
    x0_ = XLD((R(3)+0xe0ull), 16);
    XST((R(11)+0xe0ull), x0_, 16);
    x0_ = XLD((R(3)+0xf0ull), 16);
    XST((R(11)+0xf0ull), x0_, 16);
    x0_ = XLD((R(3)+0x100ull), 16);
    XST((R(11)+0x100ull), x0_, 16);
    x0_ = XLD((R(3)+0x110ull), 16);
    XST((R(11)+0x110ull), x0_, 16);
    x0_ = XLD((R(3)+0x120ull), 16);
    XST((R(11)+0x120ull), x0_, 16);
    x0_ = XLD((R(3)+0x130ull), 16);
    XST((R(11)+0x130ull), x0_, 16);
    x0_ = XLD((R(3)+0x140ull), 16);
    XST((R(11)+0x140ull), x0_, 16);
    x0_ = XLD((R(3)+0x150ull), 16);
    XST((R(11)+0x150ull), x0_, 16);
    x0_ = XLD((R(3)+0x160ull), 16);
    XST((R(11)+0x160ull), x0_, 16);
    x0_ = XLD((R(3)+0x170ull), 16);
    XST((R(11)+0x170ull), x0_, 16);
    x0_ = XLD((R(3)+0x180ull), 16);
    XST((R(11)+0x180ull), x0_, 16);
    x0_ = XLD((R(3)+0x190ull), 16);
    XST((R(11)+0x190ull), x0_, 16);
    x0_ = XLD((R(3)+0x1a0ull), 16);
    XST((R(11)+0x1a0ull), x0_, 16);
    x0_ = XLD((R(3)+0x1b0ull), 16);
    XST((R(11)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(3)+0x1c0ull), 16);
    XST((R(11)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(3)+0x1d0ull), 16);
    XST((R(11)+0x1d0ull), x0_, 16);
    x1_ = XLD((R(3)+0x1e0ull), 16);
    XST((R(11)+0x1e0ull), x1_, 16);
    x0_ = XLD((R(3)+0x1f0ull), 16);
    XST((R(11)+0x1f0ull), x0_, 16);
    x1_ = XLD((R(3)+0x200ull), 16);
    XST((R(11)+0x200ull), x1_, 16);
    x0_ = XLD((R(3)+0x210ull), 16);
    XST((R(11)+0x210ull), x0_, 16);
    x1_ = XLD((R(3)+0x220ull), 16);
    XST((R(11)+0x220ull), x1_, 16);
    x0_ = XLD((R(3)+0x230ull), 16);
    XST((R(11)+0x230ull), x0_, 16);
    x1_ = XLD((R(3)+0x240ull), 16);
    XST((R(11)+0x240ull), x1_, 16);
    x0_ = XLD((R(3)+0x250ull), 16);
    XST((R(11)+0x250ull), x0_, 16);
    x1_ = XLD((R(3)+0x260ull), 16);
    XST((R(11)+0x260ull), x1_, 16);
    x0_ = XLD((R(3)+0x270ull), 16);
    XST((R(11)+0x270ull), x0_, 16);
    x1_ = XLD((R(3)+0x280ull), 16);
    XST((R(11)+0x280ull), x1_, 16);
    x0_ = XLD((R(3)+0x290ull), 16);
    XST((R(11)+0x290ull), x0_, 16);
    x1_ = XLD((R(3)+0x2a0ull), 16);
    XST((R(11)+0x2a0ull), x1_, 16);
    x0_ = XLD((R(3)+0x2b0ull), 16);
    XST((R(11)+0x2b0ull), x0_, 16);
    x1_ = XLD((R(3)+0x2c0ull), 16);
    XST((R(11)+0x2c0ull), x1_, 16);
    x0_ = XLD((R(3)+0x2d0ull), 16);
    XST((R(11)+0x2d0ull), x0_, 16);
    x1_ = XLD((R(3)+0x2e0ull), 16);
    XST((R(11)+0x2e0ull), x1_, 16);
    x0_ = XLD((R(3)+0x2f0ull), 16);
    XST((R(11)+0x2f0ull), x0_, 16);
    x1_ = XLD((R(3)+0x300ull), 16);
    XST((R(11)+0x300ull), x1_, 16);
    x0_ = XLD((R(3)+0x310ull), 16);
    XST((R(11)+0x310ull), x0_, 16);
    x1_ = XLD((R(3)+0x320ull), 16);
    XST((R(11)+0x320ull), x1_, 16);
    x0_ = XLD((R(3)+0x330ull), 16);
    XST((R(11)+0x330ull), x0_, 16);
    x1_ = XLD((R(3)+0x340ull), 16);
    XST((R(11)+0x340ull), x1_, 16);
    x0_ = XLD((R(3)+0x350ull), 16);
    XST((R(11)+0x350ull), x0_, 16);
    x1_ = XLD((R(3)+0x360ull), 16);
    XST((R(11)+0x360ull), x1_, 16);
    x0_ = XLD((R(3)+0x370ull), 16);
    XST((R(11)+0x370ull), x0_, 16);
    x1_ = XLD((R(3)+0x380ull), 16);
    XST((R(11)+0x380ull), x1_, 16);
    x0_ = XLD((R(3)+0x390ull), 16);
    XST((R(11)+0x390ull), x0_, 16);
    x1_ = XLD((R(3)+0x3a0ull), 16);
    XST((R(11)+0x3a0ull), x1_, 16);
    x0_ = XLD((R(3)+0x3b0ull), 16);
    XST((R(11)+0x3b0ull), x0_, 16);
    x1_ = XLD((R(3)+0x3c0ull), 16);
    XST((R(11)+0x3c0ull), x1_, 16);
    x0_ = XLD((R(3)+0x3d0ull), 16);
    XST((R(11)+0x3d0ull), x0_, 16);
    x1_ = XLD((R(3)+0x3e0ull), 16);
    XST((R(11)+0x3e0ull), x1_, 16);
    x0_ = XLD((R(3)+0x3f0ull), 16);
    XST((R(11)+0x3f0ull), x0_, 16);
    x1_ = XLD((R(3)+0x400ull), 16);
    XST((R(11)+0x400ull), x1_, 16);
    x0_ = XLD((R(3)+0x410ull), 16);
    XST((R(11)+0x410ull), x0_, 16);
    x1_ = XLD((R(3)+0x420ull), 16);
    XST((R(11)+0x420ull), x1_, 16);
    x0_ = XLD((R(3)+0x430ull), 16);
    XST((R(11)+0x430ull), x0_, 16);
    x1_ = XLD((R(3)+0x440ull), 16);
    XST((R(11)+0x440ull), x1_, 16);
    x0_ = XLD((R(3)+0x450ull), 16);
    XST((R(11)+0x450ull), x0_, 16);
    x1_ = XLD((R(3)+0x460ull), 16);
    XST((R(11)+0x460ull), x1_, 16);
    x0_ = XLD((R(3)+0x470ull), 16);
    XST((R(11)+0x470ull), x0_, 16);
    x1_ = XLD((R(3)+0x480ull), 16);
    XST((R(11)+0x480ull), x1_, 16);
    x0_ = XLD((R(3)+0x490ull), 16);
    XST((R(11)+0x490ull), x0_, 16);
    x0_ = XLD((R(3)+0x4a0ull), 8);
    XST((R(11)+0x4a0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x4a8ull)));
    ST32((R(11)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4acull)));
    ST32((R(11)+0x4acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4b0ull)));
    ST32((R(11)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x4b4ull)));
    ST8((R(11)+0x4b4ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0x4c0ull), 16);
    XST((R(11)+0x4c0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x4d0ull)));
    ST8((R(11)+0x4d0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4d4ull)));
    ST32((R(11)+0x4d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4d8ull)));
    ST32((R(11)+0x4d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4dcull)));
    ST32((R(11)+0x4dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4e0ull)));
    ST32((R(11)+0x4e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4e4ull)));
    ST32((R(11)+0x4e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4e8ull)));
    ST32((R(11)+0x4e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ecull)));
    ST32((R(11)+0x4ecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4f0ull)));
    ST32((R(11)+0x4f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4f4ull)));
    ST32((R(11)+0x4f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4f8ull)));
    ST32((R(11)+0x4f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4fcull)));
    ST32((R(11)+0x4fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x500ull)));
    ST32((R(11)+0x500ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x504ull)));
    ST32((R(11)+0x504ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x508ull)));
    ST32((R(11)+0x508ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x50cull)));
    ST32((R(11)+0x50cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x510ull)));
    ST32((R(11)+0x510ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x514ull)));
    ST32((R(11)+0x514ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x518ull)));
    ST32((R(11)+0x518ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x51cull)));
    ST32((R(11)+0x51cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x520ull)));
    ST32((R(11)+0x520ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x524ull)));
    ST32((R(11)+0x524ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x528ull)));
    ST32((R(11)+0x528ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x530ull), 16);
    XST((R(11)+0x530ull), x0_, 16);
    x1_ = XLD((R(3)+0x540ull), 16);
    XST((R(11)+0x540ull), x1_, 16);
    x0_ = XLD((R(3)+0x550ull), 16);
    XST((R(11)+0x550ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x560ull)));
    ST8((R(11)+0x560ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x561ull)));
    ST8((R(11)+0x561ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0x570ull), 16);
    XST((R(11)+0x570ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0x580ull)));
    ST32((R(11)+0x580ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x584ull)));
    ST32((R(11)+0x584ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x588ull)));
    R(3) = LDS64((R(4)+0x8ull));
    ST32((R(11)+0x588ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_14ea580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_14ea580:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ea59f; }
    goto L_14ea585;
L_14ea585:
    { uint64_t a_ = LD8((R(2)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ea59f; }
    goto L_14ea58b;
L_14ea58b:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_14ea59f:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_14ea5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_14ea5c0:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ea67b; }
    goto L_14ea5d3;
L_14ea5d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ea67b; }
    goto L_14ea5db;
L_14ea5db:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x10ull), R(3));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS64((R(4)+0x18ull), R(6));
    R(6) = LDS64((R(4)+0x30ull));
    rt_div_ip = 0x14ea5eeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_idiv32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS64((R(4)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x14ea5feull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_idiv32(c, (uint64_t)(uint32_t)R(11)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x14ea604ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_idiv32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x14ea623ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_idiv32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LDS64((R(4)+0x38ull));
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(6)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ea649; }
    goto L_14ea646;
L_14ea646:
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)), r_);
    }
    goto L_14ea649;
L_14ea649:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(7) = LDS64((R(4)));
    if (CC_NE(&F)) { goto L_14ea65c; }
    goto L_14ea655;
L_14ea655:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_14ea65c;
L_14ea65c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ea663; }
    goto L_14ea661;
L_14ea661:
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)), r_);
    }
    goto L_14ea663;
L_14ea663:
    { uint64_t a_ = LD32((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x10ull));
    if (CC_NE(&F)) { goto L_14ea671; }
    goto L_14ea66d;
L_14ea66d:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    goto L_14ea671;
L_14ea671:
    R(6) = LDS64((R(4)+0x18ull));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
L_14ea67b:
    R(0) = LDS64((R(4)+0x30ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_14ea690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_14ea690:
    R(8) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ea69c; }
    goto L_14ea699;
L_14ea699:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_14ea69c:
    R(0) = LD64((R(1)+0x18ull));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4)));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_14ea6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_14ea6b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    ST64((R(1)), R(2));
    R(11) = (R(2)+0x8ull);
    R(0) = (uint32_t)(LD32((R(8))));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(10) = R(1);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(7) = R(9);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(8) = (R(2)+0x50ull);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)));
    ST64((R(1)+0x14ull), R(6));
    ST64((R(1)+0x1cull), R(6));
    ST64((R(1)+0x24ull), R(6));
    R(9) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(9)+0x88ull)));
    R(3) = (uint32_t)(LD32((R(9)+0x90ull)));
    ST64((R(1)+0xb0ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(1)+0xc8ull), R(8));
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0xd0ull), (uint64_t)(uint32_t)R(2));
    ST32((R(10)+0xd8ull), 0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ea73b; }
    goto L_14ea737;
L_14ea737:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_14ea73e;
L_14ea73b:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14ea73e;
L_14ea73e:
    ST64((R(10)+0xb8ull), R(0));
    ST32((R(10)+0xe4ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x8ull));
    ST64((R(10)+0xe8ull), R(11));
    ST64((R(10)+0x100ull), R(8));
    R(1) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+0x108ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x110ull), 0x24ull);
    ST64((R(10)+0x120ull), R(11));
    ST64((R(10)+0x138ull), R(8));
    R(1) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    ST64((R(10)+0x170ull), R(6));
    ST64((R(10)+0x178ull), R(6));
    ST32((R(10)+0x180ull), (uint64_t)(uint32_t)R(6));
    ST64((R(10)+0x190ull), R(6));
    ST64((R(10)+0x198ull), R(6));
    ST64((R(10)+0x1a0ull), R(6));
    ST64((R(10)+0x1a8ull), R(6));
    ST32((R(10)+0x1b0ull), (uint64_t)(uint32_t)R(6));
    ST64((R(10)+0x1b8ull), R(7));
    R(7) = LDS64((R(4)+0x18ull));
    ST64((R(10)+0x1d0ull), R(6));
    ST64((R(10)+0x1d8ull), R(6));
    ST64((R(10)+0x1e0ull), R(6));
    ST64((R(10)+0x1f8ull), R(6));
    ST64((R(10)+0x200ull), R(6));
    ST64((R(10)+0x210ull), R(6));
    ST64((R(10)+0x218ull), R(6));
    R(6) = LDS64((R(4)+0x10ull));
    ST32((R(10)+0x140ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x148ull), 0x8ull);
    ST32((R(10)+0x1c0ull), 0xffffffffull);
    ST32((R(10)+0x1c8ull), 0xffffffffull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_14ea840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_14ea840:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x1c0ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eaac5; }
    goto L_14ea860;
L_14ea860:
    R(2) = (R(1)+0x1c8ull);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x14ea874ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_14fd6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x1f8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)+0x1c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(8) = (uint32_t)(LD16((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ea895; }
    goto L_14ea891;
L_14ea891:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_14ea898;
L_14ea895:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14ea898;
L_14ea898:
    ST32((R(3)+0x11cull), (uint64_t)(uint32_t)R(8));
    ST64((R(3)+0xf0ull), R(0));
    R(0) = LD64((R(3)+0x200ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ea8c8; }
    goto L_14ea8b2;
L_14ea8b2:
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ea8c8; }
    goto L_14ea8b9;
L_14ea8b9:
    R(2) = (uint32_t)(LD16((R(1)+0x34ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_14ea8cb;
L_14ea8c8:
    R(1) = R(2);
    goto L_14ea8cb;
L_14ea8cb:
    ST32((R(3)+0x154ull), (uint64_t)(uint32_t)R(2));
    ST64((R(3)+0x128ull), R(1));
    R(1) = LD64((R(3)+0x1f8ull));
    STS32((R(4)+0x2cull), 0x3f800000ull);
    x6_ = XLDS((R(4)+0x20ull), 16);
    STS32((R(4)+0x3cull), 0x3f800000ull);
    x0_ = XLD((R(1)), 8);
    XST((R(3)+0x14ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0xcull), 8);
    XST((R(3)+0x20ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(3)+0x20ull), 4);
    x2_ = XLD((R(3)+0x24ull), 4);
    memcpy(&x6_, &x1_, 4);
    x3_ = XLD((R(3)+0x14ull), 4);
    x4_ = XLD((R(3)+0x18ull), 4);
    x0_ = XLD((R(3)+0x28ull), 4);
    x5_ = XLD((R(3)+0x1cull), 4);
    x_SHUFPS(&x6_, x6_, 225);
    memcpy(&x6_, &x2_, 4);
    x2_ = XLDS((R(4)+0x30ull), 16);
    memcpy(&x2_, &x3_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x0_, 4);
    x_SHUFPS(&x2_, x2_, 225);
    memcpy(&x2_, &x4_, 4);
    x_SHUFPS(&x6_, x6_, 201);
    x4_ = XLDS(0x1f6e078ull, 4);
    x_SHUFPS(&x2_, x2_, 198);
    x3_ = x4_;
    memcpy(&x2_, &x5_, 4);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_SHUFPS(&x2_, x2_, 201);
    x_SUBPS(&x6_, x2_);
    XSTS((R(4)+0x30ull), x2_, 16);
    x_MULPS(&x6_, XLDS(0x1f6f360ull, 16));
    x0_ = x6_;
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    XST((R(3)+0x80ull), x0_, 16);
    x0_ = x2_;
    x_SHUFPS(&x1_, x6_, 85);
    XST((R(3)+0x90ull), x1_, 16);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    XST((R(3)+0x50ull), x0_, 16);
    x_SHUFPS(&x1_, x2_, 85);
    XST((R(3)+0x60ull), x1_, 16);
    x1_ = x4_;
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(3)+0x70ull), x2_, 16);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(3)+0xa0ull), x6_, 16);
    x0_ = XLD((R(3)+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x14ull), 4));
    x2_ = XLD((R(3)+0x1cull), 4);
    x_DIVSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x24ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x18ull), 4));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x18ull), 4));
    x_DIVSS(&x3_, x0_);
    ST32((R(3)+0x210ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x28ull), 4);
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x0_, x2_);
    x1_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x1_, x2_);
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    x_DIVSS(&x4_, x0_);
    ST32((R(3)+0x214ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x4_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    ST32((R(3)+0x218ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x14ull), 4);
    x3_ = x2_;
    x6_ = XLD((R(3)+0x28ull), 4);
    x4_ = XLD((R(3)+0x20ull), 4);
    x1_ = XLD((R(3)+0x18ull), 4);
    x5_ = XLD((R(3)+0x24ull), 4);
    R(0) = LD64((R(3)+0x1f8ull));
    STS32((R(4)+0x3cull), 0x3f800000ull);
    x2_ = XLDS((R(4)+0x30ull), 16);
    memcpy(&x2_, &x0_, 4);
    STS32((R(4)+0x2cull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x2_, x2_, 225);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x2_, &x1_, 4);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x2_, x2_, 198);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x2_, &x3_, 4);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x2_, x2_, 201);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_SHUFPS(&x0_, x0_, 201);
    XST((R(3)+0x40ull), x0_, 16);
    XST((R(3)+0x30ull), x2_, 16);
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    ST32((R(3)+0x220ull), (uint64_t)(uint32_t)R(1));
    goto L_14eaac5;
L_14eaac5:
    R(0) = (uint32_t)(LD32((R(3)+0x110ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xf0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0x148ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(7)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x128ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_14eab00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_14eab00:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(1);
    R(9) = (uint32_t)(0x1ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(8) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = LD64((R(11)+0x1b8ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(10) = (R(0)+R(8)*4);
    R(8) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eab42; }
    goto L_14eab3b;
L_14eab3b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_14eab42:
    R(0) = (uint32_t)(LD32((R(11)+0x110ull)));
    R(8) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x68ull), R(3));
    STS64((R(4)+0x70ull), R(5));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x48ull), R(7));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(11)+0xf0ull));
    STS64((R(4)+0x40ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(1)+R(0)), 16);
    R(0) = LD64((R(11)+0x200ull));
    XSTS((R(4)+0x18ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eabc1; }
    goto L_14eab98;
L_14eab98:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eabc1; }
    goto L_14eab9d;
L_14eab9d:
    R(0) = (uint32_t)(LD32((R(11)+0x148ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(11)+0x128ull));
    R(0) = LD64((R(1)+R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(2) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_14eabc6;
L_14eabc1:
    R(0) = LDS64((R(4)+0x60ull));
    goto L_14eabc6;
L_14eabc6:
    R(3) = LD64((R(11)+0x1d8ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(6) = LDS64((R(4)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(10) = (uint32_t)(LD32((R(3)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(3)+0x5cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((R(9)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14eac35; }
    goto L_14eac1a;
L_14eac1a:
    R(1) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(11)+0x198ull), (uint64_t)(uint32_t)R(8));
    ST64((R(11)+0x190ull), R(1));
    ST32((R(11)+0x19cull), (uint64_t)(uint32_t)R(7));
    goto L_14eac35;
L_14eac35:
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0x68ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST32((R(11)+0x1a8ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x50ull));
    ST8((R(11)+0x1b4ull), (uint64_t)(uint8_t)R(1));
    ST32((R(11)+0x1a0ull), (uint64_t)(uint32_t)R(10));
    ST32((R(11)+0x1a4ull), (uint64_t)(uint32_t)R(9));
    ST32((R(11)+0x1b0ull), (uint64_t)(uint32_t)R(14));
    ST32((R(11)+0x180ull), (uint64_t)(uint32_t)R(14));
    ST8((R(11)+0x188ull), (uint64_t)(uint8_t)R(14));
    R(8) = LD64((R(11)+0x200ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eacd3; }
    goto L_14eac8c;
L_14eac8c:
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eacd3; }
    goto L_14eac92;
L_14eac92:
    R(1) = LD64((R(11)+0x1e0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)), R(1));
    STS32((R(4)+0xcull), 0x10ull);
    x0_ = XLDS((R(4)), 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x10ull), 8);
    XST((R(11)+0x170ull), x0_, 16);
    XST((R(11)+0x180ull), x1_, 8);
    goto L_14eacd3;
L_14eacd3:
    R(2) = LD64((R(11)+0x1f8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    R(1) = LDS64((R(4)+0x18ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eacf6; }
    goto L_14eacf1;
L_14eacf1:
    R(0) = R(14);
    goto L_14eacf9;
L_14eacf6:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14eacf9;
L_14eacf9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(11)+0x160ull), R(0));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(11)+0x168ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(11)+0x21cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(11)+0x21cull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(14) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_14ead30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_14ead30:
    ST64((R(1)), R(2));
    R(9) = (R(2)+0x50ull);
    ST64((R(1)+0x28ull), R(9));
    R(8) = (R(2)+0x8ull);
    ST64((R(1)+0x10ull), R(8));
    R(10) = R(1);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x60ull), R(9));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x38ull), 0x14ull);
    ST64((R(1)+0x48ull), R(8));
    R(1) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+0x68ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x70ull), 0x8ull);
    ST64((R(10)+0x98ull), R(11));
    ST64((R(10)+0xa0ull), R(11));
    ST32((R(10)+0xa8ull), (uint64_t)(uint32_t)R(11));
    R(8) = LD64((R(10)));
    ST64((R(10)+0x13938ull), R(11));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(2) = (uint32_t)(LD32((R(1)+0x7cull)));
    R(1) = LD64((R(8)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(0)*4+0x1full);
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(8)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14eadea; }
    goto L_14eadcb;
L_14eadcb:
    ST64((R(8)+0x20ull), R(9));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eadea; }
    goto L_14eadd4;
L_14eadd4:
    R(0) = (R(1)+0x10ull);
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    ST64((R(10)+0x13938ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eadf1; }
    goto L_14eade6;
L_14eade6:
    R(0) = R(10);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_14eadea:
    ST64((R(10)+0x13938ull), R(11));
    goto L_14eadf1;
L_14eadf1:
    R(0) = LD64((R(10)));
    ST32((R(0)+0x34ull), 0x2ull);
    R(0) = R(10);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_14eae00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_14eae00:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x5_ = XLD((R(9)), 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x5_, x2_);
    x3_ = XLD((R(8)+0x8ull), 4);
    x4_ = XLD((R(8)), 4);
    x_SUBSS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SUBSS(&x4_, x2_);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_SUBSS(&x6_, XLD((R(1)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x7_ = x2_;
    x8_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x8_, x1_);
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)), x13_, 16);
    x0_ = x4_;
    x9_ = XLD((R(9)+0x4ull), 4);
    x10_ = x1_;
    x_SUBSS(&x10_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x12_ = x8_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x12_, x8_);
    x13_ = x9_;
    x_MULSS(&x13_, x8_);
    x11_ = x9_;
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x11_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x9_, x10_);
    x1_ = x2_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x3_, x6_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x5_, x7_);
    x1_ = x2_;
    x_MULSS(&x10_, x10_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x9_, x5_);
    x_MULSS(&x7_, x7_);
    x5_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x11_, x1_);
    x0_ = x13_;
    x_MULSS(&x6_, x6_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x9_, x2_);
    x1_ = x11_;
    x_MULSS(&x1_, x12_);
    x2_ = x8_;
    x_ADDSS(&x10_, x6_);
    x_SUBSS(&x1_, x0_);
    x3_ = x9_;
    x0_ = x8_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x0_, x11_);
    x_ANDPS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_14eafa2; }
    goto L_14eaf95;
L_14eaf95:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    goto L_14eb28a;
L_14eafa2:
    x0_ = x2_;
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x_XORPS(&x0_, x0_);
    if (CC_B(&F)) { goto L_14eb076; }
    goto L_14eafb5;
L_14eafb5:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_14eb018; }
    goto L_14eafba;
L_14eafba:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14eafe9; }
    goto L_14eafbf;
L_14eafbf:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_14eafe9; }
    goto L_14eafc5;
L_14eafc5:
    x0_ = x8_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_14eb1cd; }
    goto L_14eafda;
L_14eafda:
    x_ADDSS(&x8_, x8_);
    goto L_14eafdf;
L_14eafdf:
    x_ADDSS(&x8_, x12_);
    goto L_14eb27d;
L_14eafe9:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14eb023; }
    goto L_14eafef;
L_14eafef:
    x8_ = x9_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_14eb0eb; }
    goto L_14eb005;
L_14eb005:
    x8_ = x9_;
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x8_, x11_);
    goto L_14eb27d;
L_14eb018:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14eb058; }
    goto L_14eb01d;
L_14eb01d:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_14eb02c; }
    goto L_14eb023;
L_14eb023:
    x8_ = x10_;
    goto L_14eb282;
L_14eb02c:
    x0_ = x8_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_14eb1cd; }
    goto L_14eb041;
L_14eb041:
    x0_ = x8_;
    x_ADDSS(&x0_, x8_);
    x8_ = x0_;
    x_ADDSS(&x8_, x12_);
    goto L_14eb27d;
L_14eb058:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x8_, x8_);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    goto L_14eb238;
L_14eb076:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_14eb0fa; }
    goto L_14eb07b;
L_14eb07b:
    x1_ = x8_;
    x3_ = x9_;
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x3_, x11_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_14eb0cc; }
    goto L_14eb092;
L_14eb092:
    x_SUBSS(&x3_, x1_);
    x0_ = x13_;
    x_ADDSS(&x0_, x13_);
    x1_ = x12_;
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x1_, x11_);
    x8_ = x0_;
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14eb228; }
    goto L_14eb0c2;
L_14eb0c2:
    x_ADDSS(&x8_, x12_);
    goto L_14eb27d;
L_14eb0cc:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14eb0cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14eb005; }
    goto L_14eb0d5;
L_14eb0d5:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14eb0d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14eb023; }
    goto L_14eb0df;
L_14eb0df:
    x8_ = x9_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    goto L_14eb0eb;
L_14eb0eb:
    x_DIVSS(&x8_, x11_);
    x_MULSS(&x8_, x9_);
    goto L_14eb27d;
L_14eb0fa:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_14eb1e0; }
    goto L_14eb103;
L_14eb103:
    x1_ = x9_;
    x4_ = x8_;
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x4_, x12_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_14eb1af; }
    goto L_14eb11e;
L_14eb11e:
    x_SUBSS(&x4_, x1_);
    x0_ = x13_;
    x_ADDSS(&x0_, x13_);
    x1_ = x12_;
    x_ADDSS(&x9_, x9_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14eb150; }
    goto L_14eb142;
L_14eb142:
    x8_ = x9_;
    x_ADDSS(&x8_, x11_);
    goto L_14eb27d;
L_14eb150:
    x3_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x4_, x1_);
    x1_ = x8_;
    x_ADDSS(&x1_, x8_);
    x2_ = x4_;
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x2_, x13_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x8_ = x2_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x0_);
    goto L_14eb27d;
L_14eb1af:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14eb1b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14eb041; }
    goto L_14eb1b8;
L_14eb1b8:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14eb1bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14eb023; }
    goto L_14eb1c2;
L_14eb1c2:
    x0_ = x8_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    goto L_14eb1cd;
L_14eb1cd:
    x_DIVSS(&x0_, x12_);
    x_MULSS(&x0_, x8_);
    x8_ = x0_;
    goto L_14eb27d;
L_14eb1e0:
    x3_ = x9_;
    x_ADDSS(&x3_, x11_);
    x_SUBSS(&x3_, x13_);
    x_SUBSS(&x3_, x8_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14eb1f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14eb005; }
    goto L_14eb1fc;
L_14eb1fc:
    x0_ = x13_;
    x1_ = x12_;
    x_ADDSS(&x0_, x13_);
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x1_, x11_);
    x8_ = x0_;
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14eb222ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14eafdf; }
    goto L_14eb228;
L_14eb228:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x3_, x1_);
    x_SUBSS(&x2_, x3_);
    goto L_14eb238;
L_14eb238:
    x1_ = x2_;
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x1_, x11_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x8_);
    x8_ = x1_;
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x8_, x2_);
    goto L_14eb27d;
L_14eb27d:
    x_ADDSS(&x8_, x10_);
    goto L_14eb282;
L_14eb282:
    x_ANDPS(&x8_, x5_);
    x0_ = x8_;
    goto L_14eb28a;
L_14eb28a:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_14eb2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_14eb2c0:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb2d8; }
    goto L_14eb2d1;
L_14eb2d1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_14eb2d8:
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb398; }
    goto L_14eb2e6;
L_14eb2e6:
    R(11) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = (uint32_t)(0x0ull);
    STS64((R(4)+0x10ull), R(3));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    STS64((R(4)), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_14eb37a; }
    goto L_14eb30f;
L_14eb30f:
    R(7) = LD64((R(1)));
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(6) = LD64((R(7)+0xc0ull));
    R(10) = LD64((R(7)+0x18ull));
    R(3) = LD64((R(7)+0xb8ull));
    R(14) = (uint32_t)(LD32((R(6)+0x78ull)));
    goto L_14eb330;
L_14eb330:
    R(0) = (uint32_t)((R(11)+R(8)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(14)+R(1)*4);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(6))));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb354; }
    goto L_14eb344;
L_14eb344:
    R(1) = LD64((R(7)+0xc8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    goto L_14eb354;
L_14eb354:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb372; }
    goto L_14eb359;
L_14eb359:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14eb372; }
    goto L_14eb35d;
L_14eb35d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_14eb394; }
    goto L_14eb372;
L_14eb372:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14eb378ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_14eb330; }
    goto L_14eb37a;
L_14eb37a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14eb37c;
L_14eb37c:
    R(14) = LDS64((R(4)));
    R(7) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_14eb394:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x14eb396ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_14eb37c;
L_14eb398:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_14eb3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14eb3a0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    R(10) = R(2);
    R(2) = (uint32_t)(LD32((R(2))));
    R(6) = R(8);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x9_ = x3_;
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    x12_ = x3_;
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_MULSS(&x12_, x9_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb874; }
    goto L_14eb3eb;
L_14eb3eb:
    R(3) = LD64((R(1)+0x10ull));
    ST64((R(11)+0x8ull), R(12));
    ST64((R(11)+0x10ull), R(13));
    R(13) = (uint32_t)(LD32((R(10)+0xcull)));
    R(12) = (uint32_t)(LD32((R(3)+0x70ull)));
    ST64((R(11)+0x18ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    x8_ = XLD((R(8)+0x4ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(8)), 4);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(8)+0x8ull), 4);
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    XST((R(11)+0xffffffffffffff58ull), x13_, 16);
    XST((R(11)+0xffffffffffffff48ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    R(0) = (R(14)+R(14)*2);
    R(1) = (R(12)+R(0)*4);
    x7_ = XLD((R(1)+R(3)), 8);
    R(0) = (uint32_t)(LD32((R(1)+R(3)+0x8ull)));
    x13_ = x7_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x13_, x10_);
    R(0) = (R(14)+0x2ull);
    XSTS((R(4)+0x20ull), x7_, 8);
    R(0) = (R(0)+R(0)*2);
    R(1) = (R(12)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(1)+R(3)+0x8ull)));
    x0_ = XLD((R(1)+R(3)), 8);
    x2_ = x0_;
    XSTS((R(4)+0x50ull), x0_, 8);
    XSTS((R(4)+0x40ull), x0_, 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(14)+0x1ull);
    R(0) = (R(0)+R(0)*2);
    R(1) = (R(12)+R(0)*4);
    x6_ = XLD((R(1)+R(3)), 8);
    R(0) = (uint32_t)(LD32((R(1)+R(3)+0x8ull)));
    x3_ = x6_;
    x_MULSS(&x3_, x10_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x4_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x30ull), x6_, 8);
    x1_ = x4_;
    x5_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x1_, x11_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x2_, 8);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x15_ = x0_;
    x_SUBSS(&x15_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x24ull), 4);
    x14_ = x1_;
    x_SUBSS(&x14_, x8_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x10_, x6_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x11_, x4_);
    x_SUBSS(&x10_, x7_);
    x_SUBSS(&x8_, x1_);
    x_SUBSS(&x11_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_14eb576; }
    goto L_14eb56d;
L_14eb56d:
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x2_);
    goto L_14eb581;
L_14eb576:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x14eb57eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x0_;
    goto L_14eb581;
L_14eb581:
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_14eb58b; }
    goto L_14eb589;
L_14eb589:
    if (CC_E(&F)) { goto L_14eb5a6; }
    goto L_14eb58b;
L_14eb58b:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x4_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x11_, x1_);
    goto L_14eb5a6;
L_14eb5a6:
    x0_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x10_;
    x_MINSS(&x0_, x4_);
    x3_ = x8_;
    x1_ = x11_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x14_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x13_);
    x_ADDSS(&x1_, x15_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_14eb6a5; }
    goto L_14eb5f5;
L_14eb5f5:
    R(3) = LD64((R(5)+0x68ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb62c; }
    goto L_14eb5fe;
L_14eb5fe:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_14eb60f; }
    goto L_14eb606;
L_14eb606:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    goto L_14eb617;
L_14eb60f:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x14eb617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14eb617;
L_14eb617:
    x1_ = XLD((R(3)), 4);
    x_SUBSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_14eb628; }
    goto L_14eb625;
L_14eb625:
    x1_ = x0_;
    goto L_14eb628;
L_14eb628:
    XST((R(3)), x1_, 4);
    goto L_14eb62c;
L_14eb62c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14eb62e;
L_14eb62e:
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0x110ull));
    R(14) = LDS64((R(4)+0x150ull));
    R(13) = LDS64((R(4)+0x148ull));
    R(12) = LDS64((R(4)+0x140ull));
    x15_ = XLDS((R(4)+0x70ull), 16);
    goto L_14eb681;
L_14eb681:
    R(11) = (R(4)+0x118ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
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
L_14eb6a5:
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MINSS(&x0_, x4_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x8_, x14_);
    x_MULSS(&x11_, x0_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x11_, x15_);
    x_MULSS(&x8_, x8_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x8_, x11_);
    rt_ucomi(&F, x12_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_14eb72f; }
    goto L_14eb6ec;
L_14eb6ec:
    R(3) = LD64((R(5)+0x60ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb728; }
    goto L_14eb6f5;
L_14eb6f5:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_14eb708; }
    goto L_14eb6fe;
L_14eb6fe:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x8_);
    goto L_14eb711;
L_14eb708:
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x14eb711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14eb711;
L_14eb711:
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14eb724; }
    goto L_14eb720;
L_14eb720:
    x0_ = x9_;
    goto L_14eb724;
L_14eb724:
    XST((R(3)), x0_, 4);
    goto L_14eb728;
L_14eb728:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14eb72aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14eb62e;
L_14eb72f:
    x6_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffbull));
    R(7) = LD64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14eb7e9; }
    goto L_14eb747;
L_14eb747:
    R(0) = (R(14)+0x3ull);
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffffbull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (R(0)+R(0)*2);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(12)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(1)+R(3)+0x8ull)));
    x0_ = XLD((R(1)+R(3)), 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(13);
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x30ull), x0_, 8);
    R(0) = (R(0)+R(0)*2);
    R(10) = (R(12)+R(0)*4);
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_14eb790;
L_14eb790:
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    R(9) = (R(4)+0x50ull);
    x0_ = XLD((R(10)+0xfffffffffffffff4ull), 8);
    R(8) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x0_, 8);
    R(2) = (R(4)+0x30ull);
    x0_ = XLD((R(10)), 8);
    R(1) = R(6);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    XSTS((R(4)+0x50ull), x0_, 8);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14eb7ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14eae00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MINSS(&x6_, x0_);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eb7dd; }
    goto L_14eb7d7;
L_14eb7d7:
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_14eb7ed; }
    goto L_14eb7dd;
L_14eb7dd:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14eb7e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14eb790; }
    goto L_14eb7e9;
L_14eb7e9:
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    goto L_14eb7ed;
L_14eb7ed:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb834; }
    goto L_14eb7f6;
L_14eb7f6:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb86b; }
    goto L_14eb7fb;
L_14eb7fb:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_14eb80c; }
    goto L_14eb803;
L_14eb803:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_14eb814;
L_14eb80c:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x14eb814ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14eb814;
L_14eb814:
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14eb827; }
    goto L_14eb823;
L_14eb823:
    x0_ = x9_;
    goto L_14eb827;
L_14eb827:
    XST((R(7)), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14eb82full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14eb62e;
L_14eb834:
    R(3) = LD64((R(5)+0x68ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eb86b; }
    goto L_14eb83d;
L_14eb83d:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_14eb84e; }
    goto L_14eb845;
L_14eb845:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_14eb856;
L_14eb84e:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x14eb856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14eb856;
L_14eb856:
    x1_ = XLD((R(3)), 4);
    x_SUBSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_14eb867; }
    goto L_14eb864;
L_14eb864:
    x1_ = x0_;
    goto L_14eb867;
L_14eb867:
    XST((R(3)), x1_, 4);
    goto L_14eb86b;
L_14eb86b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14eb86full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14eb62e;
L_14eb874:
    R(0) = LD64((R(1)+0x10ull));
    x_XORPS(&x5_, x5_);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(8) = (uint32_t)(LD32((R(10)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x0_ = XLD((R(0)+0x14ull), 4);
    x1_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(0)+0x1cull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(0)+0x24ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(0)+0x20ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(10)+0xcull)));
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(0)+0x28ull), 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    R(1) = (uint32_t)((R(9)+0x1ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x1_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD16((R(10)+0x4ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x_PSHUFD(&x0_, x0_, 0);
    x_CVTDQ2PS(&x2_, x0_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x0_ = x6_;
    x_MULPS(&x2_, XLD(0x21ba420ull, 16));
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x2_, XLD((R(4)+R(9)*4+0x30ull), 4));
    x_CVTDQ2PS(&x7_, x3_);
    x4_ = XLD((R(4)+R(0)*4+0x30ull), 4);
    x3_ = XLD((R(4)+R(0)*4+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(4)+R(9)*4+0x20ull), 4));
    x_MULPS(&x7_, XLD(0x21ba420ull, 16));
    x_ADDSS(&x0_, x2_);
    x2_ = x6_;
    x_SUBSS(&x1_, x7_);
    XST((R(4)+R(9)*4+0x60ull), x0_, 4);
    XST((R(4)+R(9)*4+0x50ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x2_, x3_);
    XST((R(4)+R(0)*4+0x50ull), x1_, 4);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x2_, x5_);
    XST((R(4)+R(0)*4+0x60ull), x2_, 4);
    R(0) = (uint32_t)(0x55555556ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    x2_ = x6_;
    STS32((R(4)+0x4cull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_SUBSS(&x2_, x1_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x_SHUFPS(&x7_, x7_, 255);
    x_SUBSS(&x6_, x7_);
    x4_ = XLD((R(4)+R(0)*4+0x30ull), 4);
    x3_ = XLD((R(4)+R(0)*4+0x20ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(6)+0x4ull), 4);
    x_ADDSS(&x6_, x4_);
    x4_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(6)), 4);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_ADDSS(&x6_, x5_);
    x_SHUFPS(&x4_, x4_, 198);
    x_SUBSS(&x2_, x5_);
    XST((R(4)+R(0)*4+0x60ull), x6_, 4);
    XST((R(4)+R(0)*4+0x50ull), x2_, 4);
    x2_ = XLD((R(6)+0x8ull), 4);
    x3_ = XLDS((R(4)+0x50ull), 16);
    memcpy(&x4_, &x2_, 4);
    x2_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x4_, x4_, 201);
    x_MAXPS(&x3_, x4_);
    x_MINPS(&x2_, x3_);
    x_SUBPS(&x2_, x4_);
    x_ANDPS(&x2_, XLDS(0x1f6e9e0ull, 16));
    x_MULPS(&x2_, x2_);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    rt_ucomi(&F, x12_.f[0], (x3_).f[0]);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebae6; }
    goto L_14ebaa4;
L_14ebaa4:
    R(3) = LD64((R(5)+0x60ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebb1d; }
    goto L_14ebaad;
L_14ebaad:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_14ebabe; }
    goto L_14ebab5;
L_14ebab5:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    goto L_14ebac6;
L_14ebabe:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x14ebac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ebac6;
L_14ebac6:
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14ebad9; }
    goto L_14ebad5;
L_14ebad5:
    x0_ = x9_;
    goto L_14ebad9;
L_14ebad9:
    XST((R(3)), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ebae1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14eb681;
L_14ebae6:
    R(3) = LD64((R(5)+0x68ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebb1d; }
    goto L_14ebaef;
L_14ebaef:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_14ebb00; }
    goto L_14ebaf7;
L_14ebaf7:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    goto L_14ebb08;
L_14ebb00:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x14ebb08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ebb08;
L_14ebb08:
    x1_ = XLD((R(3)), 4);
    x_SUBSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_14ebb19; }
    goto L_14ebb16;
L_14ebb16:
    x1_ = x0_;
    goto L_14ebb19;
L_14ebb19:
    XST((R(3)), x1_, 4);
    goto L_14ebb1d;
L_14ebb1d:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ebb21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14eb681;
}

void F_14ebb30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_14ebb30:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(2)));
    x2_ = XLD((R(0)+0xb0ull), 16);
    XSTS((R(5)+0xffffffffffffffafull), x2_, 16);
    x0_ = XLD((R(0)+0xc0ull), 16);
    x_PSRLDQ(&x2_, x2_, 8);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    x1_ = XLD((R(0)+0xd0ull), 16);
    R(0) = x2_.q[0];
    XSTS((R(5)+0xffffffffffffffcfull), x1_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebb95; }
    goto L_14ebb89;
L_14ebb89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebb95; }
    goto L_14ebb8f;
L_14ebb8f:
    R(7) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcfull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_14ebb95;
L_14ebb95:
    STS64((R(4)+0xd0ull), R(12));
    STS64((R(4)+0xc8ull), R(13));
    STS64((R(4)+0xc0ull), R(14));
    STS64((R(4)+0xb8ull), R(15));
    XSTS((R(4)+0xa0ull), x6_, 16);
    XSTS((R(4)+0x90ull), x7_, 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebbe3; }
    goto L_14ebbca;
L_14ebbca:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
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
    if (CC_B(&F)) { goto L_14ec036; }
    goto L_14ebbe3;
L_14ebbe3:
    R(0) = LD64((R(2)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+0x7cull)));
    R(1) = LD64((R(3)+0x13938ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14ebc07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LD64((R(3)+0x13938ull));
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(8)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+R(2)*4), r_);
    }
    R(10) = LDS64((R(5)+0xffffffffffffffbfull));
    R(0) = (uint32_t)(LD32((R(10)+0x80ull)));
    R(1) = (uint32_t)(LD32((R(10)+0x7cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ebc42; }
    goto L_14ebc3d;
L_14ebc3d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_14ebc45;
L_14ebc42:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14ebc45;
L_14ebc45:
    R(2) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(11) = LDS64((R(5)+0xffffffffffffffc7ull));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x18ull), R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebc6a; }
    goto L_14ebc59;
L_14ebc59:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebc6a; }
    goto L_14ebc60;
L_14ebc60:
    R(8) = (uint32_t)(LD32((R(10)+0x7cull)));
    R(1) = (R(11)+R(0));
    goto L_14ebc70;
L_14ebc6a:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(12);
    goto L_14ebc70;
L_14ebc70:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffafull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x6_ = XLDS((R(5)+0x77ull), 4);
    R(15) = R(12);
    ST32((R(3)+0x7cull), (uint64_t)(uint32_t)R(8));
    x_XORPS(&x7_, x7_);
    ST64((R(3)+0x50ull), R(1));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(6));
    goto L_14ebc95;
L_14ebc95:
    R(8) = (uint32_t)(LD32((R(3)+R(15)*8+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD32((R(3)+R(15)*8+0xbcull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(15), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(15) = r_;
    }
    STS64((R(5)+0x4full), 0x0ull);
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x57ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LDS32((R(5)+0xffffffffffffffafull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebd21; }
    goto L_14ebcc4;
L_14ebcc4:
    R(1) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x14ebcd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_14fd5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(10) = LDS64((R(5)+0xffffffffffffffbfull));
    R(0) = (uint32_t)(LD32((R(10)+0x80ull)));
    R(1) = (uint32_t)(LD32((R(10)+0x7cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ebceb; }
    goto L_14ebce6;
L_14ebce6:
    R(0) = R(12);
    goto L_14ebcee;
L_14ebceb:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14ebcee;
L_14ebcee:
    R(2) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(11) = LDS64((R(5)+0xffffffffffffffc7ull));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x18ull), R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebd13; }
    goto L_14ebd02;
L_14ebd02:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebd13; }
    goto L_14ebd09;
L_14ebd09:
    R(8) = (uint32_t)(LD32((R(10)+0x7cull)));
    R(1) = (R(11)+R(0));
    goto L_14ebd19;
L_14ebd13:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(12);
    goto L_14ebd19;
L_14ebd19:
    ST32((R(3)+0x7cull), (uint64_t)(uint32_t)R(8));
    ST64((R(3)+0x50ull), R(1));
    goto L_14ebd21;
L_14ebd21:
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    x0_ = XLD((R(1)+R(0)), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    if (CC_E(&F)) { goto L_14ebd58; }
    goto L_14ebd3d;
L_14ebd3d:
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x50ull));
    R(0) = LD64((R(1)+R(0)));
    STS64((R(5)+0x4full), R(0));
    R(9) = (uint32_t)(LDS32((R(5)+0x4full)));
    goto L_14ebd5c;
L_14ebd58:
    R(0) = LDS64((R(5)+0x4full));
    goto L_14ebd5c;
L_14ebd5c:
    R(8) = LDS64((R(4)+0x30ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((R(8)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ebfe5; }
    goto L_14ebd75;
L_14ebd75:
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(12));
    ST8((R(3)+0xb0ull), 0x0ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebd92; }
    goto L_14ebd88;
L_14ebd88:
    { uint64_t a_ = LD32((R(2)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebd92; }
    goto L_14ebd8e;
L_14ebd8e:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14ebd94;
L_14ebd92:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14ebd94;
L_14ebd94:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebddd; }
    goto L_14ebd98;
L_14ebd98:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ebdab; }
    goto L_14ebd9d;
L_14ebd9d:
    STS64((R(5)+0xffffffffffffff97ull), R(12));
    STS64((R(5)+0xffffffffffffff9full), R(2));
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(12));
    goto L_14ebdc5;
L_14ebdab:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(2)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xffffffffffffff97ull), R(11));
    STS32((R(5)+0xffffffffffffffa3ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    goto L_14ebdc5;
L_14ebdc5:
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffa7ull), 8);
    XST((R(3)+0x98ull), x0_, 16);
    XST((R(3)+0xa8ull), x1_, 8);
    goto L_14ebddd;
L_14ebddd:
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x84ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_14ebdf2; }
    goto L_14ebded;
L_14ebded:
    R(0) = R(12);
    goto L_14ebdf5;
L_14ebdf2:
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14ebdf5;
L_14ebdf5:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(3)+0x88ull), R(0));
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(8) = (uint32_t)R(8); }
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(3)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ebfe5; }
    goto L_14ebe1c;
L_14ebe1c:
    R(13) = (R(3)+0xb8ull);
    R(13) = (R(13)+R(15)*8);
    goto L_14ebe30;
L_14ebe30:
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ebe88; }
    goto L_14ebe39;
L_14ebe39:
    ST8((R(3)+0xb0ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(3)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ebec9; }
    goto L_14ebe4a;
L_14ebe4a:
    R(0) = R(12);
    goto L_14ebe4d;
L_14ebe4d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_14ebe50;
L_14ebe50:
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x88ull), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(12));
    STS64((R(5)+0xffffffffffffff9full), 0x0ull);
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(12));
    x1_ = XLDS((R(5)+0xffffffffffffffa7ull), 8);
    XST((R(3)+0x98ull), x0_, 16);
    XST((R(3)+0xa8ull), x1_, 8);
    goto L_14ebe88;
L_14ebe88:
    R(15) = LD64((R(3)+0x88ull));
    { uint64_t a_ = LD32((R(3)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x90ull), r_);
    }
    R(0) = (R(15)+0x10ull);
    ST64((R(3)+0x88ull), R(0));
    R(7) = LD64((R(3)));
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14ebeb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_14eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebfb6; }
    goto L_14ebeb9;
L_14ebeb9:
    { uint64_t a_ = LD8((R(3)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebee8; }
    goto L_14ebec2;
L_14ebec2:
    R(12) = (uint32_t)(LD16((R(15)+0x6ull)));
    goto L_14ebeec;
L_14ebec9:
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(12));
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14ebed7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14ebe4d; }
    goto L_14ebedd;
L_14ebedd:
    R(1) = (uint32_t)(LD32((R(3)+0xa8ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14ebee3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14ebe50;
L_14ebee8:
    R(12) = (uint32_t)(LDS32((R(5)+0xffffffffffffffafull)));
    goto L_14ebeec;
L_14ebeec:
    R(1) = LD64((R(7)));
    R(6) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebf1d; }
    goto L_14ebf01;
L_14ebf01:
    { uint64_t a_ = LD32((R(0)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebf1d; }
    goto L_14ebf07;
L_14ebf07:
    R(1) = LD64((R(1)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD32((R(1)+0xb4ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (uint32_t)(LD32((R(1)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_14ebf1f;
L_14ebf1d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_14ebf1f;
L_14ebf1f:
    R(0) = LD64((R(3)+0x13938ull));
    R(14) = (uint32_t)(0x1ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = LD32((R(0)+R(7)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ebfbc; }
    goto L_14ebf3f;
L_14ebf3f:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_14ebf67; }
    goto L_14ebf44;
L_14ebf44:
    R(8) = LDS64((R(5)+0x6full));
    R(1) = (R(5)+0xffffffffffffffafull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x14ebf63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_14eb3a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebfbc; }
    goto L_14ebf67;
L_14ebf67:
    R(0) = LDS64((R(5)+0x5full));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ebf7a; }
    goto L_14ebf70;
L_14ebf70:
    { uint64_t a_ = LD32((R(0)+R(7)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ec036; }
    goto L_14ebf7a;
L_14ebf7a:
    R(15) = LDS64((R(5)+0x57ull));
    { uint64_t a_ = R(15), b_ = 0x7ffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ec02c; }
    goto L_14ebf8b;
L_14ebf8b:
    R(0) = LD64((R(3)+0x13938ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    STS64((R(5)+0x57ull), R(15));
    { uint64_t a_ = LD32((R(0)+R(7)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(0)+R(7)*4), r_);
    }
    R(14) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    ST32((R(13)+0xcull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(14));
    ST32((R(13)), (uint64_t)(uint32_t)R(12));
    goto L_14ebfc4;
L_14ebfb6:
    R(15) = LDS64((R(5)+0x57ull));
    goto L_14ebfc7;
L_14ebfbc:
    R(14) = (uint32_t)(LDS32((R(5)+0x67ull)));
    R(15) = LDS64((R(5)+0x57ull));
    goto L_14ebfc4;
L_14ebfc4:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14ebfc7;
L_14ebfc7:
    R(0) = (uint32_t)(LD32((R(3)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x90ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14ebfd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14ebe30; }
    goto L_14ebfd9;
L_14ebfd9:
    R(11) = LDS64((R(5)+0xffffffffffffffc7ull));
    R(10) = LDS64((R(5)+0xffffffffffffffbfull));
    R(2) = LDS64((R(5)+0xffffffffffffffb7ull));
    goto L_14ebfe5;
L_14ebfe5:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14ebfe8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14ebc95; }
    goto L_14ebfee;
L_14ebfee:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14ebff0;
L_14ebff0:
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(15) = LDS64((R(4)+0xb8ull));
    R(14) = LDS64((R(4)+0xc0ull));
    R(13) = LDS64((R(4)+0xc8ull));
    R(12) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
L_14ec02c:
    R(0) = LD64((R(3)));
    ST32((R(0)+0x34ull), 0x2ull);
    goto L_14ec036;
L_14ec036:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14ec038ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14ebff0;
}

void F_14ec040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_14ec040:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(2));
    ST64((R(1)+0x8ull), R(6));
    R(3) = R(1);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(6));
    R(7) = R(2);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST64((R(1)+0x28ull), R(6));
    R(2) = (uint32_t)((R(6)+0x28ull));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x58ull), 0x1000ull);
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(6));
    ST64((R(1)+0x68ull), R(6));
    ST64((R(1)+0x78ull), R(6));
    ST64((R(1)+0x80ull), R(6));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x94ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0x18ull);
    goto L_14ec0a0;
L_14ec0a0:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    R(1) = (R(1)+0x28ull);
    ST64((R(0)+0xffffffffffffffecull), R(6));
    ST32((R(0)+0xfffffffffffffff4ull), 0xffffffffull);
    ST64((R(0)+0xfffffffffffffff8ull), R(6));
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x14ec0bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_14ec0a0; }
    goto L_14ec0c1;
L_14ec0c1:
    R(0) = LD64((R(7)));
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec0d5; }
    goto L_14ec0d1;
L_14ec0d1:
    R(2) = (R(1)+R(0));
    goto L_14ec0d5;
L_14ec0d5:
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    x2_ = XLDS((R(4)+0x30ull), 8);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    STS64((R(4)+0x40ull), R(2));
    R(1) = (uint32_t)((R(0)*2+0x1full));
    STS32((R(4)+0x2cull), 0x4ull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS((R(4)+0x38ull), 16);
    R(0) = (R(2)+R(1)*4);
    STS64((R(4)+0x48ull), R(0));
    x1_ = XLDS((R(4)+0x48ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x58ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    x_UNPCKLPD(&x0_, x2_);
    XST((R(3)+0x40ull), x0_, 16);
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    R(1) = LD64((R(7)+0x20ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(0)*4+0x1full);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14ec1aa; }
    goto L_14ec172;
L_14ec172:
    ST64((R(7)+0x20ull), R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec1aa; }
    goto L_14ec17b;
L_14ec17b:
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x18ull), R(1));
    if (CC_E(&F)) { goto L_14ec1ae; }
    goto L_14ec187;
L_14ec187:
    R(0) = LD64((R(7)));
    R(2) = LD64((R(0)));
    R(8) = (uint32_t)(LD32((R(2)+0x2cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14ec1a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14ec1ae;
L_14ec1aa:
    ST64((R(3)+0x18ull), R(6));
    goto L_14ec1ae;
L_14ec1ae:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x58ull)));
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (R(0)*2+0xfull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14ec1d0; }
    goto L_14ec1cb;
L_14ec1cb:
    R(1) = R(6);
    goto L_14ec1d4;
L_14ec1d0:
    ST64((R(7)+0x20ull), R(2));
    goto L_14ec1d4;
L_14ec1d4:
    ST64((R(3)+0x50ull), R(1));
    R(11) = (R(4)+0x70ull);
    ST16((R(1)), (uint64_t)(uint16_t)R(6));
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_14ec1f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_14ec1f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1)+0x90ull)));
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec55b; }
    goto L_14ec225;
L_14ec225:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(14) = (R(1)+0x60ull);
    R(3) = (uint32_t)(0x7fffull);
    R(11) = (uint32_t)(0x3fffull);
    goto L_14ec240;
L_14ec240:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(9) = LD64((R(15)+0x50ull));
    R(1) = (R(0)+R(0)*4);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)*8+0x58ull)));
    R(12) = (uint32_t)(LD16((R(9)+R(10)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ec387; }
    goto L_14ec260;
L_14ec260:
    R(5) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ec544; }
    goto L_14ec26d;
L_14ec26d:
    goto L_14ec270;
L_14ec270:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)+0x50ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)*8+0x58ull)));
    R(6) = (uint32_t)(LD16((R(0)+R(2)*2)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec2c9; }
    goto L_14ec292;
L_14ec292:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(9) = LD64((R(15)+0x18ull));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)*8+0x40ull)));
    R(8) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = LD32((R(9)+R(8)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(9)+R(8)*4), r_);
    }
    { uint64_t a_ = LD32((R(15)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(15)+0x90ull), r_);
    }
    goto L_14ec375;
L_14ec2c9:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(3) = (R(0)+R(0)*4);
    R(2) = (uint32_t)(LD32((R(14)+R(3)*8+0x40ull)));
    R(4) -= 8; STS64(R(4), 0x14ec2eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14e96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (uint32_t)(0x3fffull);
    R(9) = (uint32_t)((R(0)+R(0)));
    ST32((R(14)+R(3)*8+0x40ull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((R(9)+R(9)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((R(9)+0xffffffffffffffffull));
    ST32((R(14)+R(3)*8+0x54ull), 0x2ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(14)+R(3)*8+0x51ull), (uint64_t)(uint8_t)R(2));
    ST32((R(14)+R(3)*8+0x58ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(8) = (R(0)+R(0)*4);
    ST32((R(14)+R(8)*8+0x40ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(14)+R(8)*8+0x54ull), 0x1ull);
    ST8((R(14)+R(8)*8+0x51ull), (uint64_t)(uint8_t)R(2));
    ST32((R(14)+R(8)*8+0x58ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(14)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x30ull), r_);
    }
    goto L_14ec375;
L_14ec375:
    { uint64_t a_ = LD32((R(15)+0x90ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14ec37cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14ec270; }
    goto L_14ec382;
L_14ec382:
    goto L_14ec53f;
L_14ec387:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ec57a; }
    goto L_14ec399;
L_14ec399:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(1)*8+0x40ull)));
    R(2) = (R(14)+R(1)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ec3c3; }
    goto L_14ec3b0;
L_14ec3b0:
    R(1) = (uint32_t)(LD32((R(15)+0x40ull)));
    R(2) = (R(1)+R(0)*4);
    R(0) = LD64((R(15)+0x38ull));
    x2_ = XLD((R(2)+R(0)), 4);
    goto L_14ec3d7;
L_14ec3c3:
    R(0) = (uint32_t)(LD8((R(2)+0x51ull)));
    x2_ = XLD((R(2)+R(0)*4+0x44ull), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(0)*4+0x34ull), 4));
    x_MULSS(&x2_, x3_);
    goto L_14ec3d7;
L_14ec3d7:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD16((R(9)+R(2)*2)), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ec3f4; }
    goto L_14ec3ef;
L_14ec3ef:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14ec427;
L_14ec3f4:
    R(0) = R(12);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD16((R(9)+R(0)*2)), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec427; }
    goto L_14ec401;
L_14ec401:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(14)+R(1)*8+0x51ull)));
    { uint64_t a_ = LD8((R(15)+0x17ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec421; }
    goto L_14ec415;
L_14ec415:
    rt_ucomi(&F, x2_.f[0], (XLD((R(15)+R(0)*4+0x8ull), 4)).f[0]);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_14ec427;
L_14ec421:
    R(13) = (uint32_t)(LD8((R(0)+R(15)+0x14ull)));
    goto L_14ec427;
L_14ec427:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x0_ = XLD((R(14)+R(1)*8+0x34ull), 16);
    R(2) = (R(0)+R(0)*4);
    XST((R(14)+R(2)*8+0x5cull), x0_, 16);
    x1_ = XLD((R(14)+R(1)*8+0x44ull), 16);
    R(1) = R(14);
    XST((R(14)+R(2)*8+0x6cull), x1_, 16);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(3) = (R(7)+R(7)*4);
    R(2) = (uint32_t)(LD32((R(14)+R(3)*8+0x40ull)));
    R(4) -= 8; STS64(R(4), 0x14ec46eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_14e96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (uint32_t)(LD8((R(14)+R(3)*8+0x51ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (uint32_t)((R(0)+R(0)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(8) = (R(14)+R(1)*8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((R(11)+R(11)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(0)+R(2)*4)));
    ST32((R(8)+0x54ull), 0x2ull);
    ST32((R(8)+0x58ull), (uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(8)+0x51ull), (uint64_t)(uint8_t)R(2));
    XST((R(8)+R(9)*4+0x34ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+0x52ull)));
    { uint64_t a_ = LD8((R(8)+0x50ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(8)+0x50ull), r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(9)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST8((R(8)+0x52ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(8) = (R(14)+R(1)*8);
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(0)+R(2)*4)));
    R(0) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(8)+0x51ull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST32((R(8)+0x54ull), 0x1ull);
    ST32((R(8)+0x58ull), (uint64_t)(uint32_t)R(12));
    XST((R(8)+R(10)*4+0x44ull), x2_, 4);
    { uint64_t a_ = LD8((R(8)+0x52ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(8)+0x52ull), r_);
    }
    { uint64_t a_ = LD8((R(8)+0x50ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(8)+0x50ull), r_);
    }
    { uint64_t a_ = LD32((R(14)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x30ull), r_);
    }
    goto L_14ec53f;
L_14ec53f:
    R(3) = (uint32_t)(0x7fffull);
    goto L_14ec544;
L_14ec544:
    R(8) = (uint32_t)(LD32((R(15)+0x90ull)));
    R(11) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14ec555ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14ec240; }
    goto L_14ec55b;
L_14ec55b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14ec55d;
L_14ec55d:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_14ec57a:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x30ull)));
    R(0) = LDS64((R(4)+0x58ull));
    R(2) = (R(1)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(14)+R(2)*8+0x40ull)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x14ec591ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_14ec55d;
}

void F_14ec5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_14ec5a0:
    R(0) = (uint32_t)(LD8((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_14ec5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_14ec5c0:
    R(0) = (uint32_t)(LD32((R(2))));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_14ec5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_14ec5f0:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffff9c8ull);
    { uint64_t a_ = R(4), b_ = 0x720ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    R(14) = R(8);
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eca2e; }
    goto L_14ec61c;
L_14ec61c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_14eca2e; }
    goto L_14ec627;
L_14ec627:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    R(0) = (R(5)+0xffffffffffffffccull);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(8));
    ST64((R(5)+0xffffffffffffff88ull), R(8));
    R(1) = (uint32_t)((R(8)+0x28ull));
    ST64((R(5)+0xffffffffffffff98ull), R(8));
    ST64((R(5)+0xffffffffffffffa0ull), R(8));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(8));
    goto L_14ec650;
L_14ec650:
    ST64((R(0)+0xffffffffffffffe8ull), R(8));
    ST32((R(0)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(8));
    ST32((R(0)+0xfffffffffffffff4ull), 0xffffffffull);
    ST64((R(0)+0xfffffffffffffff8ull), R(8));
    ST32((R(0)), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0)+0x28ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec66eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec650; }
    goto L_14ec670;
L_14ec670:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(8) = (R(4)+0x38ull);
    x0_ = XLD((R(14)), 8);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x24ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    x1_ = XLDS((R(4)+0x30ull), 8);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(4)+0x38ull), x0_, 8);
    x0_ = XLD((R(14)+0xcull), 8);
    XSTS((R(4)+0x44ull), x0_, 8);
    R(1) = (uint32_t)((R(0)*2+0x1full));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(4)+0x58ull), R(2));
    STS64((R(4)+0x20ull), R(14));
    STS32((R(4)+0x2cull), 0x4ull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (R(2)+R(1)*4);
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x78ull), x1_, 8);
    R(1) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x60ull), R(0));
    XSTS((R(4)+0x68ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x14ec701ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1501cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec804; }
    goto L_14ec710;
L_14ec710:
    XSTS((R(4)+0x700ull), x6_, 16);
    x6_ = XLDS(0x1f6da9cull, 4);
    STS64((R(4)+0x740ull), R(3));
    STS64((R(4)+0x750ull), R(6));
    goto L_14ec730;
L_14ec730:
    R(2) = LD64((R(15)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffb4ull), 8);
    R(0) = (uint32_t)(LD32((R(5)+R(1)*8+0xffffffffffffffbcull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLD((R(5)+R(1)*8+0xffffffffffffffc4ull), 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(1)*8+0xffffffffffffffccull)));
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    XSTS((R(4)+0x2cull), x0_, 8);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec825; }
    goto L_14ec76e;
L_14ec76e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ec7c6; }
    goto L_14ec773;
L_14ec773:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ec877; }
    goto L_14ec77c;
L_14ec77c:
    R(0) = LD64((R(2)));
    x1_ = XLD((R(0)), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x20ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14ec7de; }
    goto L_14ec78a;
L_14ec78a:
    x0_ = XLDS((R(4)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14ec7de; }
    goto L_14ec795;
L_14ec795:
    x1_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x24ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14ec7de; }
    goto L_14ec7a1;
L_14ec7a1:
    x0_ = XLDS((R(4)+0x30ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14ec7de; }
    goto L_14ec7ac;
L_14ec7ac:
    x1_ = XLD((R(0)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x28ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14ec7de; }
    goto L_14ec7b8;
L_14ec7b8:
    x0_ = XLDS((R(4)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    goto L_14ec871;
L_14ec7c6:
    R(2) = LD64((R(2)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x14ec7d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_14e7880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ec877; }
    goto L_14ec7de;
L_14ec7de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_14ec7e0;
L_14ec7e0:
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec7e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec730; }
    goto L_14ec7ec;
L_14ec7ec:
    x6_ = XLDS((R(4)+0x700ull), 16);
    R(6) = LDS64((R(4)+0x750ull));
    R(3) = LDS64((R(4)+0x740ull));
    goto L_14ec804;
L_14ec804:
    R(7) = LDS64((R(4)+0x718ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(12) = LDS64((R(4)+0x710ull));
    { uint64_t a_ = R(4), b_ = 0x720ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_14ec825:
    R(0) = LD64((R(2)));
    x0_ = XLD((R(0)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x20ull), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec832ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7de; }
    goto L_14ec834;
L_14ec834:
    x0_ = XLD((R(0)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x24ull), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec83eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7de; }
    goto L_14ec840;
L_14ec840:
    x0_ = XLD((R(0)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x28ull), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec84aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7de; }
    goto L_14ec84c;
L_14ec84c:
    x0_ = XLDS((R(4)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec855ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7de; }
    goto L_14ec857;
L_14ec857:
    x0_ = XLDS((R(4)+0x30ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec861ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7de; }
    goto L_14ec867;
L_14ec867:
    x0_ = XLDS((R(4)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x8ull), 4)).f[0]);
    goto L_14ec871;
L_14ec871:
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec871ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7de; }
    goto L_14ec877;
L_14ec877:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = LD8((R(5)+R(1)*8+0xffffffffffffffd1ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ec8ed; }
    goto L_14ec885;
L_14ec885:
    R(3) = (uint32_t)(LD32((R(5)+R(1)*8+0xffffffffffffffc0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x14ec894ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_14e96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = LD64((R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(8) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x4a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x14ec8aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_15001e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14ec8ed; }
    goto L_14ec8b4;
L_14ec8b4:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x648ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x14ec8c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_14efb70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(15)));
    R(1) = LD64((R(1)));
    R(2) = LD64((R(1)));
    { uint64_t a_ = LD64((R(2)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec8e7; }
    goto L_14ec8d6;
L_14ec8d6:
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ec8e7; }
    goto L_14ec8dc;
L_14ec8dc:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x14ec8e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_14fdde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_14ec8e7;
L_14ec8e7:
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14ec8ed;
L_14ec8ed:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = LD8((R(5)+R(1)*8+0xffffffffffffffd1ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14ec8f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7de; }
    goto L_14ec8ff;
L_14ec8ff:
    R(8) = (R(5)+0xffffffffffffffb4ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(1)*8+0xcull)));
    R(8) = (R(8)+R(1)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ec91f; }
    goto L_14ec911;
L_14ec911:
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0xffffffffffffff98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(0)*4), 4);
    goto L_14ec935;
L_14ec91f:
    R(0) = (uint32_t)(LD8((R(8)+0x1dull)));
    x2_ = XLD((R(8)+R(0)*4+0x10ull), 4);
    x_ADDSS(&x2_, XLD((R(8)+R(0)*4), 4));
    x_MULSS(&x2_, x6_);
    goto L_14ec935;
L_14ec935:
    x0_ = XLD((R(8)), 16);
    R(0) = (uint32_t)((R(7)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    XST((R(5)+R(0)*8+0xffffffffffffffb4ull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(5)+R(0)*8+0xffffffffffffffc4ull), x1_, 16);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(3) = (R(7)+R(7)*4);
    R(2) = (uint32_t)(LD32((R(5)+R(3)*8+0xffffffffffffffc0ull)));
    R(4) -= 8; STS64(R(4), 0x14ec967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_14e96f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(LD8((R(5)+R(3)*8+0xffffffffffffffd1ull)));
    R(1) = (R(7)+R(7)*4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(5)+0xffffffffffffffb4ull);
    R(9) = (R(9)+R(1)*8);
    R(6) = (uint32_t)((R(0)+R(0)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(6));
    R(10) = (uint32_t)((R(8)+R(8)));
    R(0) = (uint32_t)((R(6)+R(6)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(9)+0x20ull), 0x2ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(9)+0x1dull), (uint64_t)(uint8_t)R(2));
    XST((R(9)+R(8)*4), x2_, 4);
    R(8) = (R(5)+0xffffffffffffffb4ull);
    { uint64_t a_ = LD8((R(9)+0x1cull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(9)+0x1cull), r_);
    }
    R(0) = (uint32_t)(LD8((R(9)+0x1eull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(10)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST8((R(9)+0x1eull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*4);
    R(8) = (R(8)+R(0)*8);
    R(1) = (uint32_t)((R(6)+0xffffffffffffffffull));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(0)+R(2)*4)));
    R(0) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(8)+0x1dull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST32((R(8)+0x20ull), 0x1ull);
    XST((R(8)+R(11)*4+0x10ull), x2_, 4);
    { uint64_t a_ = LD8((R(8)+0x1eull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(8)+0x1eull), r_);
    }
    { uint64_t a_ = LD8((R(8)+0x1cull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(8)+0x1cull), r_);
    }
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x14eca29ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_14ec7e0;
L_14eca2e:
    R(0) = LD64((R(1)));
    R(1) = LD64((R(0)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST32((R(1)+0x34ull), 0x2ull);
    { uint64_t a_ = R(4), b_ = 0x720ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_14eca50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_14eca50:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(15) = R(1);
    R(1) = LD64((R(8)+0x30ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(8);
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(8) = (uint32_t)(LD16((R(1)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eca86; }
    goto L_14eca82;
L_14eca82:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_14eca89;
L_14eca86:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14eca89;
L_14eca89:
    ST32((R(2)+0xc14ull), (uint64_t)(uint32_t)R(8));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(2)+0xbe8ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(13)+0x30ull));
    STS8((R(5)+0x50ull), (uint64_t)(uint8_t)R(10));
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD16((R(8)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ecdd3; }
    goto L_14ecab4;
L_14ecab4:
    STS64((R(4)+0x168ull), R(3));
    STS64((R(4)+0x120ull), R(6));
    STS64((R(4)+0x118ull), R(12));
    STS64((R(4)+0x110ull), R(14));
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x11_ = XLD(0x21ba420ull, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    goto L_14ecb30;
L_14ecb30:
    x5_ = XLD((R(8)), 8);
    x8_ = x12_;
    x4_ = XLD((R(8)+0xcull), 8);
    x9_ = x12_;
    R(1) = LD64((R(15)));
    x10_ = x12_;
    XSTS((R(4)+0x2cull), x4_, 8);
    XSTS((R(4)+0x20ull), x5_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0xc08ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0xbe8ull));
    R(9) = (uint32_t)(LD32((R(2)+R(0)+0x20ull)));
    x0_ = XLD((R(2)+R(0)), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(9));
    x1_ = XLD((R(2)+R(0)+0x10ull), 16);
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = x0_.q[0];
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(XLANE16(x1_, 4));
    x_PSRLDQ(&x1_, x1_, 8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x1_ = t_; }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_CVTDQ2PS(&x7_, x3_);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULPS(&x7_, x11_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x_SUBSS(&x8_, x7_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x1_ = x7_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_CVTDQ2PS(&x6_, x3_);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_MULPS(&x6_, x11_);
    x_MULSS(&x8_, x5_);
    x_SHUFPS(&x1_, x7_, 85);
    x_SUBSS(&x9_, x6_);
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x4_ = x12_;
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x9_, x5_);
    x5_ = x12_;
    x_SUBSS(&x5_, x7_);
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x10_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x10_, x3_);
    x2_ = XLDS((R(4)+0x34ull), 4);
    x3_ = x12_;
    x_MULSS(&x5_, XLDS((R(4)+0x28ull), 4));
    x0_ = x2_;
    R(2) = LD64((R(15)+0x8ull));
    x_MULSS(&x0_, x7_);
    x_SHUFPS(&x6_, x6_, 170);
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    x_SUBSS(&x3_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_UNPCKLPS(&x0_, x4_);
    x_MULSS(&x3_, XLDS((R(4)+0x28ull), 4));
    XSTS((R(4)+0x38ull), x0_, 8);
    x0_ = x9_;
    XSTS((R(4)+0x58ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_ADDSS(&x3_, x2_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x10_);
    XSTS((R(4)+0x44ull), x0_, 8);
    XSTS((R(4)+0x68ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ecde5; }
    goto L_14ecd00;
L_14ecd00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ecd43; }
    goto L_14ecd05;
L_14ecd05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ece32; }
    goto L_14ecd0e;
L_14ecd0e:
    R(0) = LD64((R(2)));
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_14ecd5d; }
    goto L_14ecd1b;
L_14ecd1b:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_14ecd5d; }
    goto L_14ecd21;
L_14ecd21:
    x0_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_14ecd5d; }
    goto L_14ecd2b;
L_14ecd2b:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_14ecd5d; }
    goto L_14ecd31;
L_14ecd31:
    x0_ = XLD((R(0)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_14ecd5d; }
    goto L_14ecd3b;
L_14ecd3b:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    goto L_14ece2c;
L_14ecd43:
    R(2) = LD64((R(2)));
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x14ecd50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14e7880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ece32; }
    goto L_14ecd58;
L_14ecd58:
    R(10) = (uint32_t)(LDS8((R(5)+0x50ull)));
    goto L_14ecd5d;
L_14ecd5d:
    R(2) = (uint32_t)(LDS32((R(5)+0x60ull)));
    R(8) = LD64((R(13)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD16((R(8)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ecd70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecb30; }
    goto L_14ecd76;
L_14ecd76:
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(14) = LDS64((R(4)+0x110ull));
    R(12) = LDS64((R(4)+0x118ull));
    R(6) = LDS64((R(4)+0x120ull));
    R(3) = LDS64((R(4)+0x168ull));
    goto L_14ecdd3;
L_14ecdd3:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_14ecde5:
    R(0) = LD64((R(2)));
    x0_ = XLD((R(0)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ecdf1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd5d; }
    goto L_14ecdf7;
L_14ecdf7:
    x0_ = XLD((R(0)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ecdffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd5d; }
    goto L_14ece05;
L_14ece05:
    x0_ = XLD((R(0)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ece0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd5d; }
    goto L_14ece13;
L_14ece13:
    rt_ucomi(&F, x9_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ece17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd5d; }
    goto L_14ece1d;
L_14ece1d:
    rt_ucomi(&F, x10_.f[0], (XLD((R(0)+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ece22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd5d; }
    goto L_14ece28;
L_14ece28:
    rt_ucomi(&F, x3_.f[0], (XLD((R(0)+0x8ull), 4)).f[0]);
    goto L_14ece2c;
L_14ece2c:
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ece2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd5d; }
    goto L_14ece32;
L_14ece32:
    R(9) = LD64((R(13)+0x10ull));
    R(11) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(2) = LD64((R(15)));
    { uint64_t a_ = R(2), b_ = 0xc58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0x54ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(LD32((R(9)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x5cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(8)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ece92; }
    goto L_14ece81;
L_14ece81:
    R(0) = (uint32_t)(LD32((R(9)+0x58ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(2)), R(0));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(11));
    goto L_14ece92;
L_14ece92:
    R(12) = (uint32_t)(LDS32((R(4)+0x7cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(10));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(8));
    ST8((R(2)+0x24ull), (uint64_t)(uint8_t)R(0));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14eceb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd58; }
    goto L_14ecebb;
L_14ecebb:
    goto L_14ecec0;
L_14ecec0:
    R(7) = LD64((R(15)));
    { uint64_t a_ = R(7), b_ = 0xc58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD32((R(7)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ed095; }
    goto L_14eced4;
L_14eced4:
    { uint64_t a_ = LD8((R(7)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(LD32((R(7)+0x10ull)));
    if (CC_NE(&F)) { goto L_14ecf63; }
    goto L_14ecee2;
L_14ecee2:
    R(9) = LD64((R(7)));
    R(3) = (uint32_t)(LD32((R(7)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)(LD32((R(9)+R(2)*4)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(9) = (uint32_t)(LD32((R(9)+R(0)*4)));
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x8ull), r_);
    }
    R(0) = (uint32_t)((R(3)+R(11)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(1) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(1) = (uint32_t)(0x1full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(9));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_14ed095;
L_14ecf63:
    R(3) = (uint32_t)(LD32((R(7)+0xcull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ecfbf; }
    goto L_14ecf7d;
L_14ecf7d:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(1) = (uint32_t)(0x20ull);
    R(10) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)(0x1full);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(6)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ecfee;
L_14ecfbf:
    R(2) = (uint32_t)(LD32((R(6)+R(9)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)((R(0)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ecfee;
L_14ecfee:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x8ull), r_);
    }
    R(0) = (uint32_t)((R(11)+R(3)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)(LD32((R(7)+0xcull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ed058; }
    goto L_14ed017;
L_14ed017:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(1) = (uint32_t)(0x20ull);
    R(10) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)(0x1full);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(6)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ed087;
L_14ed058:
    R(2) = (uint32_t)(LD32((R(6)+R(9)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)((R(0)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ed087;
L_14ed087:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x8ull), r_);
    }
    R(0) = (uint32_t)((R(3)+R(11)));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(10));
    goto L_14ed095;
L_14ed095:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1cull)));
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x20ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x20ull), r_);
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed0bb; }
    goto L_14ed0ae;
L_14ed0ae:
    R(1) = LD64((R(13)+0x18ull));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+R(2)*4)));
    goto L_14ed0bb;
L_14ed0bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(15)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed0d4; }
    goto L_14ed0c1;
L_14ed0c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ed0c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecec0; }
    goto L_14ed0cd;
L_14ed0cd:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ed0cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd58;
L_14ed0d4:
    R(3) = (uint32_t)(LDS32((R(5)+0x60ull)));
    R(2) = (R(5)+0x58ull);
    R(1) = LD64((R(15)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x14ed0e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14efb70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(15)));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed108; }
    goto L_14ed0f6;
L_14ed0f6:
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed108; }
    goto L_14ed0fc;
L_14ed0fc:
    R(2) = LD64((R(13)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x14ed108ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_14fdde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ed108;
L_14ed108:
    x11_ = XLD(0x21ba420ull, 16);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(5)+0x50ull), (uint64_t)(uint8_t)R(10));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x14ed119ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_14ecd5d;
}

void F_14ed120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_14ed120:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x6full));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(2));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = R(2);
    ST64((R(1)+0x8ull), R(8));
    ST64((R(1)+0x18ull), R(3));
    ST64((R(1)+0x28ull), R(3));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(1)+0x148ull), x3_, 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    ST64((R(1)+0x190ull), R(2));
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    R(0) = (R(7)+0x1b0ull);
    ST32((R(1)+0x180ull), (uint64_t)(uint32_t)R(3));
    ST64((R(1)+0x188ull), R(3));
    ST64((R(1)+0x198ull), R(3));
    ST32((R(1)+0x1a0ull), 0x3f800000ull);
    ST64((R(1)+0x140ull), R(3));
    R(1) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x70ull), x13_, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_14ed1d0;
L_14ed1d0:
    ST64((R(0)), R(3));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = (R(0)+0x18ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed1e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed1d0; }
    goto L_14ed1e4;
L_14ed1e4:
    ST64((R(7)+0x1a8ull), R(3));
    R(0) = (R(7)+0x1f8ull);
    ST64((R(7)+0x1d8ull), R(6));
    ST64((R(7)+0x1e0ull), R(3));
    ST32((R(7)+0x1e8ull), 0x3f800000ull);
    goto L_14ed210;
L_14ed210:
    ST64((R(0)), R(3));
    ST32((R(0)+0x8ull), 0xffffffffull);
    R(0) = (R(0)+0x18ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed222ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed210; }
    goto L_14ed224;
L_14ed224:
    R(1) = (R(7)+0x220ull);
    ST64((R(7)+0x1f0ull), R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x14ed23aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_14ec040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(7)+0x9a0ull), 0x400ull);
    R(1) = (R(7)+0x9f0ull);
    R(0) = (R(1)+0x18ull);
    ST64((R(7)+0x9e0ull), R(3));
    ST64((R(7)+0x9e8ull), R(3));
    R(2) = (uint32_t)(0x6ull);
    goto L_14ed262;
L_14ed262:
    ST32((R(1)), (uint64_t)(uint32_t)R(3));
    R(1) = (R(1)+0x30ull);
    ST64((R(0)+0xffffffffffffffecull), R(3));
    ST64((R(0)+0xfffffffffffffff4ull), R(3));
    ST64((R(0)+0xfffffffffffffffcull), R(3));
    ST64((R(0)+0x4ull), R(3));
    ST64((R(0)+0xcull), R(3));
    ST32((R(0)+0x14ull), (uint64_t)(uint32_t)R(3));
    R(0) = (R(0)+0x30ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed287ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed262; }
    goto L_14ed289;
L_14ed289:
    R(8) = (R(6)+0x50ull);
    ST64((R(7)+0xb10ull), R(3));
    ST64((R(7)+0xbf8ull), R(8));
    R(2) = (R(6)+0x8ull);
    ST64((R(7)+0xbe0ull), R(2));
    ST64((R(7)+0xb18ull), R(3));
    ST64((R(7)+0xb20ull), R(3));
    ST64((R(7)+0xb28ull), R(3));
    ST32((R(7)+0xb38ull), 0xffffffffull);
    ST64((R(7)+0xb40ull), R(3));
    ST64((R(7)+0xb48ull), R(3));
    ST64((R(7)+0xb50ull), R(3));
    ST64((R(7)+0xb68ull), R(3));
    ST64((R(7)+0xb70ull), R(3));
    R(1) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0xc30ull), R(8));
    ST32((R(7)+0xc00ull), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+0xc08ull), 0x24ull);
    ST64((R(7)+0xc18ull), R(2));
    R(1) = (uint32_t)(LD32((R(8)+0x4ull)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x9a0ull)));
    ST32((R(7)+0xc38ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(9);
    ST32((R(7)+0xc40ull), 0x8ull);
    ST64((R(7)+0xc58ull), R(3));
    ST64((R(7)+0xc60ull), R(3));
    R(0) = (R(9)+R(9)*2);
    ST64((R(7)+0xc68ull), R(3));
    R(8) = (R(0)*8+0x1full);
    ST64((R(7)+0xc70ull), R(3));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(7)+0xc78ull), (uint64_t)(uint32_t)R(3));
    ST32((R(7)+0x1c84ull), (uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14ed3b3; }
    goto L_14ed37b;
L_14ed37b:
    ST64((R(6)+0x20ull), R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed3b3; }
    goto L_14ed384;
L_14ed384:
    ST32((R(2)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ed3b6; }
    goto L_14ed390;
L_14ed390:
    R(0) = (R(2)+0xaull);
    goto L_14ed3a0;
L_14ed3a0:
    ST32((R(0)+0xfffffffffffffffeull), (uint64_t)(uint32_t)R(3));
    ST64((R(0)+0x6ull), R(3));
    R(0) = (R(0)+0x18ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed3afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed3a0; }
    goto L_14ed3b1;
L_14ed3b1:
    goto L_14ed3b6;
L_14ed3b3:
    R(2) = R(3);
    goto L_14ed3b6;
L_14ed3b6:
    R(0) = LD64((R(7)+0x8ull));
    x_XORPS(&x1_, x1_);
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x_XORPS(&x2_, x2_);
    ST64((R(7)+0x9a8ull), R(2));
    x0_ = XLD((R(0)+0x80ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_ANDPS(&x0_, x3_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    ST32((R(7)+0x14cull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_14ed3f6; }
    goto L_14ed3ed;
L_14ed3ed:
    ST32((R(7)+0xb30ull), (uint64_t)(uint32_t)R(0));
    x2_ = x0_;
    goto L_14ed3f6;
L_14ed3f6:
    R(0) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(0)+0x84ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_ANDPS(&x0_, x3_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    ST32((R(7)+0x150ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_14ed424; }
    goto L_14ed418;
L_14ed418:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x0_;
    ST32((R(7)+0xb30ull), (uint64_t)(uint32_t)R(0));
    goto L_14ed424;
L_14ed424:
    R(0) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(0)+0x88ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_ANDPS(&x0_, x3_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    ST32((R(7)+0x154ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_14ed450; }
    goto L_14ed446;
L_14ed446:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0xb30ull), (uint64_t)(uint32_t)R(0));
    goto L_14ed450;
L_14ed450:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    ST64((R(7)+0x20ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ed466; }
    goto L_14ed461;
L_14ed461:
    R(0) = R(3);
    goto L_14ed469;
L_14ed466:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14ed469;
L_14ed469:
    ST64((R(7)+0x18ull), R(0));
    R(0) = LD64((R(6)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    ST64((R(7)+0x30ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ed483; }
    goto L_14ed47e;
L_14ed47e:
    R(0) = R(3);
    goto L_14ed486;
L_14ed483:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14ed486;
L_14ed486:
    x3_ = XLDS(0x1f6db88ull, 4);
    ST64((R(7)+0x28ull), R(0));
    ST32((R(7)+0x138ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed4a8; }
    goto L_14ed49d;
L_14ed49d:
    x2_ = XLD((R(14)+0xcull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_14ed4ab; }
    goto L_14ed4a8;
L_14ed4a8:
    x2_ = x3_;
    goto L_14ed4ab;
L_14ed4ab:
    x1_ = x2_;
    x_MULSS(&x1_, x2_);
    x_MINSS(&x2_, x3_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(7)+0x160ull), x1_, 16);
    R(0) = LD64((R(6)));
    x1_ = XLD((R(7)+0x148ull), 4);
    R(1) = LD64((R(0)));
    x0_ = XLD((R(1)+0xcull), 4);
    x_DIVSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_14ed4e0; }
    goto L_14ed4dd;
L_14ed4dd:
    x1_ = x0_;
    goto L_14ed4e0;
L_14ed4e0:
    R(2) = LD64((R(7)+0x8ull));
    XST((R(7)+0x148ull), x1_, 4);
    R(8) = (R(2)+0x4a0ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ed9c6; }
    goto L_14ed4fc;
L_14ed4fc:
    ST32((R(7)+0x1c8cull), (uint64_t)(uint32_t)R(3));
    R(0) = R(8);
    goto L_14ed505;
L_14ed505:
    x1_ = XLD((R(0)+0x4ull), 4);
    R(14) = R(0);
    x2_ = XLD((R(0)+0x8ull), 4);
    goto L_14ed512;
L_14ed512:
    R(0) = LD64((R(6)));
    x3_ = XLD((R(14)), 4);
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed546; }
    goto L_14ed522;
L_14ed522:
    rt_ucomi(&F, x3_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_P(&F)) { goto L_14ed53c; }
    goto L_14ed528;
L_14ed528:
    if (CC_NE(&F)) { goto L_14ed53c; }
    goto L_14ed52a;
L_14ed52a:
    rt_ucomi(&F, x1_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_14ed53c; }
    goto L_14ed531;
L_14ed531:
    if (CC_NE(&F)) { goto L_14ed53c; }
    goto L_14ed533;
L_14ed533:
    rt_ucomi(&F, x2_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_14ed53c; }
    goto L_14ed53a;
L_14ed53a:
    if (CC_E(&F)) { goto L_14ed546; }
    goto L_14ed53c;
L_14ed53c:
    ST32((R(7)+0x148ull), 0xbf800000ull);
    goto L_14ed546;
L_14ed546:
    STS32((R(4)+0x3cull), 0x3f800000ull);
    R(0) = (R(5)+0xffffffffffffff87ull);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (uint32_t)(0x3ull);
    memcpy(&x0_, &x3_, 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    XST((R(7)+0x170ull), x0_, 16);
    x10_ = XLD((R(2)+0x40ull), 4);
    x11_ = XLD((R(2)+0x44ull), 4);
    x12_ = XLD((R(2)+0x4cull), 4);
    x7_ = XLD((R(2)+0x50ull), 4);
    x4_ = XLD((R(2)+0x54ull), 4);
    x8_ = XLD((R(2)+0x5cull), 4);
    x5_ = XLD((R(2)+0x60ull), 4);
    x9_ = XLD((R(2)+0x64ull), 4);
    x6_ = XLD((R(2)+0x6cull), 4);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_14ed5c0;
L_14ed5c0:
    ST64((R(0)+0xfffffffffffffff8ull), R(3));
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed5ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed5c0; }
    goto L_14ed5d0;
L_14ed5d0:
    x13_ = XLDS(0x1f70010ull, 4);
    x3_ = x6_;
    x_MULSS(&x3_, x4_);
    x2_ = x5_;
    R(14) = (uint32_t)(0x1ull);
    R(15) = R(3);
    x_MULSS(&x2_, x8_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x1_ = x9_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x2_);
    x2_ = x8_;
    XSTS((R(4)+0x40ull), x0_, 8);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = x9_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_MULSS(&x1_, x12_);
    ST32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x6_, x10_);
    x0_ = x5_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x5_, x11_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x8_, x10_);
    x0_ = x1_;
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x5_, x9_);
    x_UNPCKLPS(&x0_, x6_);
    XST((R(5)+0xffffffffffffff8bull), x0_, 8);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x1_, x8_);
    XSTS((R(4)+0x28ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x4_, x10_);
    ST32((R(5)+0xffffffffffffff93ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x7_, x11_);
    x0_ = x2_;
    x_SUBSS(&x4_, x7_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff97ull), x0_, 8);
    XSTS((R(4)+0x28ull), x4_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    goto L_14ed6d0;
L_14ed6d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (R(15)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = R(15);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(0x1ull);
    x8_ = XLD((R(4)+R(9)*4+0x40ull), 4);
    x4_ = XLD((R(5)+R(9)*4+0xffffffffffffff83ull), 4);
    x0_ = x8_;
    x1_ = XLD((R(5)+R(9)*4+0xffffffffffffff87ull), 4);
    x10_ = x8_;
    x_SHUFPS(&x0_, x0_, 225);
    x_XORPS(&x10_, x13_);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x6_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_XORPS(&x6_, x13_);
    x3_ = x1_;
    x_XORPS(&x3_, x13_);
    R(8) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x8ull));
    x9_ = XLD((R(4)+R(8)*4+0x40ull), 4);
    x5_ = XLD((R(5)+R(8)*4+0xffffffffffffff83ull), 4);
    x12_ = x9_;
    x2_ = XLD((R(5)+R(8)*4+0xffffffffffffff87ull), 4);
    x_XORPS(&x12_, x13_);
    R(1) = (uint32_t)(LD8((R(0)+0x4b4ull)));
    memcpy(&x0_, &x12_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    memcpy(&x0_, &x10_, 4);
    x_SHUFPS(&x12_, x12_, 225);
    x_SHUFPS(&x0_, x0_, 39);
    if (CC_NE(&F)) {
    R(10) = R(2);
    }
    memcpy(&x0_, &x9_, 4);
    if (CC_NE(&F)) {
    R(2) = R(15);
    }
    x_SHUFPS(&x0_, x0_, 57);
    memcpy(&x12_, &x8_, 4);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x12_, x12_, 198);
    x11_ = x5_;
    x_XORPS(&x11_, x13_);
    R(0) = (R(2)+0x35ull);
    R(0) = (R(0)+R(0)*2);
    memcpy(&x12_, &x9_, 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x12_, x12_, 39);
    x7_ = x2_;
    memcpy(&x12_, &x10_, 4);
    x_SHUFPS(&x12_, x12_, 57);
    x_XORPS(&x7_, x13_);
    XST((R(7)+R(0)*8), x0_, 16);
    R(0) = (R(2)+R(2)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x4_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x11_, x11_, 225);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(7)+R(0)*8+0xa00ull), x0_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x7_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x3_, 4);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    XST((R(7)+R(0)*8+0xa10ull), x0_, 16);
    R(0) = (R(10)+0x35ull);
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XST((R(7)+R(0)*8), x12_, 16);
    x_SHUFPS(&x7_, x7_, 225);
    R(0) = (R(10)+R(10)*2);
    memcpy(&x11_, &x4_, 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    memcpy(&x7_, &x1_, 4);
    x_SHUFPS(&x11_, x11_, 198);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x11_, &x5_, 4);
    memcpy(&x7_, &x2_, 4);
    x_SHUFPS(&x11_, x11_, 39);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x11_, &x6_, 4);
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x11_, x11_, 57);
    { uint64_t a_ = R(15), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_SHUFPS(&x7_, x7_, 57);
    XSTS((R(4)+0x30ull), x11_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XST((R(7)+R(0)*8+0xa10ull), x7_, 16);
    XST((R(7)+R(0)*8+0xa00ull), x11_, 16);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed89aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed6d0; }
    goto L_14ed8a0;
L_14ed8a0:
    R(0) = LD64((R(6)+0x20ull));
    R(1) = (R(0)+0x200ull);
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_14ed8b8; }
    goto L_14ed8b1;
L_14ed8b1:
    R(3) = R(0);
    ST64((R(6)+0x20ull), R(1));
    goto L_14ed8b8;
L_14ed8b8:
    R(1) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x38ull), R(3));
    R(0) = (uint32_t)(LD32((R(1)+0x570ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x574ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x578ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x57cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x20ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x24ull)));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x28ull)));
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x2cull)));
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(7)+0x180ull), x0_, 16);
    { uint64_t a_ = LD64((R(7)+0x188ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed97e; }
    goto L_14ed935;
L_14ed935:
    R(0) = (uint32_t)(LD8((R(7)+0x181ull)));
    R(2) = (uint32_t)(LD8((R(7)+0x183ull)));
    R(1) = (uint32_t)(LD8((R(7)+0x182ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(7)+0x180ull)));
    x0_ = XLDS(0x1f70500ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = LD64((R(7)+0x188ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ed97e; }
    goto L_14ed971;
L_14ed971:
    XST((R(8)), x0_, 16);
    R(8) = (R(8)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed97cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed971; }
    goto L_14ed97e;
L_14ed97e:
    R(11) = (R(4)+0xf0ull);
    R(0) = R(7);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_14ed9c6:
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    ST32((R(7)+0x1c8cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(8);
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed9d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed505; }
    goto L_14ed9dd;
L_14ed9dd:
    x1_ = XLD((R(14)+0x4ull), 4);
    x2_ = XLD((R(14)+0x8ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x14ed9e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_14ed512;
}

void F_14ed9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_14ed9f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = (R(1)+0xb38ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(3) = R(1);
    R(0) = LD64((R(1)));
    R(9) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(9)), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LD32((R(6)+0x4ull)));
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x14eda52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_14fd6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(3)+0xb68ull));
    { uint64_t a_ = LD8((R(3)+0x1c88ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eda73; }
    goto L_14eda62;
L_14eda62:
    R(0) = LD64((R(3)+0xb48ull));
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eda73; }
    goto L_14eda6f;
L_14eda6f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14eda75;
L_14eda73:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14eda75;
L_14eda75:
    ST8((R(3)+0x1c89ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    R(1) = (uint32_t)(LD16((R(7)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eda8b; }
    goto L_14eda86;
L_14eda86:
    R(0) = R(5);
    goto L_14eda8e;
L_14eda8b:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_14eda8e;
L_14eda8e:
    ST32((R(3)+0xc14ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0xbe8ull), R(0));
    R(0) = LD64((R(3)+0xb70ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14edabd; }
    goto L_14edaa7;
L_14edaa7:
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14edabd; }
    goto L_14edaae;
L_14edaae:
    R(2) = (uint32_t)(LD16((R(7)+0x34ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xb50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_14edac2;
L_14edabd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(5);
    goto L_14edac2;
L_14edac2:
    x9_ = XLDS(0x1f6f970ull, 16);
    R(9) = (R(4)+0x40ull);
    x10_ = XLDS(0x1f70450ull, 16);
    x0_ = x9_;
    x_ANDPS(&x0_, XLDS(0x1f70450ull, 16));
    x1_ = x9_;
    x_ANDPS(&x1_, XLDS(0x1f70450ull, 16));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS(0x1f70450ull, 16);
    ST32((R(3)+0xc4cull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(3)+0xb80ull);
    ST64((R(3)+0xc20ull), R(1));
    x_ANDNPS(&x10_, XLD((R(7)), 16));
    R(0) = LD64((R(3)+0x8ull));
    x_ORPS(&x10_, x0_);
    x0_ = XLD((R(7)+0xcull), 16);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(5));
    XST((R(3)+0x9c0ull), x10_, 16);
    x_ANDNPS(&x8_, x0_);
    x_ORPS(&x8_, x1_);
    x0_ = x8_;
    x_SUBPS(&x0_, x10_);
    x_MULPS(&x0_, XLDS(0x1f6f360ull, 16));
    XST((R(3)+0x9d0ull), x0_, 16);
    x3_ = XLD((R(7)+0x30ull), 4);
    x4_ = XLD((R(0)+0x4a0ull), 4);
    x7_ = x3_;
    x5_ = XLD((R(0)+0x4a4ull), 4);
    x6_ = XLD((R(0)+0x4a8ull), 4);
    x_UNPCKLPS(&x7_, x3_);
    x7_.q[1] = x3_.q[0];
    x3_ = x0_;
    x_ADDPS(&x7_, XLD((R(0)+0x4c0ull), 16));
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x30ull);
    x1_ = x3_;
    STS64((R(4)+0x20ull), R(0));
    x_CMPPS(&x1_, x0_, 0);
    x2_ = x1_;
    x0_ = x9_;
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x5_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SUBPS(&x0_, x10_);
    x_RCPPS(&x1_, x2_);
    x_SUBPS(&x10_, x7_);
    x_MULPS(&x3_, x1_);
    XSTS((R(4)+0x40ull), x10_, 16);
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x7_);
    x_CVTTPS2DQ(&x0_, x0_);
    x_ADDPS(&x1_, x9_);
    XST((R(3)+0xb10ull), x0_, 16);
    x_CVTTPS2DQ(&x0_, x1_);
    x1_ = x7_;
    XST((R(3)+0xb20ull), x0_, 16);
    x_ADDPS(&x1_, x8_);
    R(1) = LD64((R(3)+0x8ull));
    XST((R(3)+0x9e0ull), x7_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x14edc19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1501470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(6) = (uint32_t)(0x8000ull);
    R(11) = LD64((R(3)+0x270ull));
    R(9) = LD64((R(3)+0x9a8ull));
    ST32((R(3)+0x1c80ull), (uint64_t)(uint32_t)R(5));
    goto L_14edc35;
L_14edc35:
    R(8) = (uint32_t)(LD16((R(11)+R(10)*2)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14edc92; }
    goto L_14edc40;
L_14edc40:
    R(2) = (R(8)+R(8)*2);
    R(0) = (uint32_t)(LD16((R(9)+R(2)*8)));
    ST16((R(11)+R(10)*2), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    ST16((R(9)+R(2)*8+0x2ull), (uint64_t)(uint16_t)R(0));
    ST16((R(9)+R(2)*8), (uint64_t)(uint16_t)R(5));
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    R(1) = (R(0)+R(0)*2);
    ST16((R(9)+R(1)*8), (uint64_t)(uint16_t)R(8));
    ST16((R(9)+0x2ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = LD64((R(3)+0x9a8ull));
    R(1) = (uint32_t)(LD16((R(0)+R(2)*8+0x4ull)));
    ST16((R(3)+R(1)*2+0xc80ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x1c80ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x1c80ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x14edc90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_14edc35;
L_14edc92:
    R(0) = (uint32_t)(LD16((R(7)+0x34ull)));
    R(11) = (R(4)+0xa0ull);
    R(5) = LD64((R(11)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    ST32((R(3)+0x1c90ull), (uint64_t)(uint32_t)R(0));
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_14edcd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_14edcd0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x78ull), R(6));
    R(6) = R(2);
    STS64((R(4)+0x80ull), R(7));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14edcfa; }
    goto L_14edcf1;
L_14edcf1:
    x0_ = XLDS(0x1f6f680ull, 16);
    goto L_14edd0f;
L_14edcfa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14edd08; }
    goto L_14edcff;
L_14edcff:
    x0_ = XLDS(0x1f6f6e0ull, 16);
    goto L_14edd0f;
L_14edd08:
    x0_ = XLDS(0x1f6f6f0ull, 16);
    goto L_14edd0f;
L_14edd0f:
    R(1) = (uint32_t)(LD32((R(2))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eddef; }
    goto L_14edd22;
L_14edd22:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0xffffffffffffffc8ull);
    R(8) = LD64((R(7)+0xb48ull));
    R(1) = (uint32_t)(0x2ull);
    x5_ = XLD((R(7)+0x9e0ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    goto L_14edd50;
L_14edd50:
    ST64((R(0)+0xfffffffffffffff8ull), R(2));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x14edd5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_14edd50; }
    goto L_14edd60;
L_14edd60:
    R(1) = (uint32_t)(LD32((R(8)+0x70ull)));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    x4_ = XLD((R(1)+R(2)*4), 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x4_, 16);
    x3_ = XLD((R(1)+R(2)*4+0x10ull), 8);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 170);
    x1_ = x4_;
    x_SUBSS(&x0_, XLD((R(7)+0x9e8ull), 4));
    x_SHUFPS(&x1_, x4_, 85);
    x2_ = x4_;
    x_SUBSS(&x1_, XLD((R(7)+0x9e4ull), 4));
    x_SHUFPS(&x4_, x4_, 255);
    x_SUBSS(&x2_, x5_);
    x_ADDSS(&x4_, x5_);
    XSTS((R(5)+0xffffffffffffffd0ull), x3_, 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x0_, XLD((R(7)+0x9e8ull), 4));
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = x3_;
    x_ADDSS(&x1_, XLD((R(7)+0x9e4ull), 4));
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    goto L_14edec3;
L_14eddef:
    R(10) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)(LD32((R(6)+0xcull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x4_ = XLD((R(7)+0x9c0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x5_ = XLD((R(7)+0x9e0ull), 16);
    x0_ = x4_;
    x3_ = XLD((R(7)+0x9d0ull), 16);
    x_SUBPS(&x0_, x5_);
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x_ADDPS(&x4_, x5_);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD32((R(6)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+R(11)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(5)+R(2)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    ST32((R(5)+R(11)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(2));
    x_CVTDQ2PS(&x1_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    ST32((R(5)+R(8)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+R(3)*4+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x70ull));
    STS32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(2));
    x_CVTDQ2PS(&x2_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x4_);
    x0_ = x1_;
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(5)+0xffffffffffffffc8ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    goto L_14edec3;
L_14edec3:
    R(0) = LD64((R(7)));
    R(7) = LDS64((R(4)+0x80ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(1) = LD64((R(0)));
    R(1) = LD64((R(1)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14edef1; }
    goto L_14ededf;
L_14ededf:
    R(0) = LD64((R(1)));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14edef1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14edef1;
L_14edef1:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_14edf00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_14edf00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe30ull);
    { uint64_t a_ = R(4), b_ = 0x2d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x9a8ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(1)+0xb48ull));
    R(6) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    XSTS((R(4)+0x280ull), x9_, 16);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0x70ull), R(3));
    R(7) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(15)+R(7)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0xc08ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc8ull), R(7));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0xbe8ull));
    R(8) = (uint32_t)(LD32((R(2)+R(0)+0x20ull)));
    x0_ = XLD((R(2)+R(0)), 16);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(8));
    x1_ = XLD((R(2)+R(0)+0x10ull), 16);
    R(0) = (uint32_t)(LD32((R(3)+0x13cull)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(8));
    XSTS((R(5)), x0_, 16);
    XSTS((R(5)+0x10ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14edf90; }
    goto L_14edf8a;
L_14edf8a:
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    goto L_14edf98;
L_14edf90:
    R(1) = (R(3)+R(0));
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    goto L_14edf98;
L_14edf98:
    R(0) = (uint32_t)(LD32((R(3)+0x140ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14edfa8; }
    goto L_14edfa2;
L_14edfa2:
    STS64((R(5)+0xffffffffffffffb0ull), R(13));
    goto L_14edfb0;
L_14edfa8:
    R(1) = (R(3)+R(0));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    goto L_14edfb0;
L_14edfb0:
    R(0) = (uint32_t)(LD32((R(3)+0x144ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14edfc0; }
    goto L_14edfba;
L_14edfba:
    STS64((R(5)+0xffffffffffffffb8ull), R(13));
    goto L_14edfc8;
L_14edfc0:
    R(1) = (R(3)+R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    goto L_14edfc8;
L_14edfc8:
    R(0) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(14) = (uint32_t)(0x1ull);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x9_, x9_);
    R(0) = LD64((R(6)+0x10ull));
    XSTS((R(4)+0x2b0ull), x6_, 16);
    XSTS((R(4)+0x2a0ull), x7_, 16);
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ee000; }
    goto L_14edff6;
L_14edff6:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef483; }
    goto L_14ee000;
L_14ee000:
    R(8) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(LDS32((R(5)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(5)+0x8ull));
    STS64((R(4)+0x2c8ull), R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x290ull), x8_, 16);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    XSTS((R(4)+0x270ull), x10_, 16);
    XSTS((R(4)+0x260ull), x11_, 16);
    R(1) = (uint32_t)((R(8)+R(2)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3)+0x5cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((R(2)+R(8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ee075; }
    goto L_14ee05b;
L_14ee05b:
    R(0) = (uint32_t)(LD32((R(3)+0x58ull)));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(6)+0xc60ull), (uint64_t)(uint32_t)R(1));
    ST64((R(6)+0xc58ull), R(0));
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(9));
    goto L_14ee075;
L_14ee075:
    x0_ = XLDS(0x1f70010ull, 4);
    R(1) = (R(15)+R(7)*8);
    ST32((R(6)+0xc68ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(6)+0xc6cull), (uint64_t)(uint32_t)R(2));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(6)+0xc70ull), (uint64_t)(uint32_t)R(11));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST8((R(6)+0xc7cull), (uint64_t)(uint8_t)R(0));
    ST32((R(6)+0xc78ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(6)+0x28ull));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x8ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x9ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0xaull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0xbull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0xb70ull));
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(6)+0x8ull));
    x8_ = XLD((R(0)+0x80ull), 4);
    x10_ = XLD((R(0)+0x84ull), 4);
    x_XORPS(&x8_, x0_);
    x11_ = XLD((R(0)+0x88ull), 4);
    x_XORPS(&x10_, x0_);
    R(1) = (uint32_t)(LD8((R(0)+0x561ull)));
    x_XORPS(&x11_, x0_);
    XSTS((R(5)+0x228ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x8_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x10_, 4);
    XSTS((R(5)+0x210ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x11_, 4);
    STS8((R(5)+0x218ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef45b; }
    goto L_14ee153;
L_14ee153:
    x7_ = XLDS(0x1f6ffe0ull, 4);
    x6_ = XLDS(0x1f6ded0ull, 4);
    XSTS((R(4)+0x250ull), x12_, 16);
    XSTS((R(4)+0x240ull), x13_, 16);
    XSTS((R(4)+0x230ull), x14_, 16);
    XSTS((R(4)+0x220ull), x15_, 16);
    goto L_14ee190;
L_14ee190:
    R(0) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x68ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ef415; }
    goto L_14ee1b1;
L_14ee1b1:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (R(6)+0x38ull);
    STS64((R(4)+0x30ull), R(11));
    goto L_14ee1c0;
L_14ee1c0:
    { uint64_t a_ = LD32((R(6)+0xc78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ee3df; }
    goto L_14ee1cd;
L_14ee1cd:
    { uint64_t a_ = LD8((R(6)+0xc7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(LD32((R(6)+0xc68ull)));
    if (CC_NE(&F)) { goto L_14ee273; }
    goto L_14ee1e1;
L_14ee1e1:
    R(9) = LD64((R(6)+0xc58ull));
    R(7) = (uint32_t)(LD32((R(6)+0xc6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(6)+0xc64ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)(LD32((R(9)+R(2)*4)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(10) = (uint32_t)(LD32((R(9)+R(0)*4)));
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = LD32((R(6)+0xc60ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0xc60ull), r_);
    }
    R(0) = (uint32_t)((R(7)+R(11)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = (uint32_t)(0x20ull);
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(0x1full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(6)+0xc68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(6)+0xc78ull), (uint64_t)(uint32_t)R(2));
    ST32((R(6)+0xc74ull), (uint64_t)(uint32_t)R(0));
    goto L_14ee3da;
L_14ee273:
    R(3) = (uint32_t)(LD32((R(6)+0xc64ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = LD64((R(6)+0xc58ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ee2d4; }
    goto L_14ee28d;
L_14ee28d:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x20ull);
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(1) = (uint32_t)(0x1full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ee30b;
L_14ee2d4:
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(10)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ee30b;
L_14ee30b:
    { uint64_t a_ = LD32((R(6)+0xc60ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0xc60ull), r_);
    }
    R(0) = (uint32_t)((R(11)+R(3)));
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)(LD32((R(6)+0xc6cull)));
    ST32((R(6)+0xc74ull), (uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)(LD32((R(6)+0xc64ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = LD64((R(6)+0xc58ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ee38b; }
    goto L_14ee344;
L_14ee344:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x20ull);
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(1) = (uint32_t)(0x1full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ee3c2;
L_14ee38b:
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t b_ = (uint64_t)(uint32_t)R(10), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(10)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ee3c2;
L_14ee3c2:
    { uint64_t a_ = LD32((R(6)+0xc60ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0xc60ull), r_);
    }
    R(0) = (uint32_t)((R(11)+R(3)));
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0xc78ull), (uint64_t)(uint32_t)R(10));
    goto L_14ee3da;
L_14ee3da:
    R(11) = LDS64((R(4)+0x30ull));
    goto L_14ee3df;
L_14ee3df:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0xc74ull)));
    { uint64_t a_ = LD32((R(6)+0xc70ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0xc70ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0xc78ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0xc78ull), r_);
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(6)+0xc74ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0xb40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ee40d; }
    goto L_14ee408;
L_14ee408:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_14ee41e;
L_14ee40d:
    R(1) = LD64((R(6)+0xb50ull));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+R(10)*4)));
    goto L_14ee41e;
L_14ee41e:
    R(0) = LD64((R(6)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_14ee44d; }
    goto L_14ee43c;
L_14ee43c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(15)+0x80ull), (uint64_t)(uint32_t)R(10));
    ST32((R(15)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_14ee44d;
L_14ee44d:
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x30ull), R(11));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ee455ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ee1c0; }
    goto L_14ee45b;
L_14ee45b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef40f; }
    goto L_14ee464;
L_14ee464:
    R(9) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(0) = (R(6)+0x38ull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ee475; }
    goto L_14ee471;
L_14ee471:
    ST64((R(6)+0x30ull), R(0));
    goto L_14ee475;
L_14ee475:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(5)+0x220ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    ST64((R(6)+0x20ull), R(0));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ee4a2; }
    goto L_14ee485;
L_14ee485:
    R(1) = LD64((R(6)+0x30ull));
    R(2) = LD64((R(6)+0x28ull));
    R(0) = (uint32_t)(LD32((R(1))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_14ee4a2;
L_14ee4a2:
    R(2) = LD64((R(6)+0x20ull));
    R(8) = LD64((R(6)+0x18ull));
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ef418; }
    goto L_14ee4d1;
L_14ee4d1:
    R(15) = (uint32_t)(0x8ull);
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(12));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14ee4e1;
L_14ee4e1:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(15)+0x30ull)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ee5c9; }
    goto L_14ee506;
L_14ee506:
    R(1) = LD64((R(6)+0x30ull));
    R(2) = LD64((R(6)+0x28ull));
    R(0) = (uint32_t)(LD32((R(15)+R(1))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(6)+0x170ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x4_ = XLD((R(0)+R(2)), 16);
    x5_ = XLD((R(0)+R(2)+0x10ull), 16);
    x0_ = x4_;
    x_MAXPS(&x0_, x1_);
    x2_ = x5_;
    x_SHUFPS(&x4_, x4_, 255);
    x_MINPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6e9e0ull, 16));
    x_MULPS(&x2_, x2_);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, XLD((R(6)+0x160ull), 16));
    x_CMPPS(&x5_, x3_, 2);
    x_CMPPS(&x3_, x4_, 1);
    x_ORPS(&x5_, x3_);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ee5c9; }
    goto L_14ee58f;
L_14ee58f:
    R(0) = LD64((R(6)+0x10ull));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(8)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+R(2)*4), r_);
    }
    R(0) = LD64((R(6)));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(1));
    goto L_14ef3dc;
L_14ee5c9:
    R(2) = LD64((R(6)+0x20ull));
    R(13) = LD64((R(6)+0x18ull));
    R(0) = (uint32_t)(LD32((R(15)+R(2))));
    R(1) = (R(0)+R(0)*2);
    x14_ = XLDS(0x1f70450ull, 16);
    R(10) = LD64((R(6)+0x8ull));
    x1_ = x14_;
    R(0) = (uint32_t)(LD32((R(15)+R(2)+0xfffffffffffffff8ull)));
    x3_ = x14_;
    x9_ = XLDS(0x1f6f970ull, 16);
    x15_ = x14_;
    x_ANDPS(&x14_, x9_);
    x_ANDPS(&x3_, x9_);
    x2_ = XLD((R(10)+0x4c0ull), 16);
    R(1) = (R(10)+0x4d4ull);
    R(7) = (uint32_t)(LD32((R(10)+0x4acull)));
    R(12) = (R(0)+R(0)*2);
    x0_ = XLD((R(13)+R(12)*8), 16);
    R(0) = (R(12)*8);
    STS64((R(4)+0x30ull), R(12));
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(13)+0xcull), 16);
    R(0) = (R(6)+0xb80ull);
    x_ORPS(&x14_, x1_);
    x_SUBPS(&x14_, x2_);
    x_ANDNPS(&x15_, x0_);
    x_ORPS(&x15_, x3_);
    x_ADDPS(&x15_, x2_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ee668; }
    goto L_14ee666;
L_14ee666:
    R(7) = (uint32_t)(LD32((R(0))));
    goto L_14ee668;
L_14ee668:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(11) = (R(0)+0x4ull);
    if (CC_E(&F)) {
    R(11) = R(1);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ee99a; }
    goto L_14ee67b;
L_14ee67b:
    x8_ = XLD((R(10)+0x540ull), 16);
    x0_ = x15_;
    x_XORPS(&x10_, x10_);
    x_XORPS(&x7_, x7_);
    x_CMPPS(&x0_, XLD((R(10)+0x530ull), 16), 1);
    x_CMPPS(&x8_, x14_, 1);
    x_ORPS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14ee820; }
    goto L_14ee6a9;
L_14ee6a9:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(7)+R(0)*4));
    goto L_14ee6c0;
L_14ee6c0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    x0_ = x15_;
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x4ull)));
    R(1) = R(0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_ANDPS(&x0_, XLD((R(10)+R(0)*8), 16));
    x6_ = XLD((R(10)+R(0)*8), 16);
    R(0) = (R(1)+0x1eull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x6_, x14_);
    x_ORPS(&x6_, x0_);
    x0_ = x15_;
    x_MULPS(&x6_, XLD((R(10)+R(0)*8), 16));
    R(0) = (R(2)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, XLD((R(10)+R(0)*8), 16));
    x5_ = XLD((R(10)+R(0)*8), 16);
    R(0) = (R(2)+0x1eull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x5_, x14_);
    x_ORPS(&x5_, x0_);
    x0_ = x15_;
    x_MULPS(&x5_, XLD((R(10)+R(0)*8), 16));
    R(0) = (R(8)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, XLD((R(10)+R(0)*8), 16));
    x2_ = XLD((R(10)+R(0)*8), 16);
    R(0) = (R(8)+0x1eull);
    x_ANDNPS(&x2_, x14_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ORPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x2_, XLD((R(10)+R(0)*8), 16));
    R(0) = (R(9)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, XLD((R(10)+R(0)*8), 16));
    x4_ = x2_;
    x3_ = XLD((R(10)+R(0)*8), 16);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    R(0) = (R(9)+0x1eull);
    x_SHUFPS(&x4_, x2_, 85);
    x_ANDNPS(&x3_, x14_);
    x_ORPS(&x3_, x0_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8), 16));
    x_ADDPS(&x4_, x1_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x4_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_ADDPS(&x2_, x3_);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 85);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MINPS(&x4_, x2_);
    x_ADDPS(&x3_, x1_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 85);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x2_, x0_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x6_);
    x_MINPS(&x2_, x3_);
    x_MINPS(&x2_, x4_);
    x_MINPS(&x7_, x2_);
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ee80dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ee6c0; }
    goto L_14ee813;
L_14ee813:
    x6_ = XLDS(0x1f6ded0ull, 4);
    R(12) = LDS64((R(4)+0x30ull));
    goto L_14ee820;
L_14ee820:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ee8e3; }
    goto L_14ee829;
L_14ee829:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ee88e; }
    goto L_14ee82e;
L_14ee82e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ee931; }
    goto L_14ee837;
L_14ee837:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    x0_ = x15_;
    R(1) = R(0);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, XLD((R(10)+R(0)*8), 16));
    x3_ = XLD((R(10)+R(0)*8), 16);
    R(0) = (R(1)+0x1eull);
    x_ANDNPS(&x3_, x14_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x7_, x2_);
    goto L_14ee88e;
L_14ee88e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x15_);
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x7_, x2_);
    goto L_14ee8e3;
L_14ee8e3:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    R(0) = (R(1)+0x34ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8), 16);
    R(0) = (R(1)+0x1eull);
    x3_ = x0_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x15_);
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, XLD((R(10)+R(0)*8), 16));
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_MINPS(&x7_, x2_);
    goto L_14ee931;
L_14ee931:
    x_CMPPS(&x7_, x10_, 1);
    x_ORPS(&x7_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    x7_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ee98a; }
    goto L_14ee949;
L_14ee949:
    R(0) = LD64((R(6)+0x10ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    x_XORPS(&x9_, x9_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(8)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+R(2)*4), r_);
    }
    R(0) = LD64((R(6)));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(1));
    goto L_14ef3dc;
L_14ee98a:
    x8_ = XLDS((R(5)+0x228ull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    goto L_14ee99a;
L_14ee99a:
    { uint64_t a_ = LD8((R(6)+0x1c89ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eeb23; }
    goto L_14ee9a7;
L_14ee9a7:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(15)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LDS64((R(5)+0xffffffffffffffd8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LDS8((R(5)+0x218ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eedf5; }
    goto L_14ee9c4;
L_14ee9c4:
    x2_ = XLD((R(10)+0x4a0ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x30ull), 4));
    x1_ = XLD((R(10)+0x4a4ull), 4);
    x_SUBSS(&x1_, XLD((R(9)+0x34ull), 4));
    x0_ = XLD((R(10)+0x4a8ull), 4);
    x_SUBSS(&x0_, XLD((R(9)+0x38ull), 4));
    x3_ = XLD((R(6)+0x1c84ull), 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(4)+0x48ull), x1_, 4);
    R(2) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(4)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x2cull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14eea58; }
    goto L_14eea46;
L_14eea46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x2ull);
    R(2) = (uint32_t)(0x0ull);
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_14eea63;
L_14eea58:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14eea63;
L_14eea63:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+R(1)*4+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eea7b; }
    goto L_14eea74;
L_14eea74:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_14eeac5;
L_14eea7b:
    x0_ = XLD((R(4)+R(1)*4+0x70ull), 4);
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x70ull)));
    x_ANDPS(&x0_, x7_);
    x1_ = x6_;
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    x_DIVSS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(4)+R(0)*4+0x70ull), 4));
    x_MULSS(&x0_, XLD((R(4)+R(8)*4+0x70ull), 4));
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x0_, x6_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(11) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    goto L_14eeac5;
L_14eeac5:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x4cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(8)*8)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(0) = (uint32_t)(LD32((R(9)+R(8)*8+0x4ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    x0_ = XLD((R(4)+R(8)*4+0x70ull), 4);
    R(0) = (uint32_t)(LD16((R(0)+R(2)*2)));
    x_ANDPS(&x0_, x7_);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x3_, XLDS((R(4)+0x30ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_14eef66; }
    goto L_14eeb23;
L_14eeb23:
    x5_ = x14_;
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x4_ = x15_;
    x_MULPS(&x0_, XLD((R(10)+0x50ull), 16));
    x_SUBPS(&x4_, x14_);
    x_SHUFPS(&x5_, x14_, 170);
    x1_ = x14_;
    x_MULPS(&x5_, XLD((R(10)+0x60ull), 16));
    x_SHUFPS(&x1_, x14_, 0);
    x3_ = x4_;
    x_MULPS(&x1_, XLD((R(10)+0x40ull), 16));
    x6_ = x4_;
    x_ADDPS(&x5_, XLD((R(10)+0x70ull), 16));
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, XLD((R(10)+0x50ull), 16));
    x_SHUFPS(&x6_, x4_, 170);
    x_MULPS(&x6_, XLD((R(10)+0x60ull), 16));
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(10)+0x40ull), 16));
    x_ADDPS(&x5_, x1_);
    x11_ = x6_;
    x12_ = x6_;
    x_SHUFPS(&x11_, x6_, 0);
    x_SHUFPS(&x12_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 255);
    x_ADDPS(&x4_, x5_);
    x1_ = x5_;
    x_ADDPS(&x1_, x3_);
    x8_ = x5_;
    x2_ = x4_;
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x1_);
    x_ADDPS(&x2_, x3_);
    x_UNPCKHPS(&x4_, x1_);
    x_UNPCKLPS(&x8_, x2_);
    x_UNPCKHPS(&x5_, x2_);
    x13_ = x8_;
    x_UNPCKLPS(&x13_, x0_);
    x_XORPS(&x2_, x2_);
    x_UNPCKHPS(&x8_, x0_);
    x_ADDPS(&x11_, x13_);
    x_UNPCKHPS(&x5_, x4_);
    x_ADDPS(&x12_, x8_);
    x_ADDPS(&x6_, x5_);
    x1_ = x5_;
    x_CMPPS(&x1_, x2_, 0);
    x0_ = x1_;
    x_ANDNPS(&x1_, x5_);
    x_ANDPS(&x0_, x9_);
    x_ORPS(&x0_, x1_);
    x_RCPPS(&x7_, x0_);
    x1_ = x6_;
    x_CMPPS(&x1_, x2_, 0);
    x0_ = x1_;
    x3_ = x7_;
    x_ANDPS(&x0_, x9_);
    x_MULPS(&x3_, x13_);
    x_ANDNPS(&x1_, x6_);
    x_MULPS(&x7_, x8_);
    x_ORPS(&x0_, x1_);
    x_RCPPS(&x10_, x0_);
    x0_ = x5_;
    XSTS((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x9_ = x10_;
    XSTS((R(5)+0xa0ull), x7_, 16);
    x_MINPS(&x0_, x6_);
    x_MULPS(&x9_, x11_);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_MULPS(&x10_, x12_);
    XSTS((R(5)+0xb0ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14eefae; }
    goto L_14eec45;
L_14eec45:
    x1_ = XLDS(0x1f70010ull, 16);
    x3_ = x1_;
    x_XORPS(&x1_, x6_);
    x4_ = x1_;
    x_XORPS(&x3_, x5_);
    x_CMPPS(&x1_, x12_, 1);
    x_CMPPS(&x12_, x6_, 1);
    x_CMPPS(&x4_, x11_, 1);
    XSTS((R(4)+0x30ull), x12_, 16);
    x9_ = x3_;
    x_CMPPS(&x3_, x8_, 1);
    x_CMPPS(&x8_, x5_, 1);
    XSTS((R(4)+0x60ull), x8_, 16);
    x12_ = x3_;
    x_ANDPS(&x12_, x8_);
    x8_ = x1_;
    x_ANDPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x7_ = x12_;
    x_ANDPS(&x7_, XLDS((R(5)+0xa0ull), 16));
    x2_ = x12_;
    x_ANDNPS(&x2_, XLDS(0x1f6f970ull, 16));
    x0_ = x8_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ORPS(&x2_, x7_);
    x_CMPPS(&x11_, x6_, 1);
    x_CMPPS(&x9_, x13_, 1);
    x_CMPPS(&x13_, x5_, 1);
    x5_ = x8_;
    XSTS((R(5)+0x80ull), x11_, 16);
    x_ANDPS(&x2_, x3_);
    XSTS((R(5)+0x90ull), x13_, 16);
    x11_ = x4_;
    x_ANDPS(&x5_, x10_);
    x10_ = XLDS(0x1f70220ull, 16);
    x_ORPS(&x0_, x5_);
    x_ANDPS(&x11_, XLDS((R(5)+0x80ull), 16));
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x10_);
    x_ANDNPS(&x3_, x10_);
    x_ORPS(&x0_, x1_);
    x_ANDNPS(&x12_, x10_);
    x_ORPS(&x2_, x3_);
    x1_ = x11_;
    x_ANDNPS(&x1_, XLDS(0x1f6f970ull, 16));
    x3_ = x11_;
    x_ANDPS(&x3_, XLDS((R(5)+0xb0ull), 16));
    x_ANDNPS(&x8_, x10_);
    x_MINPS(&x2_, x0_);
    x_ORPS(&x1_, x3_);
    x13_ = x9_;
    x_ANDPS(&x13_, XLDS((R(5)+0x90ull), 16));
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x4_, x10_);
    x_ORPS(&x12_, x7_);
    x_ORPS(&x1_, x4_);
    x_ORPS(&x8_, x5_);
    x0_ = x13_;
    x6_ = x13_;
    x_ANDNPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_ANDNPS(&x11_, x10_);
    x_ANDPS(&x6_, XLDS((R(5)+0xfffffffffffffff0ull), 16));
    x_ORPS(&x11_, x3_);
    x_ORPS(&x0_, x6_);
    x_ANDPS(&x0_, x9_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x0_, x9_);
    x_MINPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x4_ = x0_;
    x_UNPCKHPS(&x0_, x2_);
    x_UNPCKLPS(&x4_, x2_);
    x_MINPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x8_, x0_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ANDPS(&x12_, x0_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x12_, x0_);
    x_MAXPS(&x12_, x8_);
    x0_ = XLDS((R(5)+0x80ull), 16);
    x_ANDNPS(&x13_, x10_);
    x_ANDPS(&x11_, x0_);
    x_ORPS(&x13_, x6_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x90ull), 16);
    x_ANDPS(&x13_, x0_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x13_, x0_);
    x_MAXPS(&x13_, x11_);
    x1_ = x13_;
    x_UNPCKHPS(&x13_, x12_);
    x_UNPCKLPS(&x1_, x12_);
    x_MAXPS(&x1_, x13_);
    goto L_14eefdc;
L_14eedf5:
    x3_ = XLD((R(10)+0x80ull), 4);
    x2_ = XLD((R(10)+0x84ull), 4);
    x4_ = XLD((R(10)+0x88ull), 4);
    x5_ = XLD((R(10)+0x8cull), 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(4)+0x48ull), x10_, 4);
    R(2) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(4)+0x30ull), x8_, 4);
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x5_, 4);
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x3cull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14eee7d; }
    goto L_14eee6b;
L_14eee6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x2ull);
    R(2) = (uint32_t)(0x0ull);
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_14eee88;
L_14eee7d:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14eee88;
L_14eee88:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+R(1)*4+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eeea0; }
    goto L_14eee99;
L_14eee99:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_14eeeea;
L_14eeea0:
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffa0ull), 4);
    R(0) = (uint32_t)((R(1)+R(1)));
    R(2) = (uint32_t)(LD32((R(5)+R(1)*4+0xffffffffffffffa0ull)));
    x_ANDPS(&x0_, x7_);
    x1_ = x6_;
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    x_DIVSS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(5)+R(0)*4+0xffffffffffffffa0ull), 4));
    x_MULSS(&x0_, XLD((R(5)+R(8)*4+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x0_, x6_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(11) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    goto L_14eeeea;
L_14eeeea:
    x_MULSS(&x2_, XLD((R(9)+0x34ull), 4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    x_MULSS(&x3_, XLD((R(9)+0x30ull), 4));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x_MULSS(&x4_, XLD((R(9)+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x4cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x2_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+R(8)*8)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x2_, x4_);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ADDSS(&x2_, x5_);
    R(2) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(0) = (uint32_t)(LD32((R(9)+R(8)*8+0x4ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    x_MULSS(&x2_, XLD((R(5)+R(8)*4+0xffffffffffffff80ull), 4));
    R(0) = (uint32_t)(LD16((R(0)+R(2)*2)));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ANDPS(&x2_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14eef60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14eeb23; }
    goto L_14eef66;
L_14eef66:
    { uint64_t a_ = LDS64((R(5)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14eef8b; }
    goto L_14eef6d;
L_14eef6d:
    R(0) = LD64((R(6)+0x10ull));
    R(2) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(8)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+R(2)*4), r_);
    }
    goto L_14eef8b;
L_14eef8b:
    R(0) = LD64((R(6)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_XORPS(&x9_, x9_);
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(1));
    goto L_14ef3dc;
L_14eefae:
    x0_ = x3_;
    x1_ = x7_;
    x_MINPS(&x1_, x10_);
    x_MINPS(&x0_, x9_);
    x_MAXPS(&x3_, x9_);
    x_MAXPS(&x7_, x10_);
    x4_ = x0_;
    x_UNPCKHPS(&x0_, x1_);
    x_UNPCKLPS(&x4_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x1_, x7_);
    x_UNPCKHPS(&x3_, x7_);
    x_MAXPS(&x1_, x3_);
    x_MINPS(&x4_, x0_);
    goto L_14eefdc;
L_14eefdc:
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x0_ = x4_;
    x0_.q[0] = x4_.q[1];
    x2_ = x5_;
    x_MINPS(&x4_, x0_);
    x0_ = x1_;
    x0_.q[0] = x1_.q[1];
    x_MAXPS(&x1_, x0_);
    x4_.q[1] = x1_.q[0];
    x1_ = x4_;
    x_MINPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_MAXPS(&x1_, XLDS(0x1f70220ull, 16));
    x0_ = x1_;
    x0_.q[0] = x1_.q[1];
    x_SUBPS(&x0_, x1_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 85);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS(0x1f6fce0ull, 16);
    x_MULPS(&x0_, x4_);
    x_MULSS(&x6_, XLDS(0x1f6da20ull, 4));
    x_ADDPS(&x0_, XLDS(0x1f6fcf0ull, 16));
    x_CVTTPS2DQ(&x1_, x0_);
    x3_ = x1_;
    x4_ = x1_;
    x_PCMPGTD(&x3_, x5_);
    x0_ = x3_;
    x_PAND(&x4_, x3_);
    x_PANDN(&x0_, x5_);
    x_PAND(&x2_, x3_);
    x_PANDN(&x3_, x1_);
    x_POR(&x4_, x0_);
    x0_ = XLDS(0x1f6e600ull, 16);
    x_POR(&x2_, x3_);
    x1_ = x0_;
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x1c8cull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x30ull), x1_, 16);
    if (CC_BE(&F)) { goto L_14ef0cb; }
    goto L_14ef08a;
L_14ef08a:
    R(0) = LD64((R(6)+0x10ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    x_XORPS(&x9_, x9_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = LD64((R(0)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(8)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+R(2)*4), r_);
    }
    R(0) = LD64((R(6)));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_14ef3cb;
L_14ef0cb:
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = LDS32((R(4)+0x38ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ef3c4; }
    goto L_14ef0d9;
L_14ef0d9:
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = LDS32((R(4)+0x3cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ef3c4; }
    goto L_14ef0e7;
L_14ef0e7:
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef1a3; }
    goto L_14ef0f6;
L_14ef0f6:
    x0_ = XLD((R(10)+0x340ull), 16);
    x_XORPS(&x9_, x9_);
    x2_ = XLD((R(10)+0x20ull), 16);
    x1_ = x0_;
    x3_ = XLD((R(10)+0x30ull), 16);
    x_ANDNPS(&x1_, x15_);
    x_ANDPS(&x0_, x14_);
    x_ORPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x3_, x1_);
    x4_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x4_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x4_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_UNPCKLPS(&x4_, x2_);
    rt_ucomi(&F, x9_.f[0], (x4_).f[0]);
    XSTS((R(4)+0x60ull), x4_, 16);
    if (CC_B(&F)) { goto L_14ef177; }
    goto L_14ef172;
L_14ef172:
    x_XORPS(&x4_, x4_);
    goto L_14ef17d;
L_14ef177:
    x_DIVSS(&x4_, XLDS((R(4)+0x64ull), 4));
    goto L_14ef17d;
L_14ef17d:
    R(9) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(8) = (R(6)+0x1d8ull);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(2) = (R(4)+0x30ull);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x3_ = x4_;
    R(1) = (R(9)+R(1)*8);
    R(4) -= 8; STS64(R(4), 0x14ef1a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f22a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ef1c1;
L_14ef1a3:
    R(8) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(2) = (R(4)+0x30ull);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(8)+R(1)*8);
    R(4) -= 8; STS64(R(4), 0x14ef1bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f2140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x9_, x9_);
    goto L_14ef1c1;
L_14ef1c1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef3c8; }
    goto L_14ef1c9;
L_14ef1c9:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(3);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(0)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(2) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD32((R(2)+R(8)*4)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+R(8)*4), r_);
    }
    R(0) = LD64((R(6)+0x10ull));
    R(2) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef21f; }
    goto L_14ef20a;
L_14ef20a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ef21c; }
    goto L_14ef213;
L_14ef213:
    R(1) = R(0);
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(3));
    goto L_14ef21c;
L_14ef21c:
    { uint64_t a_ = LD32((R(2)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0xcull), r_);
    }
    goto L_14ef21f;
L_14ef21f:
    R(0) = LD64((R(6)+0x10ull));
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef230; }
    goto L_14ef22c;
L_14ef22c:
    { uint64_t a_ = LD32((R(1)+R(8)*4)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+R(8)*4), r_);
    }
    goto L_14ef230;
L_14ef230:
    R(10) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD64((R(10)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef316; }
    goto L_14ef23f;
L_14ef23f:
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef29e; }
    goto L_14ef246;
L_14ef246:
    R(1) = LD64((R(6)+0x30ull));
    R(9) = LD64((R(6)+0x28ull));
    R(0) = (uint32_t)(LD32((R(15)+R(1))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)(LD32((R(15)+R(1)+0xfffffffffffffff8ull)));
    R(2) = R(9);
    R(0) = (uint32_t)(LD32((R(15)+R(1))));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(15)+R(1)+0xfffffffffffffff8ull)));
    R(1) = (R(2)+0x10ull);
    x1_ = XLD((R(8)+R(9)), 16);
    R(2) = (uint32_t)(LDS32((R(5)+0x220ull)));
    R(8) = (R(13)+0xcull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(8)+R(12)*8);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(2));
    goto L_14ef2bb;
L_14ef29e:
    R(0) = (uint32_t)(LDS32((R(5)+0x220ull)));
    R(8) = (R(13)+0xcull);
    x1_ = XLD((R(13)+R(12)*8), 16);
    R(8) = (R(8)+R(12)*8);
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(8);
    goto L_14ef2bb;
L_14ef2bb:
    x0_ = XLD((R(6)+0x170ull), 16);
    x2_ = XLD((R(1)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x54ull)));
    x_MAXPS(&x1_, x0_);
    x_MINPS(&x2_, x1_);
    x_SUBPS(&x2_, x0_);
    x_ANDPS(&x2_, XLDS(0x1f6e9e0ull, 16));
    x_MULPS(&x2_, x2_);
    x3_ = x2_;
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ef310; }
    goto L_14ef304;
L_14ef304:
    R(1) = R(0);
    R(0) = LD64((R(10)+0x48ull));
    XST((R(0)+R(1)*4), x3_, 4);
    goto L_14ef310;
L_14ef310:
    { uint64_t a_ = LD32((R(10)+0x54ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(10)+0x54ull), r_);
    }
    goto L_14ef31e;
L_14ef316:
    R(8) = (R(13)+0xcull);
    R(8) = (R(8)+R(12)*8);
    goto L_14ef31e;
L_14ef31e:
    R(2) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD64((R(2)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef341; }
    goto L_14ef329;
L_14ef329:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ef33e; }
    goto L_14ef332;
L_14ef332:
    R(1) = R(0);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+R(1)*4), x6_, 4);
    goto L_14ef33e;
L_14ef33e:
    { uint64_t a_ = LD32((R(2)+0x64ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x64ull), r_);
    }
    goto L_14ef341;
L_14ef341:
    R(1) = LD64((R(6)));
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef3c8; }
    goto L_14ef34e;
L_14ef34e:
    { uint64_t a_ = LD8((R(1)+0x38ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef3c8; }
    goto L_14ef354;
L_14ef354:
    x0_ = XLDS(0x1f6f9a0ull, 16);
    x1_ = XLD((R(13)+R(12)*8+0x10ull), 4);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(8)), 4);
    XSTS((R(5)+0x48ull), x0_, 4);
    x0_ = XLD((R(13)+R(12)*8+0x14ull), 4);
    XSTS((R(5)+0x4cull), x1_, 4);
    x1_ = XLD((R(13)+R(12)*8), 4);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(13)+R(12)*8+0x4ull), 4);
    XSTS((R(5)+0x54ull), x1_, 4);
    x1_ = XLD((R(13)+R(12)*8+0x8ull), 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    XSTS((R(5)+0x5cull), x1_, 4);
    R(1) = LD64((R(0)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef3c8; }
    goto L_14ef3af;
L_14ef3af:
    R(0) = LD64((R(1)));
    R(9) = (R(4)+0x60ull);
    R(8) = (R(5)+0x48ull);
    R(2) = (R(5)+0x54ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x14ef3c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_14ef3c8;
L_14ef3c4:
    x_XORPS(&x9_, x9_);
    goto L_14ef3c8;
L_14ef3c8:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_14ef3cb;
L_14ef3cb:
    x11_ = XLDS((R(5)+0x210ull), 4);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    goto L_14ef3dc;
L_14ef3dc:
    x6_ = XLDS(0x1f6ded0ull, 4);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffe0ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffe0ull), r_);
    }
    x8_ = XLDS((R(5)+0x228ull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    R(9) = LDS64((R(5)+0xffffffffffffffc0ull));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ef400ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ee4e1; }
    goto L_14ef406;
L_14ef406:
    R(12) = (uint32_t)(LDS32((R(5)+0x220ull)));
    goto L_14ef418;
L_14ef40f:
    R(0) = (uint32_t)(LDS32((R(5)+0x220ull)));
    goto L_14ef415;
L_14ef415:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_14ef418;
L_14ef418:
    R(11) = LDS64((R(5)+0x68ull));
    R(13) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ef425ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ee190; }
    goto L_14ef42b;
L_14ef42b:
    R(3) = LDS64((R(5)+0x70ull));
    R(7) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(15) = LDS64((R(5)+0xffffffffffffffd0ull));
    x15_ = XLDS((R(4)+0x220ull), 16);
    x14_ = XLDS((R(4)+0x230ull), 16);
    x13_ = XLDS((R(4)+0x240ull), 16);
    x12_ = XLDS((R(4)+0x250ull), 16);
    goto L_14ef45b;
L_14ef45b:
    R(8) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x10_ = XLDS((R(4)+0x270ull), 16);
    x8_ = XLDS((R(4)+0x290ull), 16);
    R(12) = LDS64((R(4)+0x2c8ull));
    x11_ = XLDS((R(4)+0x260ull), 16);
    goto L_14ef483;
L_14ef483:
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD64((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef645; }
    goto L_14ef492;
L_14ef492:
    R(0) = (uint32_t)(LDS16((R(5)+0x18ull)));
    x6_ = XLD((R(6)+0x9c0ull), 16);
    x4_ = XLD((R(6)+0x9d0ull), 16);
    x5_ = XLD((R(6)+0x9e0ull), 16);
    R(2) = (uint32_t)(LDS32((R(5)+0x1cull)));
    R(1) = (uint32_t)(LDS32((R(5)+0x18ull)));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LDS16((R(5)+0x1cull)));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)(LDS16((R(5)+0x20ull)));
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x6_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_SUBPS(&x0_, x5_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    x_ADDPS(&x6_, x5_);
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_CVTDQ2PS(&x7_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULPS(&x7_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_ADDPS(&x7_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    R(8) = (R(6)+0xb80ull);
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PUNPCKLQDQ(&x3_, x2_);
    x_CVTDQ2PS(&x2_, x3_);
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x6_);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 16);
    if (CC_LE(&F)) { goto L_14ef5a2; }
    goto L_14ef52e;
L_14ef52e:
    R(1) = LD64((R(6)+0x8ull));
    R(0) = (R(4)+0x60ull);
    R(9) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xc0ull);
    XSTS((R(4)+0x60ull), x2_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x14ef555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1501470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14ef59a; }
    goto L_14ef55e;
L_14ef55e:
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    R(9) = (R(4)+0x60ull);
    R(1) = LD64((R(6)+0x8ull));
    R(8) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0xc0ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x14ef59aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1501740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ef59a;
L_14ef59a:
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    goto L_14ef5a2;
L_14ef5a2:
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(0)+0x340ull), 16);
    x3_ = XLD((R(0)+0x30ull), 16);
    x_ANDPS(&x2_, x0_);
    x1_ = x0_;
    x_ANDNPS(&x1_, x7_);
    x_ORPS(&x1_, x2_);
    x2_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x3_, x1_);
    x4_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x4_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_ADDPS(&x4_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x_UNPCKLPS(&x4_, x2_);
    rt_ucomi(&F, x9_.f[0], (x4_).f[0]);
    XSTS((R(4)+0x60ull), x4_, 16);
    if (CC_AE(&F)) { goto L_14ef624; }
    goto L_14ef619;
L_14ef619:
    x9_ = x4_;
    x_DIVSS(&x9_, XLDS((R(4)+0x64ull), 4));
    goto L_14ef624;
L_14ef624:
    x2_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(7)+0x1ull);
    x_MINSS(&x2_, x9_);
    R(1) = (R(15)+R(1)*8);
    R(2) = (R(6)+0x190ull);
    R(4) -= 8; STS64(R(4), 0x14ef645ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_14f24e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14ef645;
L_14ef645:
    R(2) = LD64((R(6)+0x10ull));
    x9_ = XLDS((R(4)+0x280ull), 16);
    x7_ = XLDS((R(4)+0x2a0ull), 16);
    x6_ = XLDS((R(4)+0x2b0ull), 16);
    { uint64_t a_ = LD64((R(2)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef9f3; }
    goto L_14ef66d;
L_14ef66d:
    R(15) = (uint32_t)(LDS32((R(5)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ef6de; }
    goto L_14ef676;
L_14ef676:
    { uint64_t a_ = LD64((R(6)+0xb40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = (uint32_t)(LDS32((R(5)+0x10ull)));
    if (CC_E(&F)) { goto L_14ef691; }
    goto L_14ef684;
L_14ef684:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef691; }
    goto L_14ef68a;
L_14ef68a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(6)+0xb58ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_14ef691;
L_14ef691:
    R(2) = LD64((R(2)+0x28ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(1) = (uint32_t)(LD32((R(2)+R(8)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+R(8)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ef9f3; }
    goto L_14ef6bb;
L_14ef6bb:
    R(0) = LD64((R(6)+0x10ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ef6d6; }
    goto L_14ef6cc;
L_14ef6cc:
    R(1) = R(0);
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(9));
    goto L_14ef6d6;
L_14ef6d6:
    { uint64_t a_ = LD32((R(2)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0xcull), r_);
    }
    goto L_14ef9f3;
L_14ef6de:
    R(2) = (uint32_t)(LD32((R(3)+0x54ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+R(8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(3)+0x64ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((R(8)+R(2)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LDS32((R(5)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14ef72b; }
    goto L_14ef711;
L_14ef711:
    R(0) = (uint32_t)(LD32((R(3)+0x60ull)));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(6)+0xc60ull), (uint64_t)(uint32_t)R(1));
    ST64((R(6)+0xc58ull), R(0));
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(9));
    goto L_14ef72b;
L_14ef72b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(6)+0xc68ull), (uint64_t)(uint32_t)R(2));
    ST32((R(6)+0xc6cull), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST32((R(6)+0xc70ull), (uint64_t)(uint32_t)R(15));
    ST8((R(6)+0xc7cull), (uint64_t)(uint8_t)R(0));
    ST32((R(6)+0xc78ull), (uint64_t)(uint32_t)R(13));
    goto L_14ef760;
L_14ef760:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(6)+0xc78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ef96e; }
    goto L_14ef770;
L_14ef770:
    { uint64_t a_ = LD8((R(6)+0xc7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(LD32((R(6)+0xc68ull)));
    if (CC_NE(&F)) { goto L_14ef81a; }
    goto L_14ef784;
L_14ef784:
    R(9) = LD64((R(6)+0xc58ull));
    R(3) = (uint32_t)(LD32((R(6)+0xc6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(6)+0xc64ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)(LD32((R(9)+R(2)*4)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(9) = (uint32_t)(LD32((R(9)+R(0)*4)));
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = LD32((R(6)+0xc60ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0xc60ull), r_);
    }
    R(0) = (uint32_t)((R(11)+R(3)));
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(1) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(1) = (uint32_t)(0x1full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(6)+0xc68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    ST32((R(6)+0xc78ull), (uint64_t)(uint32_t)R(9));
    ST32((R(6)+0xc74ull), (uint64_t)(uint32_t)R(0));
    goto L_14ef96e;
L_14ef81a:
    R(3) = (uint32_t)(LD32((R(6)+0xc64ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = LD64((R(6)+0xc58ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ef87b; }
    goto L_14ef83b;
L_14ef83b:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(1) = (uint32_t)(0x20ull);
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)(0x1full);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ef8aa;
L_14ef87b:
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)((R(0)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ef8aa;
L_14ef8aa:
    { uint64_t a_ = LD32((R(6)+0xc60ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0xc60ull), r_);
    }
    R(0) = (uint32_t)((R(11)+R(3)));
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LD32((R(6)+0xc6cull)));
    ST32((R(6)+0xc74ull), (uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)(LD32((R(6)+0xc64ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(7) = LD64((R(6)+0xc58ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ef928; }
    goto L_14ef8e9;
L_14ef8e9:
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(1) = (uint32_t)(0x20ull);
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)(0x1full);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ef957;
L_14ef928:
    R(2) = (uint32_t)(LD32((R(7)+R(9)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffffffull);
    R(1) = (uint32_t)((R(0)+0x20ull));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+R(0)*4)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ef957;
L_14ef957:
    { uint64_t a_ = LD32((R(6)+0xc60ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0xc60ull), r_);
    }
    R(0) = (uint32_t)((R(3)+R(11)));
    ST32((R(6)+0xc64ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0xc78ull), (uint64_t)(uint32_t)R(10));
    goto L_14ef96e;
L_14ef96e:
    R(10) = (uint32_t)(LD32((R(6)+0xc74ull)));
    { uint64_t a_ = LD32((R(6)+0xc70ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0xc70ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0xc78ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0xc78ull), r_);
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(6)+0xc74ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(6)+0xb40ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef9a2; }
    goto L_14ef995;
L_14ef995:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14ef9a2; }
    goto L_14ef99b;
L_14ef99b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(6)+0xb58ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_14ef9a2;
L_14ef9a2:
    R(0) = LD64((R(6)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = LD64((R(0)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+R(9)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14ef9ea; }
    goto L_14ef9cc;
L_14ef9cc:
    R(0) = LD64((R(6)+0x10ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14ef9e7; }
    goto L_14ef9dd;
L_14ef9dd:
    R(1) = R(0);
    R(0) = LD64((R(2)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(10));
    goto L_14ef9e7;
L_14ef9e7:
    { uint64_t a_ = LD32((R(2)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0xcull), r_);
    }
    goto L_14ef9ea;
L_14ef9ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x14ef9edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_14ef760; }
    goto L_14ef9f3;
L_14ef9f3:
    { uint64_t a_ = R(4), b_ = 0x2d0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_14efa10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_14efa10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x9a8ull));
    R(3) = (R(0)+R(2)*8);
    R(2) = LD64((R(0)+R(2)*8+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efa73; }
    goto L_14efa32;
L_14efa32:
    R(1) = LD64((R(1)+0x140ull));
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x8090ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efa73; }
    goto L_14efa42;
L_14efa42:
    R(0) = (uint32_t)(LD8((R(3)+0x8ull)));
    R(8) = (uint32_t)(LD8((R(3)+0x9ull)));
    R(10) = (uint32_t)(LD8((R(3)+0xaull)));
    R(9) = (uint32_t)(LD8((R(3)+0xbull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (R(0)*4+0x1full);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x14efa73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_14f1e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_14efa73;
L_14efa73:
    STS32((R(4)+0x38ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x10ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_14efa90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_14efa90:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)+0x9a8ull));
    R(6) = (uint32_t)(LD16((R(7)+0x9b0ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efac9; }
    goto L_14efab7;
L_14efab7:
    R(8) = (R(6)+R(6)*2);
    R(0) = (uint32_t)(LD16((R(1)+R(8)*8)));
    ST16((R(7)+0x9b0ull), (uint64_t)(uint16_t)R(0));
    goto L_14efb29;
L_14efac9:
    R(6) = (uint32_t)(LD16((R(7)+0x9b2ull)));
    R(2) = R(1);
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efb4f; }
    goto L_14efad8;
L_14efad8:
    R(1) = (R(6)+R(6)*2);
    STS64((R(4)+0x30ull), R(3));
    R(3) = (R(1)*8);
    R(1) = R(7);
    R(0) = (uint32_t)(LD16((R(3)+R(2))));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    ST16((R(7)+0x9b2ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD32((R(7)+0x1c90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x1c90ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x14efb05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_14edf00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14efb10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_14efa10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x9a8ull));
    R(2) = (uint32_t)(LD16((R(3)+R(1)+0x4ull)));
    R(3) = LDS64((R(4)+0x30ull));
    ST16((R(7)+R(2)*2+0xc80ull), (uint64_t)(uint16_t)R(6));
    goto L_14efb29;
L_14efb29:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(2) = (R(1)+R(1)*2);
    R(1) = LD64((R(7)+0x9a8ull));
    ST16((R(1)+R(2)*8+0x4ull), (uint64_t)(uint16_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_14efb4f:
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_14efb70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_14efb70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(0x4000ull);
    R(7) = R(2);
    { uint64_t a_ = LD16((R(3)+R(0)*2+0xc80ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14efc08; }
    goto L_14efb92;
L_14efb92:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14efb9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_14efa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efc08; }
    goto L_14efba7;
L_14efba7:
    R(1) = LD64((R(3)+0x9a8ull));
    R(2) = (R(10)+R(10)*2);
    x0_ = XLD((R(3)+0x180ull), 16);
    R(9) = (R(2)*8);
    XST((R(9)+R(1)+0x8ull), x0_, 16);
    R(0) = LD64((R(3)+0x270ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    R(8) = LD64((R(3)+0x9a8ull));
    R(2) = (R(0)+R(1)*2);
    R(0) = (uint32_t)(LD16((R(0)+R(1)*2)));
    ST16((R(9)+R(8)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(0x8000ull);
    ST16((R(2)), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = LD64((R(3)+0x9a8ull));
    R(1) = (uint32_t)(LD16((R(9)+R(0)+0x4ull)));
    ST16((R(3)+R(1)*2+0xc80ull), (uint64_t)(uint16_t)R(10));
    goto L_14efc08;
L_14efc08:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_14efc20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_14efc20:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(12));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x9b2ull), (uint64_t)(uint16_t)R(13));
    R(6) = (uint32_t)(0x1ull);
    ST64((R(0)+0x10ull), R(15));
    R(7) = R(9);
    R(0) = LD64((R(1)+0x9a8ull));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    ST32((R(0)), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(2) = (uint32_t)(LD16((R(1)+0x9a0ull)));
    R(9) = LD64((R(1)+0x9a8ull));
    ST16((R(1)+0x9b0ull), (uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_14efc9f; }
    goto L_14efc86;
L_14efc86:
    R(1) = (R(9)+0x18ull);
    goto L_14efc90;
L_14efc90:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    R(1) = (R(1)+0x18ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14efc9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14efc90; }
    goto L_14efc9f;
L_14efc9f:
    R(1) = (R(2)+R(2)*2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(9)+R(1)*8+0xffffffffffffffe8ull), (uint64_t)(uint16_t)R(13));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x14efcb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_14efa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST16((R(3)+0x1c7eull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efcd2; }
    goto L_14efcbf;
L_14efcbf:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x4d0ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14efcd2; }
    goto L_14efccc;
L_14efccc:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    goto L_14efcd4;
L_14efcd2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14efcd4;
L_14efcd4:
    R(14) = LD64((R(3)+0x8ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST8((R(3)+0x1c88ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x110ull), x6_, 16);
    { uint64_t a_ = LD8((R(14)+0x561ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(15) = (uint32_t)R(15); }
    R(12) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efd95; }
    goto L_14efd05;
L_14efd05:
    x4_ = XLD((R(14)+0x80ull), 4);
    x2_ = XLD((R(14)+0x84ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(14)+0x4a0ull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(14)+0x4a4ull), 4));
    x3_ = XLD((R(14)+0x88ull), 4);
    x1_ = x3_;
    x_MULSS(&x4_, x4_);
    x_MULSS(&x1_, XLD((R(14)+0x4a8ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x2_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, XLD((R(14)+0x8cull), 4));
    x_ADDSS(&x4_, x3_);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_14efd81; }
    goto L_14efd78;
L_14efd78:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x4_);
    goto L_14efd89;
L_14efd81:
    x0_ = x4_;
    R(4) -= 8; STS64(R(4), 0x14efd89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_14efd89;
L_14efd89:
    x_DIVSS(&x6_, x0_);
    XST((R(3)+0x1c84ull), x6_, 4);
    goto L_14efd95;
L_14efd95:
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLD((R(7)+0xcull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(7)), 4)).f[0]);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    if (CC_B(&F)) { goto L_14efdd4; }
    goto L_14efdb1;
L_14efdb1:
    x0_ = XLD((R(7)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14efdd4; }
    goto L_14efdbc;
L_14efdbc:
    x0_ = XLD((R(7)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14efdd4; }
    goto L_14efdc7;
L_14efdc7:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(13));
    goto L_14efea0;
L_14efdd4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14efe90; }
    goto L_14efddd;
L_14efddd:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x100ull), x7_, 16);
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14efdf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1501220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(5)+0xffffffffffffffecull);
    R(1) = R(14);
    x7_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14efe0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1501220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x3ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(14);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x64ull), x0_, 8);
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14efe31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1501220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0x2ull);
    R(2) = (R(4)+0x30ull);
    R(1) = R(14);
    x6_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x14efe4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1501220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x68ull), 16);
    R(7) = (R(5)+0xffffffffffffffb0ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x7cull), x0_, 8);
    x0_ = XLDS((R(4)+0x58ull), 16);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPD(&x1_, x6_);
    memcpy(&x0_, &x7_, 8);
    x7_ = XLDS((R(4)+0x100ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x78ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    goto L_14efe9c;
L_14efe90:
    R(6) = (uint32_t)(0x2ull);
    R(7) = (R(14)+0x4a0ull);
    goto L_14efe9c;
L_14efe9c:
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(6));
    goto L_14efea0;
L_14efea0:
    R(2) = LD64((R(3)));
    R(15) = LDS64((R(4)+0x158ull));
    STS64((R(4)+0x48ull), R(7));
    R(0) = LD64((R(2)));
    R(1) = LD64((R(0)));
    x0_ = XLD((R(1)+0x14ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = XLD((R(1)+0x20ull), 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    XSTS((R(4)+0x3cull), x0_, 8);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14effd3; }
    goto L_14efee2;
L_14efee2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_14eff4b; }
    goto L_14efee7;
L_14efee7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f0032; }
    goto L_14efef0;
L_14efef0:
    x1_ = XLD((R(7)), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x30ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14efeff;
L_14efeff:
    x0_ = XLDS((R(4)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14eff0e;
L_14eff0e:
    x1_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x34ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14eff1e;
L_14eff1e:
    x0_ = XLDS((R(4)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14eff2d;
L_14eff2d:
    x1_ = XLD((R(7)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x38ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14eff3d;
L_14eff3d:
    x0_ = XLDS((R(4)+0x44ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    goto L_14f002c;
L_14eff4b:
    x1_ = XLDS((R(4)+0x44ull), 4);
    R(0) = R(13);
    x2_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x3_ = XLDS((R(4)+0x3cull), 4);
    x4_ = XLDS((R(4)+0x38ull), 4);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x6_ = XLDS((R(4)+0x30ull), 4);
    goto L_14eff80;
L_14eff80:
    x0_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14eff8e;
L_14eff8e:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14eff97;
L_14eff97:
    x0_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14effa5;
L_14effa5:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14effae;
L_14effae:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14effbb;
L_14effbb:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14effc4;
L_14effc4:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x14effcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_14eff80; }
    goto L_14effd1;
L_14effd1:
    goto L_14f0032;
L_14effd3:
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x30ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14effe2;
L_14effe2:
    x0_ = XLDS((R(4)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14efff2;
L_14efff2:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x34ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14f0002;
L_14f0002:
    x0_ = XLDS((R(4)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x10ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14f0012;
L_14f0012:
    x0_ = XLD((R(7)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x38ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14f0022;
L_14f0022:
    x0_ = XLDS((R(4)+0x44ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x14ull), 4)).f[0]);
    goto L_14f002c;
L_14f002c:
    if (CC_B(&F)) { goto L_14f01bf; }
    goto L_14f0032;
L_14f0032:
    { uint64_t a_ = LD8((R(14)+0x561ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0082; }
    goto L_14f003b;
L_14f003b:
    x0_ = XLD((R(14)+0x80ull), 4);
    x_XORPS(&x2_, x2_);
    x1_ = XLD((R(14)+0x84ull), 4);
    x3_ = XLD((R(14)+0x88ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    STS64((R(4)+0x30ull), R(13));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(13));
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x3cull), CC_AE(&F));
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    STS8((R(4)+0x3dull), CC_AE(&F));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    STS8((R(4)+0x3eull), CC_AE(&F));
    goto L_14f00a1;
L_14f0082:
    x0_ = XLD((R(14)+0x4a0ull), 8);
    R(0) = (uint32_t)(LD32((R(14)+0x4a8ull)));
    XSTS((R(4)+0x30ull), x0_, 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x3full), 0x1ull);
    goto L_14f00a1;
L_14f00a1:
    R(0) = (R(4)+0x30ull);
    R(2) = R(14);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x48ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x38ull), R(0));
    R(1) = (R(3)+0x220ull);
    XST((R(3)+0x228ull), x0_, 16);
    STS32((R(4)+0x40ull), 0xffffffffull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(8) = (R(4)+0x48ull);
    x2_ = XLD((R(3)+0x148ull), 4);
    x1_ = XLDS((R(4)+0x40ull), 8);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XSTS((R(4)+0x20ull), x2_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x14f0101ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1502210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0124; }
    goto L_14f0105;
L_14f0105:
    { uint64_t a_ = LD16((R(3)+0x9b0ull)), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14f0124; }
    goto L_14f010f;
L_14f010f:
    { uint64_t a_ = LD32((R(3)+0x2b0ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f012e; }
    goto L_14f0118;
L_14f0118:
    R(0) = LD64((R(3)));
    ST32((R(0)+0x34ull), 0x5ull);
    goto L_14f012e;
L_14f0124:
    R(0) = LD64((R(3)));
    ST32((R(0)+0x34ull), 0x2ull);
    goto L_14f012e;
L_14f012e:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x34ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14f01c6; }
    goto L_14f013b;
L_14f013b:
    R(1) = LD64((R(0)+0x20ull));
    R(2) = (R(1)+0x80a0ull);
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_14f0151; }
    goto L_14f014c;
L_14f014c:
    R(1) = R(13);
    goto L_14f0155;
L_14f0151:
    ST64((R(0)+0x20ull), R(2));
    goto L_14f0155;
L_14f0155:
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)), x0_, 16);
    R(8) = (uint32_t)(0xffeull);
    XST((R(1)+0x10ull), x0_, 16);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x30ull), x0_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x0_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    XST((R(1)+0x70ull), x0_, 16);
    ST32((R(1)+0x80ull), 0xffffffffull);
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(13));
    ST32((R(1)+0x88ull), 0x400ull);
    R(0) = LD64((R(3)+0x188ull));
    ST64((R(3)+0x140ull), R(1));
    ST64((R(1)+0x8090ull), R(0));
    R(1) = (R(3)+0xc80ull);
    R(4) -= 8; STS64(R(4), 0x14f01bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14f01c8;
L_14f01bf:
    ST32((R(2)+0x34ull), 0x5ull);
    goto L_14f01c6;
L_14f01c6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14f01c8;
L_14f01c8:
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(3) = LDS64((R(4)+0x160ull));
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}
